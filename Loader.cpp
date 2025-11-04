#include <stdio.h>
#include "ml.h"
#include "LoaderDll.h"

int main() {
	LEB leb {};
	leb.AnsiCodePage = 932;
	leb.OemCodePage = 932;
	leb.LocaleID = 1041;
	leb.DefaultCharset = 128;
	STARTUPINFOW si = { sizeof(STARTUPINFOW) };
	ML_PROCESS_INFORMATION pi {};
	wchar_t cwd[256];
	GetCurrentDirectoryW(256, cwd);

	int s = LeCreateProcess(
		&leb,
		L"example.exe",
		nullptr,
		cwd,
		0,
		&si,
		&pi,
		nullptr,
		nullptr,
		nullptr,
		nullptr
	);
	printf("%d", s);
	return 0;
}
