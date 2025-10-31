typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
float10
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef long long    longlong;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef unsigned int    wchar32;
typedef short    wchar_t;
typedef unsigned short    word;
typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef struct _cpinfo _cpinfo, *P_cpinfo;

typedef uint UINT;

typedef uchar BYTE;

struct _cpinfo {
    UINT MaxCharSize;
    BYTE DefaultChar[2];
    BYTE LeadByte[12];
};

typedef struct _cpinfo *LPCPINFO;

typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;

typedef ulong ULONG_PTR;

typedef union _union_518 _union_518, *P_union_518;

typedef void *HANDLE;

typedef struct _struct_519 _struct_519, *P_struct_519;

typedef void *PVOID;

typedef ulong DWORD;

struct _struct_519 {
    DWORD Offset;
    DWORD OffsetHigh;
};

union _union_518 {
    struct _struct_519 s;
    PVOID Pointer;
};

struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_518 u;
    HANDLE hEvent;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef enum _FINDEX_INFO_LEVELS {
    FindExInfoStandard=0,
    FindExInfoBasic=1,
    FindExInfoMaxInfoLevel=2
} _FINDEX_INFO_LEVELS;

typedef struct _STARTUPINFOW _STARTUPINFOW, *P_STARTUPINFOW;

typedef wchar_t WCHAR;

typedef WCHAR *LPWSTR;

typedef ushort WORD;

typedef BYTE *LPBYTE;

struct _STARTUPINFOW {
    DWORD cb;
    LPWSTR lpReserved;
    LPWSTR lpDesktop;
    LPWSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _STARTUPINFOW *LPSTARTUPINFOW;

typedef struct _WIN32_FIND_DATAW _WIN32_FIND_DATAW, *P_WIN32_FIND_DATAW;

typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;

typedef struct _FILETIME _FILETIME, *P_FILETIME;

typedef struct _FILETIME FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};

typedef struct _OVERLAPPED *LPOVERLAPPED;

typedef enum _FINDEX_SEARCH_OPS {
    FindExSearchNameMatch=0,
    FindExSearchLimitToDirectories=1,
    FindExSearchLimitToDevices=2,
    FindExSearchMaxSearchOp=3
} _FINDEX_SEARCH_OPS;

typedef enum _FINDEX_SEARCH_OPS FINDEX_SEARCH_OPS;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef enum _FINDEX_INFO_LEVELS FINDEX_INFO_LEVELS;

typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef long LONG;

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT CONTEXT;

typedef CONTEXT *PCONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    FLOATING_SAVE_AREA FloatSave;
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct _iobuf _iobuf, *P_iobuf;

struct _iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
};

typedef struct _iobuf FILE;

typedef uint uintptr_t;

typedef struct lconv lconv, *Plconv;

struct lconv {
    char *decimal_point;
    char *thousands_sep;
    char *grouping;
    char *int_curr_symbol;
    char *currency_symbol;
    char *mon_decimal_point;
    char *mon_thousands_sep;
    char *mon_grouping;
    char *positive_sign;
    char *negative_sign;
    char int_frac_digits;
    char frac_digits;
    char p_cs_precedes;
    char p_sep_by_space;
    char n_cs_precedes;
    char n_sep_by_space;
    char p_sign_posn;
    char n_sign_posn;
    wchar_t *_W_decimal_point;
    wchar_t *_W_thousands_sep;
    wchar_t *_W_int_curr_symbol;
    wchar_t *_W_currency_symbol;
    wchar_t *_W_mon_decimal_point;
    wchar_t *_W_mon_thousands_sep;
    wchar_t *_W_positive_sign;
    wchar_t *_W_negative_sign;
};

typedef uint size_t;

typedef ushort wint_t;

typedef struct threadlocaleinfostruct threadlocaleinfostruct, *Pthreadlocaleinfostruct;

typedef struct threadlocaleinfostruct *pthreadlocinfo;

typedef struct localerefcount localerefcount, *Plocalerefcount;

typedef struct localerefcount locrefcount;

typedef struct __lc_time_data __lc_time_data, *P__lc_time_data;

struct localerefcount {
    char *locale;
    wchar_t *wlocale;
    int *refcount;
    int *wrefcount;
};

struct threadlocaleinfostruct {
    int refcount;
    uint lc_codepage;
    uint lc_collate_cp;
    uint lc_time_cp;
    locrefcount lc_category[6];
    int lc_clike;
    int mb_cur_max;
    int *lconv_intl_refcount;
    int *lconv_num_refcount;
    int *lconv_mon_refcount;
    struct lconv *lconv;
    int *ctype1_refcount;
    ushort *ctype1;
    ushort *pctype;
    uchar *pclmap;
    uchar *pcumap;
    struct __lc_time_data *lc_time_curr;
    wchar_t *locale_name[6];
};

struct __lc_time_data {
    char *wday_abbr[7];
    char *wday[7];
    char *month_abbr[12];
    char *month[12];
    char *ampm[2];
    char *ww_sdatefmt;
    char *ww_ldatefmt;
    char *ww_timefmt;
    int ww_caltype;
    int refcount;
    wchar_t *_W_wday_abbr[7];
    wchar_t *_W_wday[7];
    wchar_t *_W_month_abbr[12];
    wchar_t *_W_month[12];
    wchar_t *_W_ampm[2];
    wchar_t *_W_ww_sdatefmt;
    wchar_t *_W_ww_ldatefmt;
    wchar_t *_W_ww_timefmt;
    wchar_t *_W_ww_locale_name;
};

typedef int errno_t;

typedef struct localeinfo_struct localeinfo_struct, *Plocaleinfo_struct;

typedef struct threadmbcinfostruct threadmbcinfostruct, *Pthreadmbcinfostruct;

typedef struct threadmbcinfostruct *pthreadmbcinfo;

struct threadmbcinfostruct {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    ushort mbulinfo[6];
    uchar mbctype[257];
    uchar mbcasemap[256];
    wchar_t *mblocalename;
};

struct localeinfo_struct {
    pthreadlocinfo locinfo;
    pthreadmbcinfo mbcinfo;
};

typedef int intptr_t;

typedef struct localeinfo_struct *_locale_t;

typedef size_t rsize_t;

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG MSG;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

typedef uint UINT_PTR;

typedef UINT_PTR WPARAM;

typedef long LONG_PTR;

typedef LONG_PTR LPARAM;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

struct tagPOINT {
    LONG x;
    LONG y;
};

struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};

struct HWND__ {
    int unused;
};

typedef struct tagMSG *LPMSG;

typedef struct _IMAGE_SECTION_HEADER _IMAGE_SECTION_HEADER, *P_IMAGE_SECTION_HEADER;

typedef union _union_226 _union_226, *P_union_226;

union _union_226 {
    DWORD PhysicalAddress;
    DWORD VirtualSize;
};

struct _IMAGE_SECTION_HEADER {
    BYTE Name[8];
    union _union_226 Misc;
    DWORD VirtualAddress;
    DWORD SizeOfRawData;
    DWORD PointerToRawData;
    DWORD PointerToRelocations;
    DWORD PointerToLinenumbers;
    WORD NumberOfRelocations;
    WORD NumberOfLinenumbers;
    DWORD Characteristics;
};

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

typedef double ULONGLONG;

typedef struct _struct_299 _struct_299, *P_struct_299;

typedef struct _SINGLE_LIST_ENTRY _SINGLE_LIST_ENTRY, *P_SINGLE_LIST_ENTRY;

typedef struct _SINGLE_LIST_ENTRY SINGLE_LIST_ENTRY;

struct _SINGLE_LIST_ENTRY {
    struct _SINGLE_LIST_ENTRY *Next;
};

struct _struct_299 {
    SINGLE_LIST_ENTRY Next;
    WORD Depth;
    WORD Sequence;
};

union _SLIST_HEADER {
    ULONGLONG Alignment;
    struct _struct_299 s;
};

typedef char CHAR;

typedef CHAR *LPCSTR;

typedef CHAR *LPSTR;

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

typedef double LONGLONG;

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct _IMAGE_SECTION_HEADER *PIMAGE_SECTION_HEADER;

typedef WCHAR *LPWCH;

typedef WCHAR *LPCWSTR;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef LARGE_INTEGER *PLARGE_INTEGER;

typedef DWORD LCID;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef ULONG_PTR DWORD_PTR;

typedef ULONG_PTR SIZE_T;

typedef DWORD *LPDWORD;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

struct HINSTANCE__ {
    int unused;
};

typedef HINSTANCE HMODULE;

typedef struct _FILETIME *LPFILETIME;

typedef int (*FARPROC)(void);

typedef WORD *LPWORD;

typedef LONG_PTR LRESULT;

typedef BOOL *LPBOOL;

typedef BYTE *PBYTE;

typedef void *LPCVOID;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY IMAGE_LOAD_CONFIG_CODE_INTEGRITY, *PIMAGE_LOAD_CONFIG_CODE_INTEGRITY;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 332
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_34 IMAGE_RESOURCE_DIR_STRING_U_34, *PIMAGE_RESOURCE_DIR_STRING_U_34;

struct IMAGE_RESOURCE_DIR_STRING_U_34 {
    word Length;
    wchar16 NameString[17];
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY32 IMAGE_LOAD_CONFIG_DIRECTORY32, *PIMAGE_LOAD_CONFIG_DIRECTORY32;

struct IMAGE_LOAD_CONFIG_DIRECTORY32 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    dword DeCommitFreeBlockThreshold;
    dword DeCommitTotalFreeThreshold;
    pointer32 LockPrefixTable;
    dword MaximumAllocationSize;
    dword VirtualMemoryThreshold;
    dword ProcessHeapFlags;
    dword ProcessAffinityMask;
    word CsdVersion;
    word DependentLoadFlags;
    pointer32 EditList;
    pointer32 SecurityCookie;
    pointer32 SEHandlerTable;
    dword SEHandlerCount;
    pointer32 GuardCFCCheckFunctionPointer;
    pointer32 GuardCFDispatchFunctionPointer;
    pointer32 GuardCFFunctionTable;
    dword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
    struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    pointer32 GuardAddressTakenIatEntryTable;
    dword GuardAddressTakenIatEntryCount;
    pointer32 GuardLongJumpTargetTable;
    dword GuardLongJumpTargetCount;
    pointer32 DynamicValueRelocTable;
    pointer32 CHPEMetadataPointer;
    pointer32 GuardRFFailureRoutine;
    pointer32 GuardRFFailureRoutineFunctionPointer;
    dword DynamicValueRelocTableOffset;
    word DynamicValueRelocTableSection;
    word Reserved1;
    pointer32 GuardRFVerifyStackPointerFunctionPointer;
    dword HotPatchTableOffset;
    dword Reserved2;
    dword Reserved3;
};

typedef struct <lambda_3e16ef9562a7dcce91392c22ab16ea36> <lambda_3e16ef9562a7dcce91392c22ab16ea36>, *P<lambda_3e16ef9562a7dcce91392c22ab16ea36>;

struct <lambda_3e16ef9562a7dcce91392c22ab16ea36> { // PlaceHolder Structure
};

typedef struct <lambda_2cc53f568c5a2bb6f192f930a45d44ea> <lambda_2cc53f568c5a2bb6f192f930a45d44ea>, *P<lambda_2cc53f568c5a2bb6f192f930a45d44ea>;

struct <lambda_2cc53f568c5a2bb6f192f930a45d44ea> { // PlaceHolder Structure
};

typedef struct <lambda_c2ffc0b7726aa6be21d5f0026187e748> <lambda_c2ffc0b7726aa6be21d5f0026187e748>, *P<lambda_c2ffc0b7726aa6be21d5f0026187e748>;

struct <lambda_c2ffc0b7726aa6be21d5f0026187e748> { // PlaceHolder Structure
};

typedef struct __crt_signal_action_t __crt_signal_action_t, *P__crt_signal_action_t;

struct __crt_signal_action_t { // PlaceHolder Structure
};

typedef struct <lambda_9e9de3de5fa147e2223d7db92bc10aa6> <lambda_9e9de3de5fa147e2223d7db92bc10aa6>, *P<lambda_9e9de3de5fa147e2223d7db92bc10aa6>;

struct <lambda_9e9de3de5fa147e2223d7db92bc10aa6> { // PlaceHolder Structure
};

typedef struct _Mbstatet _Mbstatet, *P_Mbstatet;

struct _Mbstatet { // PlaceHolder Structure
};

typedef struct __crt_locale_data __crt_locale_data, *P__crt_locale_data;

struct __crt_locale_data { // PlaceHolder Structure
};

typedef struct <lambda_fb385d3da700c9147fc39e65dd577a8c> <lambda_fb385d3da700c9147fc39e65dd577a8c>, *P<lambda_fb385d3da700c9147fc39e65dd577a8c>;

struct <lambda_fb385d3da700c9147fc39e65dd577a8c> { // PlaceHolder Structure
};

typedef struct <lambda_a7e850c220f1c8d1e6efeecdedd162c6> <lambda_a7e850c220f1c8d1e6efeecdedd162c6>, *P<lambda_a7e850c220f1c8d1e6efeecdedd162c6>;

struct <lambda_a7e850c220f1c8d1e6efeecdedd162c6> { // PlaceHolder Structure
};

typedef struct <lambda_218ce3db14220d0be481dae8ef3383b6> <lambda_218ce3db14220d0be481dae8ef3383b6>, *P<lambda_218ce3db14220d0be481dae8ef3383b6>;

struct <lambda_218ce3db14220d0be481dae8ef3383b6> { // PlaceHolder Structure
};

typedef struct <lambda_f03950bc5685219e0bcd2087efbe011e> <lambda_f03950bc5685219e0bcd2087efbe011e>, *P<lambda_f03950bc5685219e0bcd2087efbe011e>;

struct <lambda_f03950bc5685219e0bcd2087efbe011e> { // PlaceHolder Structure
};

typedef struct <lambda_ae742caa10f662c28703da3d2ea5e57e> <lambda_ae742caa10f662c28703da3d2ea5e57e>, *P<lambda_ae742caa10f662c28703da3d2ea5e57e>;

struct <lambda_ae742caa10f662c28703da3d2ea5e57e> { // PlaceHolder Structure
};

typedef enum _crt_exit_cleanup_mode {
} _crt_exit_cleanup_mode;

typedef struct __crt_seh_guarded_call<void> __crt_seh_guarded_call<void>, *P__crt_seh_guarded_call<void>;

struct __crt_seh_guarded_call<void> { // PlaceHolder Structure
};

typedef struct <lambda_15ade71b0218206bbe3333a0c9b79046> <lambda_15ade71b0218206bbe3333a0c9b79046>, *P<lambda_15ade71b0218206bbe3333a0c9b79046>;

struct <lambda_15ade71b0218206bbe3333a0c9b79046> { // PlaceHolder Structure
};

typedef struct <lambda_2866be3712abc81a800a822484c830d8> <lambda_2866be3712abc81a800a822484c830d8>, *P<lambda_2866be3712abc81a800a822484c830d8>;

struct <lambda_2866be3712abc81a800a822484c830d8> { // PlaceHolder Structure
};

typedef struct _nlsversioninfo _nlsversioninfo, *P_nlsversioninfo;

struct _nlsversioninfo { // PlaceHolder Structure
};

typedef enum _crt_argv_mode {
} _crt_argv_mode;

typedef struct <lambda_207f2d024fc103971653565357d6cd41> <lambda_207f2d024fc103971653565357d6cd41>, *P<lambda_207f2d024fc103971653565357d6cd41>;

struct <lambda_207f2d024fc103971653565357d6cd41> { // PlaceHolder Structure
};

typedef struct <lambda_44731a7d0e6d81c3e6aa82d741081786> <lambda_44731a7d0e6d81c3e6aa82d741081786>, *P<lambda_44731a7d0e6d81c3e6aa82d741081786>;

struct <lambda_44731a7d0e6d81c3e6aa82d741081786> { // PlaceHolder Structure
};

typedef struct <lambda_03b1d95aef87969028cfba75ccab2455> <lambda_03b1d95aef87969028cfba75ccab2455>, *P<lambda_03b1d95aef87969028cfba75ccab2455>;

struct <lambda_03b1d95aef87969028cfba75ccab2455> { // PlaceHolder Structure
};

typedef struct __crt_stdio_stream __crt_stdio_stream, *P__crt_stdio_stream;

struct __crt_stdio_stream { // PlaceHolder Structure
};

typedef struct <lambda_69a2805e680e0e292e8ba93315fe43a8> <lambda_69a2805e680e0e292e8ba93315fe43a8>, *P<lambda_69a2805e680e0e292e8ba93315fe43a8>;

struct <lambda_69a2805e680e0e292e8ba93315fe43a8> { // PlaceHolder Structure
};

typedef struct <lambda_6affb1475c98b40b75cdec977db92e3c> <lambda_6affb1475c98b40b75cdec977db92e3c>, *P<lambda_6affb1475c98b40b75cdec977db92e3c>;

struct <lambda_6affb1475c98b40b75cdec977db92e3c> { // PlaceHolder Structure
};

typedef struct <lambda_5ce1d447e08cb34b2473517608e21441> <lambda_5ce1d447e08cb34b2473517608e21441>, *P<lambda_5ce1d447e08cb34b2473517608e21441>;

struct <lambda_5ce1d447e08cb34b2473517608e21441> { // PlaceHolder Structure
};

typedef struct <lambda_03fcd07e894ec930e3f35da366ca99d6> <lambda_03fcd07e894ec930e3f35da366ca99d6>, *P<lambda_03fcd07e894ec930e3f35da366ca99d6>;

struct <lambda_03fcd07e894ec930e3f35da366ca99d6> { // PlaceHolder Structure
};

typedef struct __crt_multibyte_data __crt_multibyte_data, *P__crt_multibyte_data;

struct __crt_multibyte_data { // PlaceHolder Structure
};

typedef struct <lambda_8ca6da459f0f6780f1cff60fdc3d00e5> <lambda_8ca6da459f0f6780f1cff60fdc3d00e5>, *P<lambda_8ca6da459f0f6780f1cff60fdc3d00e5>;

struct <lambda_8ca6da459f0f6780f1cff60fdc3d00e5> { // PlaceHolder Structure
};

typedef struct <lambda_e25ca0880e6ef98be67edffd8c599615> <lambda_e25ca0880e6ef98be67edffd8c599615>, *P<lambda_e25ca0880e6ef98be67edffd8c599615>;

struct <lambda_e25ca0880e6ef98be67edffd8c599615> { // PlaceHolder Structure
};

typedef struct __crt_seh_guarded_call<void_(__cdecl*)(int)> __crt_seh_guarded_call<void_(__cdecl*)(int)>, *P__crt_seh_guarded_call<void_(__cdecl*)(int)>;

struct __crt_seh_guarded_call<void_(__cdecl*)(int)> { // PlaceHolder Structure
};

typedef struct <lambda_e5124f882df8998aaf41531e079ba474> <lambda_e5124f882df8998aaf41531e079ba474>, *P<lambda_e5124f882df8998aaf41531e079ba474>;

struct <lambda_e5124f882df8998aaf41531e079ba474> { // PlaceHolder Structure
};

typedef struct <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a> <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>, *P<lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>;

struct <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a> { // PlaceHolder Structure
};

typedef struct <lambda_cbab9ec6f41b0180b23cc171c22676b0> <lambda_cbab9ec6f41b0180b23cc171c22676b0>, *P<lambda_cbab9ec6f41b0180b23cc171c22676b0>;

struct <lambda_cbab9ec6f41b0180b23cc171c22676b0> { // PlaceHolder Structure
};

typedef struct <lambda_22bdf7517842c4b3e53723af5aa32b9e> <lambda_22bdf7517842c4b3e53723af5aa32b9e>, *P<lambda_22bdf7517842c4b3e53723af5aa32b9e>;

struct <lambda_22bdf7517842c4b3e53723af5aa32b9e> { // PlaceHolder Structure
};

typedef struct <lambda_9048902d66e8d99359bc9897bbb930a8> <lambda_9048902d66e8d99359bc9897bbb930a8>, *P<lambda_9048902d66e8d99359bc9897bbb930a8>;

struct <lambda_9048902d66e8d99359bc9897bbb930a8> { // PlaceHolder Structure
};

typedef struct <lambda_608742c3c92a14382c1684fc64f96c88> <lambda_608742c3c92a14382c1684fc64f96c88>, *P<lambda_608742c3c92a14382c1684fc64f96c88>;

struct <lambda_608742c3c92a14382c1684fc64f96c88> { // PlaceHolder Structure
};

typedef struct <lambda_da44e0f8b0f19ba52fefafb335991732> <lambda_da44e0f8b0f19ba52fefafb335991732>, *P<lambda_da44e0f8b0f19ba52fefafb335991732>;

struct <lambda_da44e0f8b0f19ba52fefafb335991732> { // PlaceHolder Structure
};

typedef struct __acrt_ptd __acrt_ptd, *P__acrt_ptd;

struct __acrt_ptd { // PlaceHolder Structure
};

typedef struct __crt_locale_pointers __crt_locale_pointers, *P__crt_locale_pointers;

struct __crt_locale_pointers { // PlaceHolder Structure
};

typedef struct <lambda_2b24c74d71094a6cd0cb82e44167d71b> <lambda_2b24c74d71094a6cd0cb82e44167d71b>, *P<lambda_2b24c74d71094a6cd0cb82e44167d71b>;

struct <lambda_2b24c74d71094a6cd0cb82e44167d71b> { // PlaceHolder Structure
};

typedef struct <lambda_628dfdc04ba53c8bfc02c9951375f3f5> <lambda_628dfdc04ba53c8bfc02c9951375f3f5>, *P<lambda_628dfdc04ba53c8bfc02c9951375f3f5>;

struct <lambda_628dfdc04ba53c8bfc02c9951375f3f5> { // PlaceHolder Structure
};

typedef struct <lambda_8e746cf0007f6ed984d6f78af1fec997> <lambda_8e746cf0007f6ed984d6f78af1fec997>, *P<lambda_8e746cf0007f6ed984d6f78af1fec997>;

struct <lambda_8e746cf0007f6ed984d6f78af1fec997> { // PlaceHolder Structure
};

typedef struct <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104>, *P<lambda_b8d4b9c228a6ecc3f80208dbb4b4a104>;

struct <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> { // PlaceHolder Structure
};

typedef struct <lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e> <lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e>, *P<lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e>;

struct <lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e> { // PlaceHolder Structure
};

typedef struct <lambda_22ebabd17bc4fa466a2aca6d8deb888d> <lambda_22ebabd17bc4fa466a2aca6d8deb888d>, *P<lambda_22ebabd17bc4fa466a2aca6d8deb888d>;

struct <lambda_22ebabd17bc4fa466a2aca6d8deb888d> { // PlaceHolder Structure
};

typedef struct <lambda_ab61a845afdef5b7c387490eaf3616ee> <lambda_ab61a845afdef5b7c387490eaf3616ee>, *P<lambda_ab61a845afdef5b7c387490eaf3616ee>;

struct <lambda_ab61a845afdef5b7c387490eaf3616ee> { // PlaceHolder Structure
};

typedef struct <lambda_ceb1ee4838e85a9d631eb091e2fbe199> <lambda_ceb1ee4838e85a9d631eb091e2fbe199>, *P<lambda_ceb1ee4838e85a9d631eb091e2fbe199>;

struct <lambda_ceb1ee4838e85a9d631eb091e2fbe199> { // PlaceHolder Structure
};

typedef struct <lambda_38edbb1296d33220d7e4dd0ed76b244a> <lambda_38edbb1296d33220d7e4dd0ed76b244a>, *P<lambda_38edbb1296d33220d7e4dd0ed76b244a>;

struct <lambda_38edbb1296d33220d7e4dd0ed76b244a> { // PlaceHolder Structure
};

typedef struct <lambda_39ca0ed439415581b5b15c265174cece> <lambda_39ca0ed439415581b5b15c265174cece>, *P<lambda_39ca0ed439415581b5b15c265174cece>;

struct <lambda_39ca0ed439415581b5b15c265174cece> { // PlaceHolder Structure
};

typedef struct <lambda_38ce7e780aa69e748d6df282ebc68efe> <lambda_38ce7e780aa69e748d6df282ebc68efe>, *P<lambda_38ce7e780aa69e748d6df282ebc68efe>;

struct <lambda_38ce7e780aa69e748d6df282ebc68efe> { // PlaceHolder Structure
};

typedef struct <lambda_4b292cb8dd18144e164572427af410ab> <lambda_4b292cb8dd18144e164572427af410ab>, *P<lambda_4b292cb8dd18144e164572427af410ab>;

struct <lambda_4b292cb8dd18144e164572427af410ab> { // PlaceHolder Structure
};

typedef struct __crt_seh_guarded_call<int> __crt_seh_guarded_call<int>, *P__crt_seh_guarded_call<int>;

struct __crt_seh_guarded_call<int> { // PlaceHolder Structure
};

typedef struct <lambda_af42a3ee9806e9a7305d451646e05244> <lambda_af42a3ee9806e9a7305d451646e05244>, *P<lambda_af42a3ee9806e9a7305d451646e05244>;

struct <lambda_af42a3ee9806e9a7305d451646e05244> { // PlaceHolder Structure
};

typedef struct <lambda_6e4b09c48022b2350581041d5f6b0c4c> <lambda_6e4b09c48022b2350581041d5f6b0c4c>, *P<lambda_6e4b09c48022b2350581041d5f6b0c4c>;

struct <lambda_6e4b09c48022b2350581041d5f6b0c4c> { // PlaceHolder Structure
};

typedef struct <lambda_57dc472bd5c9d5f3b2cbca59b8a843ae> <lambda_57dc472bd5c9d5f3b2cbca59b8a843ae>, *P<lambda_57dc472bd5c9d5f3b2cbca59b8a843ae>;

struct <lambda_57dc472bd5c9d5f3b2cbca59b8a843ae> { // PlaceHolder Structure
};

typedef struct <lambda_cd08b5d6af4937fe54fc07d0c9bf6b37> <lambda_cd08b5d6af4937fe54fc07d0c9bf6b37>, *P<lambda_cd08b5d6af4937fe54fc07d0c9bf6b37>;

struct <lambda_cd08b5d6af4937fe54fc07d0c9bf6b37> { // PlaceHolder Structure
};

typedef struct <lambda_46720907175c18b6c9d2717bc0d2d362> <lambda_46720907175c18b6c9d2717bc0d2d362>, *P<lambda_46720907175c18b6c9d2717bc0d2d362>;

struct <lambda_46720907175c18b6c9d2717bc0d2d362> { // PlaceHolder Structure
};

typedef struct <lambda_0f007d4f94c691a9a85cf1869a09f0c3> <lambda_0f007d4f94c691a9a85cf1869a09f0c3>, *P<lambda_0f007d4f94c691a9a85cf1869a09f0c3>;

struct <lambda_0f007d4f94c691a9a85cf1869a09f0c3> { // PlaceHolder Structure
};

typedef enum _crt_exit_return_mode {
} _crt_exit_return_mode;

typedef struct _LocaleUpdate _LocaleUpdate, *P_LocaleUpdate;

struct _LocaleUpdate { // PlaceHolder Structure
};

typedef enum module_id {
} module_id;

typedef enum function_id {
} function_id;

typedef struct argument_list<wchar_t> argument_list<wchar_t>, *Pargument_list<wchar_t>;

struct argument_list<wchar_t> { // PlaceHolder Structure
};

typedef struct write_result write_result, *Pwrite_result;

struct write_result { // PlaceHolder Structure
};

typedef int (*_onexit_t)(void);



void *ProcessEnvironmentBlock;
uint DAT_00413004;
int DAT_00413004;
int DAT_00413b9c;
undefined DAT_0040d11c;
void *ExceptionList;
undefined DAT_0040d124;
undefined DAT_0040d128;
undefined DAT_0040d140;
undefined DAT_00413980;
undefined DAT_0041397c;
undefined DAT_00413978;
undefined DAT_00413974;
undefined DAT_00413970;
undefined DAT_0041396c;
undefined DAT_00413998;
undefined DAT_0041398c;
undefined DAT_00413968;
undefined DAT_00413964;
undefined DAT_00413960;
undefined DAT_0041395c;
undefined DAT_00413990;
undefined DAT_00413984;
undefined4 DAT_00413988;
undefined DAT_00413994;
undefined DAT_004138d0;
undefined DAT_0041388c;
undefined DAT_00413880;
undefined DAT_00413884;
undefined DAT_00413890;
undefined4 DAT_00413004;
undefined4 DAT_00413000;
undefined4 DAT_00413894;
pointer PTR_DAT_0040d160;
void *DAT_00413ba0;
void *StackBase;
undefined1 DAT_00413ba4;
char DAT_00413ba5;
undefined4 DAT_00413ba8;
undefined DAT_00413bac;
undefined DAT_00413bb0;
undefined DAT_00413bb4;
undefined DAT_00413bb8;
undefined DAT_00413bbc;
IMAGE_DOS_HEADER IMAGE_DOS_HEADER_00400000;
int DAT_00413ba0;
char DAT_00413ba4;
int DAT_00413ba8;
uint DAT_00413000;
undefined DAT_00413bc0;
undefined DAT_00413bc8;
undefined DAT_00413bd0;
int DAT_0041300c;
undefined DAT_00414530;
undefined DAT_0041452c;
undefined DAT_00413bd8;
undefined4 DAT_00413bdc;
uint DAT_00413010;
uint DAT_00413be0;
int DAT_00414528;
pointer PTR____DestructExceptionObject_0040d168;
undefined LAB_00402c30;
undefined DAT_00413be8;
byte DAT_00413040;
DWORD DAT_00413020;
undefined FUN_00402d64;
int DAT_00413c28;
undefined DAT_00413c10;
undefined DAT_00413bf8;
undefined LAB_00402f11;
undefined4 DAT_00413038;
undefined4 DAT_00413034;
undefined4 DAT_0041303c;
ulong DAT_00413038;
undefined *PTR_u_api-ms-win-core-fibers-l1-1-1_0040db10;
undefined DAT_00413c68;
undefined DAT_00413c74;
undefined DAT_0040dbb8;
undefined DAT_0040dbcc;
undefined DAT_0040dbdc;
undefined DAT_0040dbf0;
undefined DAT_0040dc04;
pointer switchdataD_004034b4;
undefined4 DAT_00413c8c;
undefined DAT_00413c90;
wchar_t *DAT_00413f14;
undefined DAT_00413f00;
undefined DAT_00413f04;
undefined DAT_00413f0c;
undefined DAT_00413c98;
wchar_t * *DAT_00413ea8;
wchar_t * *DAT_00413eac;
wchar_t * *DAT_00413eb0;
undefined DAT_00413ea4;
undefined4 DAT_00413ea8;
undefined uninitialize_environment_internal<>;
ushort *DAT_00413f14;
undefined2 DAT_00413eb4;
char DAT_00413ec0;
uint DAT_00413ebc;
undefined DAT_00413eb8;
undefined DAT_0040d144;
undefined DAT_0040d154;
undefined DAT_0040d158;
undefined DAT_0040d15c;
undefined4 DAT_00413ebc;
int DAT_0041406c;
pointer PTR_DAT_00413580;
undefined4 DAT_00414274;
undefined4 DAT_00414278;
undefined4 DAT_00413ec4;
undefined4 DAT_004136a0;
undefined4 DAT_00413ec8;
int DAT_00413ec8;
undefined DAT_00413ecc;
undefined4 DAT_00413eec;
undefined DAT_00413060;
pointer PTR_LAB_0040dcf0;
undefined4 DAT_0040dd70;
int DAT_00414374;
int DAT_00413ec4;
undefined *PTR_PTR_00413638;
undefined *PTR_DAT_0041363c;
HANDLE DAT_00414358;
undefined DAT_0040dc28;
undefined * *DAT_00414274;
DWORD DAT_00413050;
undefined DAT_00413ee8;
undefined UNK_0040dd74;
undefined DAT_00413058;
undefined DAT_00413054;
undefined FUN_00405aab;
void *DAT_00413ef0;
void *DAT_00413ef4;
undefined4 DAT_00413ef8;
undefined DAT_004136a0;
uint DAT_004136a0;
char DAT_00413efc;
undefined4 DAT_00413ef4;
undefined *DAT_00413ef0;
undefined DAT_00413280;
int DAT_00413ef8;
undefined1 DAT_00413488;
undefined4 DAT_00413490;
undefined DAT_00413f18;
int DAT_00414068;
int DAT_00414270;
undefined4 DAT_00414070;
uint DAT_00414270;
undefined *PTR_DAT_00413654;
undefined *PTR_DAT_00413658;
undefined *PTR_DAT_0041365c;
undefined *PTR_DAT_00413660;
undefined *PTR_DAT_00413664;
undefined *PTR_DAT_00413668;
undefined *PTR_DAT_0041366c;
undefined *PTR_DAT_00413680;
undefined *PTR_DAT_00413684;
undefined *PTR_DAT_00413688;
undefined *PTR_DAT_0041368c;
undefined *PTR_DAT_00413690;
undefined *PTR_DAT_00413694;
undefined *PTR_DAT_00413648;
undefined *PTR_DAT_0041364c;
undefined *PTR_DAT_00413650;
undefined *PTR_DAT_00413678;
undefined *PTR_DAT_0041367c;
undefined DAT_00413640;
pointer PTR_DAT_00413648;
undefined *PTR_DAT_0040df18;
undefined DAT_0040ef70;
undefined DAT_0040ef88;
undefined *PTR_u_api-ms-win-core-datetime-l1-1-1_0040e9e0;
undefined4 DAT_004142c8;
undefined DAT_0040efa4;
undefined DAT_0040ef00;
undefined DAT_0040ef14;
undefined DAT_0040ef24;
undefined DAT_0040ef38;
undefined DAT_0040ef4c;
undefined DAT_0041435c;
undefined DAT_00414368;
undefined DAT_00414360;
undefined DAT_00414364;
undefined DAT_0041436c;
_func_void_int *DAT_00413004;
undefined4 *DAT_00414374;
int DAT_00414370;
undefined DAT_00412340;
int DAT_00413bdc;
uint null;
undefined DAT_00414380;
undefined DAT_00414384;
int DAT_00414274;
int DAT_00413eec;
pointer PTR_DAT_004100f0;
undefined UNK_004100f4;
undefined DAT_0040efd0;
undefined DAT_00413758;
int DAT_00413750;
undefined DAT_00411040;
undefined DAT_0041104c;
undefined1 DAT_00411058;
undefined4 DAT_00414388;
HANDLE DAT_00413860;
int DAT_00413860;
undefined DAT_00411120;
undefined UNK_00411128;
undefined DAT_004112f0;
undefined UNK_004112f8;
undefined DAT_00411700;
undefined UNK_00411708;
int DAT_00414394;
PVOID DAT_00414534;
undefined ___acrt_invoke_user_matherr;
undefined4 DAT_00411b18;
undefined UNK_00411b1c;
undefined __except_handler4;
uint DAT_00413bdc;

uint __cdecl FUN_00401000(char *param_1)

{
  uint uVar1;
  uint local_8;
  
  local_8 = 0;
  while (*param_1 != '\0') {
    local_8 = local_8 * 0x10 + (int)*param_1;
    param_1 = param_1 + 1;
    uVar1 = local_8 & 0xf0000000;
    if (uVar1 != 0) {
      local_8 = uVar1 >> 0x18 ^ local_8;
    }
    local_8 = ~uVar1 & local_8;
  }
  return local_8;
}



uint __cdecl FUN_00401060(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  iVar4 = param_1 + *(int *)(param_1 + *(int *)(param_1 + 0x3c) + 0x78);
  iVar1 = *(int *)(iVar4 + 0x20);
  iVar2 = *(int *)(iVar4 + 0x1c);
  iVar3 = *(int *)(iVar4 + 0x24);
  local_8 = 0;
  while( true ) {
    if (*(uint *)(iVar4 + 0x18) <= local_8) {
      return local_8;
    }
    uVar5 = FUN_00401000((char *)(param_1 + *(int *)(param_1 + iVar1 + local_8 * 4)));
    if (uVar5 == param_2) break;
    local_8 = local_8 + 1;
  }
  return param_1 + *(int *)(param_1 + iVar2 + (uint)*(ushort *)(param_1 + iVar3 + local_8 * 2) * 4);
}



undefined4 FUN_00401110(void)

{
  return *(undefined4 *)
          (*(int *)**(undefined4 **)(*(int *)((int)ProcessEnvironmentBlock + 0xc) + 0xc) + 0x18);
}



undefined4 __cdecl FUN_00401130(int param_1,int param_2)

{
  int iVar1;
  uint local_18;
  int *local_10;
  ushort *local_8;
  
  for (local_10 = (int *)(param_1 + *(int *)(param_1 + *(int *)(param_1 + 0x3c) + 0xa0));
      local_10[1] != 0; local_10 = (int *)((int)local_10 + local_10[1])) {
    iVar1 = param_1 + *local_10;
    local_8 = (ushort *)(local_10 + 2);
    local_18 = local_10[1] - 8U >> 1;
    while (local_18 != 0) {
      switch(*local_8 >> 0xc) {
      case 1:
        *(short *)(iVar1 + (uint)(*local_8 & 0xfff)) =
             *(short *)(iVar1 + (uint)(*local_8 & 0xfff)) + (short)((uint)param_2 >> 0x10);
        break;
      case 2:
        *(short *)(iVar1 + (uint)(*local_8 & 0xfff)) =
             *(short *)(iVar1 + (uint)(*local_8 & 0xfff)) + (short)param_2;
        break;
      case 3:
        *(int *)(iVar1 + (uint)(*local_8 & 0xfff)) =
             *(int *)(iVar1 + (uint)(*local_8 & 0xfff)) + param_2;
        break;
      case 10:
        *(int *)(iVar1 + (uint)(*local_8 & 0xfff)) =
             *(int *)(iVar1 + (uint)(*local_8 & 0xfff)) + param_2;
      }
      local_8 = local_8 + 1;
      local_18 = local_18 - 1;
    }
  }
  return 1;
}



uint __cdecl FUN_00401300(int param_1)

{
  bool bVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  uint local_28;
  uint *local_14;
  int *local_10;
  uint *local_c;
  
  local_28 = 0;
  bVar1 = false;
  iVar3 = param_1 + *(int *)(param_1 + 0x3c);
  local_10 = (int *)(param_1 + *(int *)(iVar3 + 0x80));
  if (*(int *)(iVar3 + 0x80) != 0) {
    for (; local_10[3] != 0; local_10 = local_10 + 5) {
      hModule = LoadLibraryA((LPCSTR)(param_1 + local_10[3]));
      if (hModule == (HMODULE)0x0) {
        bVar1 = true;
        break;
      }
      local_14 = (uint *)(param_1 + local_10[4]);
      local_c = local_14;
      if (*local_10 != 0) {
        local_c = (uint *)(param_1 + *local_10);
      }
      for (; *local_c != 0; local_c = local_c + 1) {
        if ((*local_c & 0x80000000) == 0) {
          pFVar2 = GetProcAddress(hModule,(LPCSTR)(param_1 + *local_c + 2));
          *local_14 = (uint)pFVar2;
        }
        else {
          iVar3 = *(int *)((int)&hModule[0x1e].unused + hModule[0xf].unused);
          *local_14 = (int)&hModule->unused +
                      *(int *)((int)&hModule[(*local_c & 0xffff) -
                                             *(int *)((int)&hModule[4].unused + iVar3)].unused +
                              *(int *)((int)&hModule[7].unused + iVar3));
        }
        local_14 = local_14 + 1;
      }
    }
    local_28 = (uint)!bVar1;
  }
  return local_28;
}



undefined4 __cdecl FUN_004014a0(int param_1)

{
  void *pvVar1;
  
  pvVar1 = ProcessEnvironmentBlock;
  *(undefined4 *)((int)ProcessEnvironmentBlock + 8) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(*(int *)(*(int *)((int)pvVar1 + 0xc) + 0x14) + 0x10) =
       *(undefined4 *)(param_1 + 0x20);
  (*(code *)(*(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 8) + 0x28)))();
  return 1;
}



undefined4 __cdecl FUN_00401500(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == *(int *)(*(int *)(param_1 + 8) + 0x34)) {
    uVar1 = 1;
  }
  else if (*(int *)(*(int *)(param_1 + 8) + 0xa4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00401130(*(int *)(param_1 + 0x20),
                         *(int *)(param_1 + 0x20) - *(int *)(*(int *)(param_1 + 8) + 0x34));
  }
  return uVar1;
}



void __cdecl FUN_00401560(int param_1)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint local_28;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  iVar1 = FUN_00401110();
  pcVar2 = (code *)FUN_00401060(iVar1,0x3d8cae3);
  pcVar3 = (code *)FUN_00401060(iVar1,0x3c82729);
  local_28 = *(int *)(param_1 + 0x18);
  while ((iVar1 = (*pcVar3)(local_28,local_24,0x1c,pcVar3,uVar4), iVar1 != 0 &&
         (local_14 != 0x10000))) {
    local_28 = local_28 + local_18;
  }
  uVar4 = (*pcVar2)(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),
                    *(int *)(*(int *)(param_1 + 8) + 0x50) + 1,0x3000,0x40);
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  if (*(int *)(param_1 + 0x20) == 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0xa4) == 0) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x34);
    }
    else {
      uVar4 = (*pcVar2)(0,*(int *)(*(int *)(param_1 + 8) + 0x50) + 1,0x3000,0x40);
      *(undefined4 *)(param_1 + 0x20) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00403250(*(uint **)(param_1 + 0x20),*(uint **)(param_1 + 0x10),
                 *(uint *)(*(int *)(param_1 + 8) + 0x54));
    iVar1 = *(int *)(param_1 + 8) + 0x18 + (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x14);
    for (local_28 = 0; local_28 < *(ushort *)(*(int *)(param_1 + 8) + 6); local_28 = local_28 + 1) {
      FUN_00403250((uint *)(*(int *)(param_1 + 0x20) + *(int *)(iVar1 + 0xc + local_28 * 0x28)),
                   (uint *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 0x14 + local_28 * 0x28)),
                   *(uint *)(iVar1 + 0x10 + local_28 * 0x28));
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Removing unreachable block (ram,0x004017a0)
// WARNING: Removing unreachable block (ram,0x004017b0)

undefined4 __cdecl FUN_00401710(int param_1)

{
  undefined4 local_10;
  
  local_10 = 0;
  if (((param_1 != 0) &&
      (*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x10),
      **(short **)(param_1 + 4) == 0x5a4d)) &&
     (*(int *)(param_1 + 8) = *(int *)(param_1 + 0x10) + *(int *)(*(int *)(param_1 + 4) + 0x3c),
     **(int **)(param_1 + 8) == 0x4550)) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)ProcessEnvironmentBlock + 8);
    local_10 = 1;
  }
  return local_10;
}



undefined4 __cdecl FUN_004017d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401560(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00401500(param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_00401300(*(int *)(param_1 + 0x20));
      iVar1 = FUN_004014a0(param_1);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



undefined4 __cdecl FUN_00401830(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401710(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004017d0(param_1);
  }
  return uVar2;
}



bool __cdecl FUN_00401860(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return param_1 != 0;
}



void __cdecl FUN_00401890(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



void __cdecl FUN_004018c0(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    *(byte *)(param_3 + local_8) =
         *(byte *)(param_3 + local_8) ^ *(byte *)(param_1 + local_8 % param_2);
  }
  return;
}



uint * __cdecl FUN_00401910(undefined4 param_1,size_t *param_2)

{
  HMODULE pHVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  uint *puVar6;
  size_t sVar7;
  uint *local_8;
  
  pHVar1 = GetModuleHandleA("kernel32");
  pcVar2 = (code *)FUN_00401060((int)pHVar1,0x5681127);
  pcVar3 = (code *)FUN_00401060((int)pHVar1,0x9b3b115);
  pcVar4 = (code *)FUN_00401060((int)pHVar1,0xdaa96b5);
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  local_8 = (uint *)0x0;
  iVar5 = (*pcVar2)(pHVar1,param_1,10);
  if (iVar5 != 0) {
    puVar6 = (uint *)(*pcVar3)(pHVar1,iVar5);
    if (puVar6 != (uint *)0x0) {
      sVar7 = (*pcVar4)(pHVar1,iVar5);
      local_8 = (uint *)FUN_00403db1(sVar7);
      if (local_8 != (uint *)0x0) {
        FUN_00403250(local_8,puVar6,sVar7);
      }
      if (param_2 != (size_t *)0x0) {
        *param_2 = sVar7;
      }
    }
  }
  return local_8;
}



void FUN_004019f0(void)

{
  uint *puVar1;
  uint *puVar2;
  void *pvVar3;
  uint local_38;
  size_t local_34;
  undefined4 local_30 [9];
  size_t local_c;
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  local_34 = 0;
  local_c = 0;
  puVar1 = FUN_00401910(0xde0d,&local_34);
  puVar2 = FUN_00401910(0xfa81,&local_c);
  if ((((puVar1 != (uint *)0x0) && (local_34 != 0)) && (puVar2 != (uint *)0x0)) && (local_c != 0)) {
    FUN_00401890(local_30);
    local_34 = local_34 / 5;
    pvVar3 = (void *)FUN_00403db1(local_34);
    for (local_38 = 0; local_38 < local_34; local_38 = local_38 + 1) {
      *(undefined1 *)((int)pvVar3 + local_38) = *(undefined1 *)((int)puVar1 + local_38 * 5);
    }
    FUN_004018c0((int)puVar2,local_c,(int)pvVar3,local_34);
    FUN_00401860((int)local_30,pvVar3,local_34);
    FUN_00401830((int)local_30);
    FUN_00403d94(pvVar3);
    FUN_00403d94(puVar2);
    puVar1 = puVar2;
  }
  FUN_00403d94(puVar1);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



void FUN_00401b20(void)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  void *pvVar5;
  
  uVar1 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  BVar2 = IsValidCodePage(0x21f2d92a);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      iVar4 = FUN_00403db1(0x2ba065a);
      if (iVar4 != 0) {
        pvVar5 = (void *)0x2ba065a;
        _memset((void *)0x2ba065a,0,0x2ba065a);
        FUN_00403d94(pvVar5);
        FUN_004019f0();
      }
      __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
      return;
    }
  }
                    // WARNING: Subroutine does not return
  ExitProcess(0);
}



// Library Function - Single Match
//  @__security_check_cookie@4
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release
// __fastcall __security_check_cookie,4

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 == DAT_00413004) {
    return;
  }
                    // WARNING: Subroutine does not return
  ___report_gsfailure();
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  int __cdecl __scrt_common_main_seh(void)
// 
// Library: Visual Studio 2019 Release

int __cdecl __scrt_common_main_seh(void)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int unaff_ESI;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_14;
  
  uVar3 = ___scrt_initialize_crt(1);
  if ((char)uVar3 != '\0') {
    bVar2 = false;
    uVar3 = ___scrt_acquire_startup_lock();
    if (DAT_00413b9c != 1) {
      if (DAT_00413b9c == 0) {
        DAT_00413b9c = 1;
        iVar4 = __initterm_e((undefined4 *)&DAT_0040d128,(undefined4 *)&DAT_0040d140);
        if (iVar4 != 0) {
          ExceptionList = local_14;
          return 0xff;
        }
        __initterm((undefined4 *)&DAT_0040d11c,(undefined4 *)&DAT_0040d124);
        DAT_00413b9c = 2;
      }
      else {
        bVar2 = true;
      }
      ___scrt_release_startup_lock((char)uVar3);
      piVar5 = (int *)FUN_004022ac();
      if ((*piVar5 != 0) &&
         (uVar3 = ___scrt_is_nonwritable_in_current_image((int)piVar5), (char)uVar3 != '\0')) {
        pcVar1 = (code *)*piVar5;
        uVar9 = 0;
        uVar8 = 2;
        uVar3 = 0;
        guard_check_icall();
        (*pcVar1)(uVar3,uVar8,uVar9);
      }
      puVar6 = (uint *)FUN_004022b2();
      if ((*puVar6 != 0) &&
         (uVar3 = ___scrt_is_nonwritable_in_current_image((int)puVar6), (char)uVar3 != '\0')) {
        __register_thread_local_exe_atexit_callback(*puVar6);
      }
      ___scrt_get_show_window_mode();
      __get_wide_winmain_command_line();
      unaff_ESI = FUN_00401b20();
      uVar7 = ___scrt_is_managed_app();
      if ((char)uVar7 != '\0') {
        if (!bVar2) {
          __cexit();
        }
        ___scrt_uninitialize_crt('\x01','\0');
        ExceptionList = local_14;
        return unaff_ESI;
      }
      goto LAB_00401e16;
    }
  }
  ___scrt_fastfail();
LAB_00401e16:
                    // WARNING: Subroutine does not return
  _exit(unaff_ESI);
}



void entry(void)

{
  ___security_init_cookie();
  __scrt_common_main_seh();
  return;
}



// Library Function - Single Match
//  ___raise_securityfailure
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___report_gsfailure
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___report_gsfailure(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar9;
  undefined4 unaff_retaddr;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  uVar9 = CONCAT44(extraout_EDX,uVar2);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    uVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_00413978 = (undefined4)((ulonglong)uVar9 >> 0x20);
  _DAT_00413980 = (undefined4)uVar9;
  _DAT_00413990 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_00413994 = &stack0x00000004;
  _DAT_004138d0 = 0x10001;
  _DAT_00413880 = 0xc0000409;
  _DAT_00413884 = 1;
  _DAT_00413890 = 1;
  DAT_00413894 = 2;
  _DAT_0041388c = unaff_retaddr;
  _DAT_0041395c = in_GS;
  _DAT_00413960 = in_FS;
  _DAT_00413964 = in_ES;
  _DAT_00413968 = in_DS;
  _DAT_0041396c = unaff_EDI;
  _DAT_00413970 = unaff_ESI;
  _DAT_00413974 = unaff_EBX;
  _DAT_0041397c = uVar3;
  _DAT_00413984 = unaff_EBP;
  DAT_00413988 = unaff_retaddr;
  _DAT_0041398c = in_CS;
  _DAT_00413998 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_0040d160);
  return;
}



// Library Function - Single Match
//  struct _IMAGE_SECTION_HEADER * __cdecl find_pe_section(unsigned char * const,unsigned int)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

_IMAGE_SECTION_HEADER * __cdecl find_pe_section(uchar *param_1,uint param_2)

{
  int iVar1;
  _IMAGE_SECTION_HEADER *p_Var2;
  _IMAGE_SECTION_HEADER *p_Var3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  p_Var2 = (_IMAGE_SECTION_HEADER *)
           (param_1 + (uint)*(ushort *)(param_1 + iVar1 + 0x14) + iVar1 + 0x18);
  p_Var3 = p_Var2 + *(ushort *)(param_1 + iVar1 + 6);
  while( true ) {
    if (p_Var2 == p_Var3) {
      return (_IMAGE_SECTION_HEADER *)0x0;
    }
    if ((p_Var2->VirtualAddress <= param_2) &&
       (param_2 < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) break;
    p_Var2 = p_Var2 + 1;
  }
  return p_Var2;
}



// Library Function - Single Match
//  ___scrt_acquire_startup_lock
// 
// Library: Visual Studio 2019 Release

uint ___scrt_acquire_startup_lock(void)

{
  void *pvVar1;
  bool bVar2;
  undefined3 extraout_var;
  void *pvVar3;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  pvVar3 = (void *)CONCAT31(extraout_var,bVar2);
  if (pvVar3 != (void *)0x0) {
    while( true ) {
      pvVar3 = (void *)0x0;
      LOCK();
      pvVar1 = StackBase;
      if (DAT_00413ba0 != (void *)0x0) {
        pvVar3 = DAT_00413ba0;
        pvVar1 = DAT_00413ba0;
      }
      DAT_00413ba0 = pvVar1;
      UNLOCK();
      if (pvVar3 == (void *)0x0) break;
      if (StackBase == pvVar3) {
        return CONCAT31((int3)((uint)pvVar3 >> 8),1);
      }
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}



// Library Function - Single Match
//  ___scrt_initialize_crt
// 
// Library: Visual Studio 2019 Release

uint __cdecl ___scrt_initialize_crt(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    DAT_00413ba4 = 1;
  }
  ___isa_available_init();
  uVar1 = ___vcrt_initialize();
  if ((char)uVar1 != '\0') {
    uVar2 = ___acrt_initialize();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize('\0');
  }
  return uVar1 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___scrt_initialize_onexit_tables
// 
// Library: Visual Studio 2019 Release

undefined4 __cdecl ___scrt_initialize_onexit_tables(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  undefined4 uVar4;
  
  if (DAT_00413ba5 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
    ___scrt_fastfail();
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  uVar3 = CONCAT31(extraout_var,bVar2);
  if ((uVar3 == 0) || (param_1 != 0)) {
    DAT_00413ba8 = 0xffffffff;
    _DAT_00413bac = 0xffffffff;
    _DAT_00413bb0 = 0xffffffff;
    _DAT_00413bb4 = 0xffffffff;
    _DAT_00413bb8 = 0xffffffff;
    _DAT_00413bbc = 0xffffffff;
LAB_00402072:
    DAT_00413ba5 = '\x01';
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  else {
    uVar3 = __initialize_onexit_table(&DAT_00413ba8);
    if (uVar3 == 0) {
      uVar3 = __initialize_onexit_table((int *)&DAT_00413bb4);
      if (uVar3 == 0) goto LAB_00402072;
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  ___scrt_is_nonwritable_in_current_image
// 
// Library: Visual Studio 2019 Release

uint __cdecl ___scrt_is_nonwritable_in_current_image(int param_1)

{
  _IMAGE_SECTION_HEADER *p_Var1;
  uint uVar2;
  void *local_14;
  
  p_Var1 = find_pe_section((uchar *)&IMAGE_DOS_HEADER_00400000,param_1 - 0x400000);
  if ((p_Var1 == (_IMAGE_SECTION_HEADER *)0x0) || ((int)p_Var1->Characteristics < 0)) {
    uVar2 = (uint)p_Var1 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)p_Var1 >> 8),1);
  }
  ExceptionList = local_14;
  return uVar2;
}



// Library Function - Single Match
//  ___scrt_release_startup_lock
// 
// Library: Visual Studio 2019 Release

int __cdecl ___scrt_release_startup_lock(char param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  iVar1 = DAT_00413ba0;
  iVar3 = CONCAT31(extraout_var,bVar2);
  if ((iVar3 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_00413ba0 = 0;
    UNLOCK();
    iVar3 = iVar1;
  }
  return iVar3;
}



// Library Function - Single Match
//  ___scrt_uninitialize_crt
// 
// Library: Visual Studio 2019 Release

undefined4 __cdecl ___scrt_uninitialize_crt(char param_1,char param_2)

{
  undefined4 in_EAX;
  
  if ((DAT_00413ba4 == '\0') || (param_2 == '\0')) {
    ___acrt_uninitialize(param_1);
    in_EAX = ___vcrt_uninitialize(param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  __onexit
// 
// Library: Visual Studio 2019 Release

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  int iVar1;
  
  if (DAT_00413ba8 == -1) {
    iVar1 = FUN_00404c7e();
  }
  else {
    iVar1 = __register_onexit_function();
  }
  return (_onexit_t)(~-(uint)(iVar1 != 0) & (uint)_Func);
}



// Library Function - Single Match
//  _atexit
// 
// Library: Visual Studio 2019 Release

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// Library Function - Single Match
//  ___get_entropy
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

uint ___get_entropy(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_18;
  _FILETIME local_10;
  uint local_8;
  
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_10);
  local_8 = local_10.dwHighDateTime ^ local_10.dwLowDateTime;
  DVar1 = GetCurrentThreadId();
  local_8 = local_8 ^ DVar1;
  DVar1 = GetCurrentProcessId();
  local_8 = local_8 ^ DVar1;
  QueryPerformanceCounter(&local_18);
  return local_18.s.HighPart ^ local_18.s.LowPart ^ local_8 ^ (uint)&local_8;
}



// Library Function - Single Match
//  ___security_init_cookie
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___security_init_cookie(void)

{
  if ((DAT_00413004 == 0xbb40e64e) || ((DAT_00413004 & 0xffff0000) == 0)) {
    DAT_00413004 = ___get_entropy();
    if (DAT_00413004 == 0xbb40e64e) {
      DAT_00413004 = 0xbb40e64f;
    }
    else if ((DAT_00413004 & 0xffff0000) == 0) {
      DAT_00413004 = DAT_00413004 | (DAT_00413004 | 0x4711) << 0x10;
    }
  }
  DAT_00413000 = ~DAT_00413004;
  return;
}



undefined4 FUN_00402239(void)

{
  return 0;
}



undefined4 FUN_0040223c(void)

{
  return 1;
}



undefined4 FUN_00402240(void)

{
  return 0x4000;
}



void FUN_00402246(void)

{
  InitializeSListHead((PSLIST_HEADER)&DAT_00413bc0);
  return;
}



undefined1 FUN_00402252(void)

{
  return 1;
}



void FUN_00402255(void)

{
  code *pcVar1;
  errno_t eVar2;
  
  eVar2 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar2 == 0) {
    return;
  }
  ___scrt_fastfail();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// guard_check_icall

void __cdecl guard_check_icall(void)

{
  return;
}



undefined * FUN_00402277(void)

{
  return &DAT_00413bc8;
}



undefined * FUN_0040227d(void)

{
  return &DAT_00413bd0;
}



void FUN_00402283(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00402277();
  *puVar1 = *puVar1 | 0x24;
  puVar1[1] = puVar1[1];
  puVar1 = (uint *)FUN_0040227d();
  *puVar1 = *puVar1 | 2;
  puVar1[1] = puVar1[1];
  return;
}



bool FUN_004022a0(void)

{
  return DAT_0041300c == 0;
}



undefined * FUN_004022ac(void)

{
  return &DAT_00414530;
}



undefined * FUN_004022b2(void)

{
  return &DAT_0041452c;
}



// Library Function - Single Match
//  ___scrt_fastfail
// 
// Library: Visual Studio 2019 Release

void ___scrt_fastfail(void)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  undefined4 local_328 [39];
  EXCEPTION_RECORD local_5c;
  _EXCEPTION_POINTERS local_c;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  FUN_004024ad();
  _memset(local_328,0,0x2cc);
  local_328[0] = 0x10001;
  _memset(&local_5c,0,0x50);
  local_5c.ExceptionCode = 0x40000015;
  local_5c.ExceptionFlags = 1;
  BVar2 = IsDebuggerPresent();
  local_c.ExceptionRecord = &local_5c;
  local_c.ContextRecord = (PCONTEXT)local_328;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_c);
  if ((LVar3 == 0) && (BVar2 != 1)) {
    FUN_004024ad();
  }
  return;
}



// Library Function - Single Match
//  ___scrt_get_show_window_mode
// 
// Library: Visual Studio 2019 Release

WORD ___scrt_get_show_window_mode(void)

{
  _STARTUPINFOW local_48;
  
  _memset(&local_48,0,0x44);
  GetStartupInfoW(&local_48);
  if (((byte)local_48.dwFlags & 1) != 0) {
    return local_48.wShowWindow;
  }
  return 10;
}



undefined4 thunk_FUN_00402239(void)

{
  return 0;
}



// Library Function - Single Match
//  ___scrt_is_managed_app
// 
// Library: Visual Studio 2019 Release

uint ___scrt_is_managed_app(void)

{
  HMODULE pHVar1;
  int *piVar2;
  
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  if ((((pHVar1 != (HMODULE)0x0) && ((short)pHVar1->unused == 0x5a4d)) &&
      (piVar2 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar2 == 0x4550)) &&
     (((pHVar1 = (HMODULE)0x10b, (short)piVar2[6] == 0x10b && (0xe < (uint)piVar2[0x1d])) &&
      (piVar2[0x3a] != 0)))) {
    return 0x101;
  }
  return (uint)pHVar1 & 0xffffff00;
}



// Library Function - Single Match
//  ___scrt_unhandled_exception_filter@4
// 
// Library: Visual Studio 2019 Release

undefined4 ___scrt_unhandled_exception_filter_4(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)*param_1;
  if (((*piVar4 == -0x1f928c9d) && (piVar4[4] == 3)) &&
     ((iVar1 = piVar4[5], iVar1 == 0x19930520 ||
      (((iVar1 == 0x19930521 || (iVar1 == 0x19930522)) || (iVar1 == 0x1994000)))))) {
    piVar3 = (int *)FUN_00402a2a();
    *piVar3 = (int)piVar4;
    iVar1 = param_1[1];
    piVar4 = (int *)FUN_00402a33();
    *piVar4 = iVar1;
    terminate();
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004024ad(void)

{
  _DAT_00413bd8 = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x004024c5)
// WARNING: Removing unreachable block (ram,0x004024c6)
// WARNING: Removing unreachable block (ram,0x004024cc)
// WARNING: Removing unreachable block (ram,0x004024d6)
// WARNING: Removing unreachable block (ram,0x004024dd)

void FUN_004024b5(void)

{
  return;
}



// WARNING: Removing unreachable block (ram,0x004024f1)
// WARNING: Removing unreachable block (ram,0x004024f2)
// WARNING: Removing unreachable block (ram,0x004024f8)
// WARNING: Removing unreachable block (ram,0x00402502)
// WARNING: Removing unreachable block (ram,0x00402509)

void FUN_004024e1(void)

{
  return;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_2
// Library Function - Single Match
//  __SEH_prolog4
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

void __cdecl __SEH_prolog4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_00413004 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog4
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// WARNING: Removing unreachable block (ram,0x004025d8)
// WARNING: Removing unreachable block (ram,0x0040259d)
// WARNING: Removing unreachable block (ram,0x0040264f)
// Library Function - Single Match
//  ___isa_available_init
// 
// Library: Visual Studio 2019 Release

undefined4 ___isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_XCR0;
  
  DAT_00413bdc = 0;
  DAT_00413010 = DAT_00413010 | 1;
  BVar4 = IsProcessorFeaturePresent(10);
  uVar5 = DAT_00413010;
  if (BVar4 != 0) {
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar6 = puVar2[3];
    if (((piVar1[1] == 0x756e6547 && piVar1[3] == 0x6c65746e) && piVar1[2] == 0x49656e69) &&
       (((((uVar5 = *puVar2 & 0xfff3ff0, uVar5 == 0x106c0 || (uVar5 == 0x20660)) ||
          (uVar5 == 0x20670)) || ((uVar5 == 0x30650 || (uVar5 == 0x30660)))) || (uVar5 == 0x30670)))
       ) {
      DAT_00413be0 = DAT_00413be0 | 1;
    }
    if (*piVar1 < 7) {
      uVar7 = 0;
    }
    else {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar7 = *(uint *)(iVar3 + 4);
      if ((uVar7 & 0x200) != 0) {
        DAT_00413be0 = DAT_00413be0 | 2;
      }
    }
    DAT_00413bdc = 1;
    uVar5 = DAT_00413010 | 2;
    if ((uVar6 & 0x100000) != 0) {
      uVar5 = DAT_00413010 | 6;
      DAT_00413bdc = 2;
      if ((((uVar6 & 0x8000000) != 0) && ((uVar6 & 0x10000000) != 0)) && ((in_XCR0 & 6) == 6)) {
        DAT_00413bdc = 3;
        uVar5 = DAT_00413010 | 0xe;
        if ((uVar7 & 0x20) != 0) {
          DAT_00413bdc = 5;
          uVar5 = DAT_00413010 | 0x2e;
          if (((uVar7 & 0xd0030000) == 0xd0030000) && ((in_XCR0 & 0xe0) == 0xe0)) {
            DAT_00413010 = DAT_00413010 | 0x6e;
            DAT_00413bdc = 6;
            uVar5 = DAT_00413010;
          }
        }
      }
    }
  }
  DAT_00413010 = uVar5;
  return 0;
}



// Library Function - Single Match
//  ___scrt_is_ucrt_dll_in_use
// 
// Library: Visual Studio 2019 Release

bool ___scrt_is_ucrt_dll_in_use(void)

{
  return DAT_00414528 != 0;
}



// Library Function - Single Match
//  _ValidateLocalCookies
// 
// Library: Visual Studio 2019 Release

void __cdecl _ValidateLocalCookies(int *param_1,int param_2)

{
  if (*param_1 != -2) {
    __security_check_cookie(param_1[1] + param_2 ^ *(uint *)(*param_1 + param_2));
  }
  __security_check_cookie(param_1[3] + param_2 ^ *(uint *)(param_1[2] + param_2));
  return;
}



// Library Function - Single Match
//  __except_handler4
// 
// Library: Visual Studio 2019 Release

undefined4 __cdecl __except_handler4(PEXCEPTION_RECORD param_1,PVOID param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  DWORD DVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  PEXCEPTION_RECORD pEVar9;
  PEXCEPTION_RECORD local_20;
  int local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  char local_5;
  
  local_5 = '\0';
  local_10 = 1;
  DVar3 = __filter_x86_sse2_floating_point_exception_default(param_1->ExceptionCode);
  param_1->ExceptionCode = DVar3;
  iVar7 = (int)param_2 + 0x10;
  local_c = (int *)(*(uint *)((int)param_2 + 8) ^ DAT_00413004);
  local_14 = iVar7;
  _ValidateLocalCookies(local_c,iVar7);
  ___except_validate_context_record(param_3);
  uVar8 = *(uint *)((int)param_2 + 0xc);
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    local_20 = param_1;
    local_1c = param_3;
    *(PEXCEPTION_RECORD **)((int)param_2 + -4) = &local_20;
    if (uVar8 == 0xfffffffe) {
      return local_10;
    }
    do {
      iVar4 = uVar8 * 3 + 4;
      uVar1 = local_c[iVar4];
      local_18 = local_c + iVar4;
      if ((undefined *)local_18[1] != (undefined *)0x0) {
        iVar4 = _EH4_CallFilterFunc((undefined *)local_18[1]);
        local_5 = '\x01';
        if (iVar4 < 0) {
          local_10 = 0;
          goto LAB_00402854;
        }
        if (0 < iVar4) {
          if ((param_1->ExceptionCode == 0xe06d7363) &&
             (BVar5 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_0040d168)
             , BVar5 != 0)) {
            pEVar9 = param_1;
            guard_check_icall();
            ___DestructExceptionObject((int *)pEVar9);
            iVar7 = local_14;
          }
          _EH4_GlobalUnwind2(param_2,param_1);
          if (*(uint *)((int)param_2 + 0xc) != uVar8) {
            _EH4_LocalUnwind((int)param_2,uVar8,iVar7,&DAT_00413004);
          }
          *(uint *)((int)param_2 + 0xc) = uVar1;
          _ValidateLocalCookies(local_c,iVar7);
          _EH4_TransferToHandler((undefined *)local_18[2]);
          pcVar2 = (code *)swi(3);
          uVar6 = (*pcVar2)();
          return uVar6;
        }
      }
      uVar8 = uVar1;
    } while (uVar1 != 0xfffffffe);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
    if (uVar8 == 0xfffffffe) {
      return local_10;
    }
    _EH4_LocalUnwind((int)param_2,0xfffffffe,iVar7,&DAT_00413004);
  }
LAB_00402854:
  _ValidateLocalCookies(local_c,iVar7);
  return local_10;
}



// Library Function - Single Match
//  ___vcrt_initialize
// 
// Library: Visual Studio 2019 Release

uint ___vcrt_initialize(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = ___vcrt_initialize_locks();
  if ((char)uVar1 != '\0') {
    uVar2 = ___vcrt_initialize_ptd();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize_locks();
  }
  return uVar1 & 0xffffff00;
}



// Library Function - Single Match
//  ___vcrt_uninitialize
// 
// Library: Visual Studio 2019 Release

undefined4 __cdecl ___vcrt_uninitialize(char param_1)

{
  undefined4 in_EAX;
  
  if (param_1 == '\0') {
    ___vcrt_uninitialize_ptd();
    in_EAX = ___vcrt_uninitialize_locks();
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  ___DestructExceptionObject
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___DestructExceptionObject(int *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  int *piVar3;
  void *local_14;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[4] == 3)) &&
     ((((param_1[5] == 0x19930520 || (param_1[5] == 0x19930521)) || (param_1[5] == 0x19930522)) &&
      (pbVar1 = (byte *)param_1[7], pbVar1 != (byte *)0x0)))) {
    if (*(void **)(pbVar1 + 4) == (void *)0x0) {
      if (((*pbVar1 & 0x10) != 0) && (piVar3 = *(int **)param_1[6], piVar3 != (int *)0x0)) {
        pcVar2 = *(code **)(*piVar3 + 8);
        guard_check_icall();
        (*pcVar2)(piVar3);
      }
    }
    else {
      _CallMemberFunction0((void *)param_1[6],*(void **)(pbVar1 + 4));
    }
  }
  ExceptionList = local_14;
  return;
}



// Library Function - Single Match
//  void __stdcall _CallMemberFunction0(void * const,void * const)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void _CallMemberFunction0(void *param_1,void *param_2)

{
  (*(code *)param_2)();
  return;
}



// Library Function - Single Match
//  unsigned long __cdecl _FilterSetCurrentException(struct _EXCEPTION_POINTERS *,unsigned char)
// 
// Library: Visual Studio 2019 Release

ulong __cdecl _FilterSetCurrentException(_EXCEPTION_POINTERS *param_1,uchar param_2)

{
  PEXCEPTION_RECORD pEVar1;
  PCONTEXT pCVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  
  if ((((param_2 != '\0') &&
       (pEVar1 = param_1->ExceptionRecord, pEVar1->ExceptionCode == 0xe06d7363)) &&
      (pEVar1->NumberParameters == 3)) &&
     (((pEVar1->ExceptionInformation[0] == 0x19930520 ||
       (pEVar1->ExceptionInformation[0] == 0x19930521)) ||
      (pEVar1->ExceptionInformation[0] == 0x19930522)))) {
    iVar4 = ___vcrt_getptd();
    *(PEXCEPTION_RECORD *)(iVar4 + 0x10) = pEVar1;
    pCVar2 = param_1->ContextRecord;
    iVar4 = ___vcrt_getptd();
    *(PCONTEXT *)(iVar4 + 0x14) = pCVar2;
    terminate();
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return uVar5;
  }
  return 0;
}



int FUN_00402a2a(void)

{
  int iVar1;
  
  iVar1 = ___vcrt_getptd();
  return iVar1 + 0x10;
}



int FUN_00402a33(void)

{
  int iVar1;
  
  iVar1 = ___vcrt_getptd();
  return iVar1 + 0x14;
}



// Library Function - Single Match
//  _memset
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  if (_Size == 0) {
    return _Dst;
  }
  iVar1 = (_Val & 0xffU) * 0x1010101;
  piVar3 = (int *)_Dst;
  if (0x20 < _Size) {
    if (0x7f < _Size) {
      puVar2 = (undefined1 *)_Dst;
      if ((DAT_00413be0 >> 1 & 1) != 0) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar2 = (char)iVar1;
          puVar2 = puVar2 + 1;
        }
        return _Dst;
      }
      if ((DAT_00413010 >> 1 & 1) == 0) goto joined_r0x00402b4b;
      *(int *)_Dst = iVar1;
      *(int *)((int)_Dst + 4) = iVar1;
      *(int *)((int)_Dst + 8) = iVar1;
      *(int *)((int)_Dst + 0xc) = iVar1;
      piVar3 = (int *)((int)_Dst + 0x10U & 0xfffffff0);
      _Size = (int)_Dst + (_Size - (int)piVar3);
      if (0x80 < _Size) {
        do {
          *piVar3 = iVar1;
          piVar3[1] = iVar1;
          piVar3[2] = iVar1;
          piVar3[3] = iVar1;
          piVar3[4] = iVar1;
          piVar3[5] = iVar1;
          piVar3[6] = iVar1;
          piVar3[7] = iVar1;
          piVar3[8] = iVar1;
          piVar3[9] = iVar1;
          piVar3[10] = iVar1;
          piVar3[0xb] = iVar1;
          piVar3[0xc] = iVar1;
          piVar3[0xd] = iVar1;
          piVar3[0xe] = iVar1;
          piVar3[0xf] = iVar1;
          piVar3[0x10] = iVar1;
          piVar3[0x11] = iVar1;
          piVar3[0x12] = iVar1;
          piVar3[0x13] = iVar1;
          piVar3[0x14] = iVar1;
          piVar3[0x15] = iVar1;
          piVar3[0x16] = iVar1;
          piVar3[0x17] = iVar1;
          piVar3[0x18] = iVar1;
          piVar3[0x19] = iVar1;
          piVar3[0x1a] = iVar1;
          piVar3[0x1b] = iVar1;
          piVar3[0x1c] = iVar1;
          piVar3[0x1d] = iVar1;
          piVar3[0x1e] = iVar1;
          piVar3[0x1f] = iVar1;
          piVar3 = piVar3 + 0x20;
          _Size = _Size - 0x80;
        } while ((_Size & 0xffffff00) != 0);
        goto LAB_00402b10;
      }
    }
    if ((DAT_00413010 >> 1 & 1) != 0) {
LAB_00402b10:
      if (0x1f < _Size) {
        do {
          *piVar3 = iVar1;
          piVar3[1] = iVar1;
          piVar3[2] = iVar1;
          piVar3[3] = iVar1;
          piVar3[4] = iVar1;
          piVar3[5] = iVar1;
          piVar3[6] = iVar1;
          piVar3[7] = iVar1;
          piVar3 = piVar3 + 8;
          _Size = _Size - 0x20;
        } while (0x1f < _Size);
        if ((_Size & 0x1f) == 0) {
          return _Dst;
        }
      }
      piVar3 = (int *)((int)piVar3 + (_Size - 0x20));
      *piVar3 = iVar1;
      piVar3[1] = iVar1;
      piVar3[2] = iVar1;
      piVar3[3] = iVar1;
      piVar3[4] = iVar1;
      piVar3[5] = iVar1;
      piVar3[6] = iVar1;
      piVar3[7] = iVar1;
      return _Dst;
    }
  }
joined_r0x00402b4b:
  for (; (_Size & 3) != 0; _Size = _Size - 1) {
    *(char *)piVar3 = (char)iVar1;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  if ((_Size & 4) != 0) {
    *piVar3 = iVar1;
    piVar3 = piVar3 + 1;
    _Size = _Size - 4;
  }
  for (; (_Size & 0xfffffff8) != 0; _Size = _Size - 8) {
    *piVar3 = iVar1;
    piVar3[1] = iVar1;
    piVar3 = piVar3 + 2;
  }
  return _Dst;
}



// Library Function - Single Match
//  __local_unwind4
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __cdecl __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined1 *puStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  puStack_24 = &LAB_00402c30;
  pvStack_28 = ExceptionList;
  local_20 = DAT_00413004 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_0040302b();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



// Library Function - Single Match
//  @_EH4_CallFilterFunc@8
// 
// Library: Visual Studio 2019 Release
// __fastcall _EH4_CallFilterFunc,8

void __fastcall _EH4_CallFilterFunc(undefined *param_1)

{
  (*(code *)param_1)();
  return;
}



// Library Function - Single Match
//  @_EH4_TransferToHandler@8
// 
// Library: Visual Studio 2019 Release
// __fastcall _EH4_TransferToHandler,8

void __fastcall _EH4_TransferToHandler(undefined *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    // WARNING: Could not recover jumptable at 0x00402ccf. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  @_EH4_GlobalUnwind2@8
// 
// Library: Visual Studio 2019 Release
// __fastcall _EH4_GlobalUnwind2,8

void __fastcall _EH4_GlobalUnwind2(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  RtlUnwind(param_1,(PVOID)0x402ce9,param_2,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  @_EH4_LocalUnwind@16
// 
// Library: Visual Studio 2019 Release
// __fastcall _EH4_LocalUnwind,16

void __fastcall _EH4_LocalUnwind(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



// WARNING: Removing unreachable block (ram,0x00402d16)
// WARNING: Removing unreachable block (ram,0x00402d2b)
// WARNING: Removing unreachable block (ram,0x00402d30)
// Library Function - Single Match
//  ___except_validate_context_record
// 
// Library: Visual Studio 2019 Release

void __cdecl ___except_validate_context_record(int param_1)

{
  return;
}



// WARNING: Removing unreachable block (ram,0x00402d46)
// WARNING: Removing unreachable block (ram,0x00402d58)
// WARNING: Removing unreachable block (ram,0x00402d5d)
// Library Function - Single Match
//  ___except_validate_jump_buffer
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___except_validate_jump_buffer(int param_1)

{
  return;
}



void FUN_00402d64(undefined *param_1)

{
  if ((param_1 != (undefined *)0x0) && (param_1 != &DAT_00413be8)) {
    FUN_00403d94(param_1);
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_getptd
// 
// Library: Visual Studio 2019 Release

void ___vcrt_getptd(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  int iVar3;
  BOOL BVar4;
  
  pvVar2 = ___vcrt_getptd_noexit();
  if (pvVar2 != (LPVOID)0x0) {
    return;
  }
  iVar3 = ___acrt_get_sigabrt_handler();
  if (iVar3 != 0) {
    _raise(0x16);
  }
  if ((DAT_00413040 & 2) != 0) {
    BVar4 = IsProcessorFeaturePresent(0x17);
    if (BVar4 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  ___vcrt_getptd_noexit
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

LPVOID ___vcrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  LPVOID pvVar1;
  int iVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  
  if (DAT_00413020 == 0xffffffff) {
    return (LPVOID)0x0;
  }
  dwErrCode = GetLastError();
  pvVar1 = (LPVOID)___vcrt_FlsGetValue(DAT_00413020);
  if (pvVar1 == (LPVOID)0xffffffff) {
LAB_00402dce:
    pvVar1 = (LPVOID)0x0;
    goto LAB_00402e14;
  }
  if (pvVar1 != (LPVOID)0x0) goto LAB_00402e14;
  iVar2 = ___vcrt_FlsSetValue(DAT_00413020,(LPVOID)0xffffffff);
  if (iVar2 == 0) goto LAB_00402dce;
  pvVar3 = (LPVOID)FUN_00404f3f(1,0x28);
  if (pvVar3 == (LPVOID)0x0) {
LAB_00402df6:
    ___vcrt_FlsSetValue(DAT_00413020,(LPVOID)0x0);
    pvVar1 = (LPVOID)0x0;
    pvVar4 = pvVar3;
  }
  else {
    iVar2 = ___vcrt_FlsSetValue(DAT_00413020,pvVar3);
    if (iVar2 == 0) goto LAB_00402df6;
    pvVar4 = (void *)0x0;
    pvVar1 = pvVar3;
  }
  FUN_00403d94(pvVar4);
LAB_00402e14:
  SetLastError(dwErrCode);
  return pvVar1;
}



// Library Function - Single Match
//  ___vcrt_initialize_ptd
// 
// Library: Visual Studio 2019 Release

uint ___vcrt_initialize_ptd(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ___vcrt_FlsAlloc(FUN_00402d64);
  DAT_00413020 = uVar1;
  if (uVar1 != 0xffffffff) {
    iVar2 = ___vcrt_FlsSetValue(uVar1,&DAT_00413be8);
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    uVar1 = ___vcrt_uninitialize_ptd();
  }
  return uVar1 & 0xffffff00;
}



// Library Function - Single Match
//  ___vcrt_uninitialize_ptd
// 
// Library: Visual Studio 2019 Release

undefined4 ___vcrt_uninitialize_ptd(void)

{
  DWORD DVar1;
  
  DVar1 = DAT_00413020;
  if (DAT_00413020 != 0xffffffff) {
    DVar1 = ___vcrt_FlsFree(DAT_00413020);
    DAT_00413020 = 0xffffffff;
  }
  return CONCAT31((int3)(DVar1 >> 8),1);
}



// Library Function - Single Match
//  ___vcrt_initialize_locks
// 
// Library: Visual Studio 2019 Release

undefined4 ___vcrt_initialize_locks(void)

{
  int iVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  
  p_Var3 = (LPCRITICAL_SECTION)&DAT_00413c10;
  uVar2 = 0;
  do {
    iVar1 = ___vcrt_InitializeCriticalSectionEx(p_Var3,4000,0);
    if (iVar1 == 0) {
      uVar2 = ___vcrt_uninitialize_locks();
      return uVar2 & 0xffffff00;
    }
    DAT_00413c28 = DAT_00413c28 + 1;
    uVar2 = uVar2 + 0x18;
    p_Var3 = p_Var3 + 1;
  } while (uVar2 < 0x18);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// Library Function - Single Match
//  ___vcrt_uninitialize_locks
// 
// Library: Visual Studio 2019 Release

undefined4 ___vcrt_uninitialize_locks(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_00413c28 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_00413bf8 + DAT_00413c28 * 0x18);
    iVar1 = DAT_00413c28;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_00413c28 = DAT_00413c28 + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
      in_EAX = extraout_EAX;
    } while (iVar1 != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  __global_unwind2
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402f09,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  __local_unwind2
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __cdecl __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  void *local_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &LAB_00402f11;
  local_20 = ExceptionList;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_0040302b();
    }
  }
  ExceptionList = local_20;
  return;
}



// Library Function - Single Match
//  __NLG_Notify1
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00413038 = param_1;
  DAT_00413034 = in_EAX;
  DAT_0041303c = unaff_EBP;
  return in_EAX;
}



// Library Function - Single Match
//  __NLG_Notify
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00413038 = param_1;
  DAT_00413034 = in_EAX;
  DAT_0041303c = unaff_EBP;
  return;
}



void FUN_0040302b(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



// Library Function - Single Match
//  struct HINSTANCE__ * __cdecl try_get_first_available_module(enum `anonymous
// namespace'::module_id const * const,enum `anonymous namespace'::module_id const * const)
// 
// Library: Visual Studio 2019 Release

HINSTANCE__ * __cdecl try_get_first_available_module(module_id *param_1,module_id *param_2)

{
  int *piVar1;
  HINSTANCE__ *pHVar2;
  LPCWSTR lpLibFileName;
  HMODULE hLibModule;
  DWORD DVar3;
  int iVar4;
  
  do {
    if (param_1 == param_2) {
      return (HINSTANCE__ *)0x0;
    }
    piVar1 = (int *)(&DAT_00413c68 + *param_1 * 4);
    pHVar2 = (HINSTANCE__ *)*piVar1;
    if (pHVar2 == (HINSTANCE__ *)0x0) {
      lpLibFileName = (LPCWSTR)(&PTR_u_api_ms_win_core_fibers_l1_1_1_0040db10)[*param_1];
      hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
      if ((hLibModule != (HMODULE)0x0) ||
         (((DVar3 = GetLastError(), DVar3 == 0x57 &&
           (iVar4 = _wcsncmp(lpLibFileName,L"api-ms-",7), iVar4 != 0)) &&
          (hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0), hLibModule != (HMODULE)0x0))))
      {
        LOCK();
        iVar4 = *piVar1;
        *piVar1 = (int)hLibModule;
        UNLOCK();
        if (iVar4 == 0) {
          return hLibModule;
        }
        FreeLibrary(hLibModule);
        return hLibModule;
      }
      LOCK();
      *piVar1 = -1;
      UNLOCK();
    }
    else if (pHVar2 != (HINSTANCE__ *)0xffffffff) {
      return pHVar2;
    }
    param_1 = param_1 + 1;
  } while( true );
}



// Library Function - Single Match
//  void * __cdecl try_get_function(enum `anonymous namespace'::function_id,char const * const,enum
// A0x9d0f8d90::module_id const * const,enum A0x9d0f8d90::module_id const * const)
// 
// Library: Visual Studio 2019 Release

void * __cdecl
try_get_function(function_id param_1,char *param_2,module_id *param_3,module_id *param_4)

{
  int *piVar1;
  void *pvVar2;
  HINSTANCE__ *hModule;
  FARPROC pFVar3;
  
  piVar1 = (int *)(&DAT_00413c74 + param_1 * 4);
  pvVar2 = (void *)*piVar1;
  if (pvVar2 != (void *)0xffffffff) {
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    hModule = try_get_first_available_module(param_3,param_4);
    if ((hModule != (HINSTANCE__ *)0x0) &&
       (pFVar3 = GetProcAddress(hModule,param_2), pFVar3 != (FARPROC)0x0)) {
      LOCK();
      *piVar1 = (int)pFVar3;
      UNLOCK();
      return pFVar3;
    }
    LOCK();
    *piVar1 = -1;
    UNLOCK();
  }
  return (void *)0x0;
}



// Library Function - Single Match
//  ___vcrt_FlsAlloc
// 
// Library: Visual Studio 2019 Release

void __cdecl ___vcrt_FlsAlloc(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(0,"FlsAlloc",(module_id *)&DAT_0040dbb8,(module_id *)"FlsAlloc")
  ;
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00403146. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsAlloc();
  return;
}



// Library Function - Single Match
//  ___vcrt_FlsFree
// 
// Library: Visual Studio 2019 Release

void __cdecl ___vcrt_FlsFree(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(1,"FlsFree",(module_id *)&DAT_0040dbcc,(module_id *)"FlsFree");
  if (pcVar1 == (code *)0x0) {
    TlsFree(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar1)();
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_FlsGetValue
// 
// Library: Visual Studio 2019 Release

void __cdecl ___vcrt_FlsGetValue(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(2,"FlsGetValue",(module_id *)&DAT_0040dbdc,
                                    (module_id *)"FlsGetValue");
  if (pcVar1 == (code *)0x0) {
    TlsGetValue(param_1);
  }
  else {
    guard_check_icall();
    (*pcVar1)();
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_FlsSetValue
// 
// Library: Visual Studio 2019 Release

void __cdecl ___vcrt_FlsSetValue(DWORD param_1,LPVOID param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(3,"FlsSetValue",(module_id *)&DAT_0040dbf0,
                                    (module_id *)"FlsSetValue");
  if (pcVar1 == (code *)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar1)();
  }
  return;
}



// Library Function - Single Match
//  ___vcrt_InitializeCriticalSectionEx
// 
// Library: Visual Studio 2019 Release

void __cdecl
___vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(4,"InitializeCriticalSectionEx",(module_id *)&DAT_0040dc04,
                                    (module_id *)"InitializeCriticalSectionEx");
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar1)(param_1,param_2,param_3);
  }
  return;
}



ulonglong __cdecl FUN_00403250(uint *param_1,uint *param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint *puVar48;
  undefined4 *puVar49;
  undefined4 *puVar50;
  uint *puVar51;
  undefined4 *puVar52;
  undefined4 *puVar53;
  uint uVar54;
  ulonglong uVar55;
  
  if ((param_2 < param_1) && (param_1 < (uint *)(param_3 + (int)param_2))) {
    puVar49 = (undefined4 *)((int)param_2 + param_3);
    puVar52 = (undefined4 *)((int)param_1 + param_3);
    uVar46 = param_3;
    uVar47 = param_3;
    if (0x1f < param_3) {
      if ((DAT_00413010 >> 1 & 1) == 0) {
        if (((uint)puVar52 & 3) != 0) {
          uVar47 = (uint)puVar52 & 3;
          param_3 = param_3 - uVar47;
          do {
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            puVar49 = (undefined4 *)((int)puVar49 + -1);
            puVar52 = (undefined4 *)((int)puVar52 - 1);
            uVar47 = uVar47 - 1;
          } while (uVar47 != 0);
        }
        uVar46 = param_3;
        if (0x1f < param_3) {
          uVar46 = param_3 >> 2;
          while( true ) {
            if (uVar46 == 0) break;
            uVar46 = uVar46 - 1;
            puVar52[-1] = puVar49[-1];
            puVar49 = puVar49 + -1;
            puVar52 = puVar52 + -1;
          }
          switch(param_3 & 3) {
          case 0:
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 1:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 2:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar49 + -2);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          case 3:
            *(undefined1 *)((int)puVar52 - 1) = *(undefined1 *)((int)puVar49 + -1);
            *(undefined1 *)((int)puVar52 - 2) = *(undefined1 *)((int)puVar49 + -2);
            *(undefined1 *)((int)puVar52 - 3) = *(undefined1 *)((int)puVar49 + -3);
            return CONCAT44(param_3,param_1) & 0x3ffffffff;
          }
        }
      }
      else {
        while (puVar50 = puVar49, puVar53 = puVar52, ((uint)puVar52 & 0xf) != 0) {
          puVar49 = (undefined4 *)((int)puVar49 + -1);
          puVar52 = (undefined4 *)((int)puVar52 + -1);
          *(undefined1 *)puVar52 = *(undefined1 *)puVar49;
          uVar46 = uVar46 - 1;
        }
        do {
          puVar49 = puVar50;
          puVar52 = puVar53;
          if (uVar46 < 0x80) break;
          puVar49 = puVar50 + -0x20;
          puVar52 = puVar53 + -0x20;
          uVar3 = puVar50[-0x1f];
          uVar4 = puVar50[-0x1e];
          uVar5 = puVar50[-0x1d];
          uVar6 = puVar50[-0x1c];
          uVar7 = puVar50[-0x1b];
          uVar8 = puVar50[-0x1a];
          uVar9 = puVar50[-0x19];
          uVar10 = puVar50[-0x18];
          uVar11 = puVar50[-0x17];
          uVar12 = puVar50[-0x16];
          uVar13 = puVar50[-0x15];
          uVar14 = puVar50[-0x14];
          uVar15 = puVar50[-0x13];
          uVar16 = puVar50[-0x12];
          uVar17 = puVar50[-0x11];
          uVar18 = puVar50[-0x10];
          uVar19 = puVar50[-0xf];
          uVar20 = puVar50[-0xe];
          uVar21 = puVar50[-0xd];
          uVar22 = puVar50[-0xc];
          uVar23 = puVar50[-0xb];
          uVar24 = puVar50[-10];
          uVar25 = puVar50[-9];
          uVar26 = puVar50[-8];
          uVar27 = puVar50[-7];
          uVar28 = puVar50[-6];
          uVar29 = puVar50[-5];
          uVar30 = puVar50[-4];
          uVar31 = puVar50[-3];
          uVar32 = puVar50[-2];
          uVar33 = puVar50[-1];
          *puVar52 = *puVar49;
          puVar53[-0x1f] = uVar3;
          puVar53[-0x1e] = uVar4;
          puVar53[-0x1d] = uVar5;
          puVar53[-0x1c] = uVar6;
          puVar53[-0x1b] = uVar7;
          puVar53[-0x1a] = uVar8;
          puVar53[-0x19] = uVar9;
          puVar53[-0x18] = uVar10;
          puVar53[-0x17] = uVar11;
          puVar53[-0x16] = uVar12;
          puVar53[-0x15] = uVar13;
          puVar53[-0x14] = uVar14;
          puVar53[-0x13] = uVar15;
          puVar53[-0x12] = uVar16;
          puVar53[-0x11] = uVar17;
          puVar53[-0x10] = uVar18;
          puVar53[-0xf] = uVar19;
          puVar53[-0xe] = uVar20;
          puVar53[-0xd] = uVar21;
          puVar53[-0xc] = uVar22;
          puVar53[-0xb] = uVar23;
          puVar53[-10] = uVar24;
          puVar53[-9] = uVar25;
          puVar53[-8] = uVar26;
          puVar53[-7] = uVar27;
          puVar53[-6] = uVar28;
          puVar53[-5] = uVar29;
          puVar53[-4] = uVar30;
          puVar53[-3] = uVar31;
          puVar53[-2] = uVar32;
          puVar53[-1] = uVar33;
          uVar46 = uVar46 - 0x80;
          puVar50 = puVar49;
          puVar53 = puVar52;
        } while ((uVar46 & 0xffffff80) != 0);
        puVar50 = puVar49;
        puVar53 = puVar52;
        if (0x1f < uVar46) {
          do {
            puVar49 = puVar50 + -8;
            puVar52 = puVar53 + -8;
            uVar3 = puVar50[-7];
            uVar4 = puVar50[-6];
            uVar5 = puVar50[-5];
            uVar6 = puVar50[-4];
            uVar7 = puVar50[-3];
            uVar8 = puVar50[-2];
            uVar9 = puVar50[-1];
            *puVar52 = *puVar49;
            puVar53[-7] = uVar3;
            puVar53[-6] = uVar4;
            puVar53[-5] = uVar5;
            puVar53[-4] = uVar6;
            puVar53[-3] = uVar7;
            puVar53[-2] = uVar8;
            puVar53[-1] = uVar9;
            uVar46 = uVar46 - 0x20;
            puVar50 = puVar49;
            puVar53 = puVar52;
          } while ((uVar46 & 0xffffffe0) != 0);
        }
      }
    }
    for (; (uVar46 & 0xfffffffc) != 0; uVar46 = uVar46 - 4) {
      puVar52 = puVar52 + -1;
      puVar49 = puVar49 + -1;
      *puVar52 = *puVar49;
    }
    for (; uVar46 != 0; uVar46 = uVar46 - 1) {
      puVar52 = (undefined4 *)((int)puVar52 - 1);
      puVar49 = (undefined4 *)((int)puVar49 + -1);
      *(undefined1 *)puVar52 = *(undefined1 *)puVar49;
    }
    return CONCAT44(uVar47,param_1);
  }
  uVar46 = param_3;
  puVar51 = param_1;
  if (0x1f < param_3) {
    if (param_3 < 0x80) {
      if ((DAT_00413010 >> 1 & 1) != 0) {
LAB_0040371d:
        if (uVar46 == 0) goto LAB_00403780;
        for (param_3 = uVar46 >> 5; param_3 != 0; param_3 = param_3 - 1) {
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          uVar2 = param_2[3];
          uVar34 = param_2[4];
          uVar35 = param_2[5];
          uVar36 = param_2[6];
          uVar37 = param_2[7];
          *puVar51 = *param_2;
          puVar51[1] = uVar47;
          puVar51[2] = uVar54;
          puVar51[3] = uVar2;
          puVar51[4] = uVar34;
          puVar51[5] = uVar35;
          puVar51[6] = uVar36;
          puVar51[7] = uVar37;
          param_2 = param_2 + 8;
          puVar51 = puVar51 + 8;
        }
        goto LAB_0040374b;
      }
LAB_00403477:
      uVar46 = (uint)param_1 & 3;
      while (uVar46 != 0) {
        *(char *)puVar51 = (char)*param_2;
        param_3 = param_3 - 1;
        param_2 = (uint *)((int)param_2 + 1);
        puVar51 = (uint *)((int)puVar51 + 1);
        uVar46 = (uint)puVar51 & 3;
      }
    }
    else {
      if ((DAT_00413be0 >> 1 & 1) != 0) {
        for (; uVar46 != 0; uVar46 = uVar46 - 1) {
          *(char *)puVar51 = (char)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
          puVar51 = (uint *)((int)puVar51 + 1);
        }
        return CONCAT44(param_3,param_1);
      }
      if (((((uint)param_1 ^ (uint)param_2) & 0xf) == 0) && ((DAT_00413010 >> 1 & 1) != 0)) {
        if (((uint)param_2 & 0xf) != 0) {
          uVar47 = 0x10 - ((uint)param_2 & 0xf);
          param_3 = param_3 - uVar47;
          for (uVar46 = uVar47 & 3; uVar46 != 0; uVar46 = uVar46 - 1) {
            *(char *)puVar51 = (char)*param_2;
            param_2 = (uint *)((int)param_2 + 1);
            puVar51 = (uint *)((int)puVar51 + 1);
          }
          for (uVar47 = uVar47 >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
            *puVar51 = *param_2;
            param_2 = param_2 + 1;
            puVar51 = puVar51 + 1;
          }
        }
        uVar46 = param_3 & 0x7f;
        for (param_3 = param_3 >> 7; param_3 != 0; param_3 = param_3 - 1) {
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          uVar2 = param_2[3];
          uVar34 = param_2[4];
          uVar35 = param_2[5];
          uVar36 = param_2[6];
          uVar37 = param_2[7];
          uVar38 = param_2[8];
          uVar39 = param_2[9];
          uVar40 = param_2[10];
          uVar41 = param_2[0xb];
          uVar42 = param_2[0xc];
          uVar43 = param_2[0xd];
          uVar44 = param_2[0xe];
          uVar45 = param_2[0xf];
          *puVar51 = *param_2;
          puVar51[1] = uVar47;
          puVar51[2] = uVar54;
          puVar51[3] = uVar2;
          puVar51[4] = uVar34;
          puVar51[5] = uVar35;
          puVar51[6] = uVar36;
          puVar51[7] = uVar37;
          puVar51[8] = uVar38;
          puVar51[9] = uVar39;
          puVar51[10] = uVar40;
          puVar51[0xb] = uVar41;
          puVar51[0xc] = uVar42;
          puVar51[0xd] = uVar43;
          puVar51[0xe] = uVar44;
          puVar51[0xf] = uVar45;
          uVar47 = param_2[0x11];
          uVar54 = param_2[0x12];
          uVar2 = param_2[0x13];
          uVar34 = param_2[0x14];
          uVar35 = param_2[0x15];
          uVar36 = param_2[0x16];
          uVar37 = param_2[0x17];
          uVar38 = param_2[0x18];
          uVar39 = param_2[0x19];
          uVar40 = param_2[0x1a];
          uVar41 = param_2[0x1b];
          uVar42 = param_2[0x1c];
          uVar43 = param_2[0x1d];
          uVar44 = param_2[0x1e];
          uVar45 = param_2[0x1f];
          puVar51[0x10] = param_2[0x10];
          puVar51[0x11] = uVar47;
          puVar51[0x12] = uVar54;
          puVar51[0x13] = uVar2;
          puVar51[0x14] = uVar34;
          puVar51[0x15] = uVar35;
          puVar51[0x16] = uVar36;
          puVar51[0x17] = uVar37;
          puVar51[0x18] = uVar38;
          puVar51[0x19] = uVar39;
          puVar51[0x1a] = uVar40;
          puVar51[0x1b] = uVar41;
          puVar51[0x1c] = uVar42;
          puVar51[0x1d] = uVar43;
          puVar51[0x1e] = uVar44;
          puVar51[0x1f] = uVar45;
          param_2 = param_2 + 0x20;
          puVar51 = puVar51 + 0x20;
        }
        goto LAB_0040371d;
      }
      if (((DAT_00413be0 & 1) == 0) || (((uint)param_1 & 3) != 0)) goto LAB_00403477;
      if (((uint)param_2 & 3) == 0) {
        if (((uint)param_1 >> 2 & 1) != 0) {
          uVar46 = *param_2;
          param_3 = param_3 - 4;
          param_2 = param_2 + 1;
          *param_1 = uVar46;
          param_1 = param_1 + 1;
        }
        if (((uint)param_1 >> 3 & 1) != 0) {
          uVar1 = *(undefined8 *)param_2;
          param_3 = param_3 - 8;
          param_2 = param_2 + 2;
          *(undefined8 *)param_1 = uVar1;
          param_1 = param_1 + 2;
        }
        if (((uint)param_2 & 7) == 0) {
          puVar51 = param_2 + -2;
          uVar46 = *param_2;
          uVar47 = param_2[1];
          do {
            puVar48 = puVar51;
            uVar34 = puVar48[8];
            uVar35 = puVar48[9];
            param_3 = param_3 - 0x30;
            uVar36 = puVar48[6];
            uVar37 = puVar48[7];
            uVar38 = puVar48[8];
            uVar39 = puVar48[9];
            uVar54 = puVar48[0xe];
            uVar2 = puVar48[0xf];
            uVar40 = puVar48[10];
            uVar41 = puVar48[0xb];
            uVar42 = puVar48[0xc];
            uVar43 = puVar48[0xd];
            param_1[2] = uVar46;
            param_1[3] = uVar47;
            param_1[4] = uVar34;
            param_1[5] = uVar35;
            param_1[6] = uVar36;
            param_1[7] = uVar37;
            param_1[8] = uVar38;
            param_1[9] = uVar39;
            param_1[10] = uVar40;
            param_1[0xb] = uVar41;
            param_1[0xc] = uVar42;
            param_1[0xd] = uVar43;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar54;
            uVar47 = uVar2;
          } while (0x2f < param_3);
          puVar48 = puVar48 + 0xe;
        }
        else if (((uint)param_2 >> 3 & 1) == 0) {
          puVar51 = param_2 + -1;
          uVar46 = *param_2;
          uVar47 = param_2[1];
          uVar54 = param_2[2];
          do {
            puVar48 = puVar51;
            uVar36 = puVar48[8];
            param_3 = param_3 - 0x30;
            uVar37 = puVar48[5];
            uVar38 = puVar48[6];
            uVar39 = puVar48[7];
            uVar40 = puVar48[8];
            uVar2 = puVar48[0xd];
            uVar34 = puVar48[0xe];
            uVar35 = puVar48[0xf];
            uVar41 = puVar48[9];
            uVar42 = puVar48[10];
            uVar43 = puVar48[0xb];
            uVar44 = puVar48[0xc];
            param_1[1] = uVar46;
            param_1[2] = uVar47;
            param_1[3] = uVar54;
            param_1[4] = uVar36;
            param_1[5] = uVar37;
            param_1[6] = uVar38;
            param_1[7] = uVar39;
            param_1[8] = uVar40;
            param_1[9] = uVar41;
            param_1[10] = uVar42;
            param_1[0xb] = uVar43;
            param_1[0xc] = uVar44;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar2;
            uVar47 = uVar34;
            uVar54 = uVar35;
          } while (0x2f < param_3);
          puVar48 = puVar48 + 0xd;
        }
        else {
          puVar51 = param_2 + -3;
          uVar46 = *param_2;
          do {
            puVar48 = puVar51;
            uVar54 = puVar48[8];
            uVar2 = puVar48[9];
            uVar34 = puVar48[10];
            param_3 = param_3 - 0x30;
            uVar35 = puVar48[7];
            uVar36 = puVar48[8];
            uVar37 = puVar48[9];
            uVar38 = puVar48[10];
            uVar47 = puVar48[0xf];
            uVar39 = puVar48[0xb];
            uVar40 = puVar48[0xc];
            uVar41 = puVar48[0xd];
            uVar42 = puVar48[0xe];
            param_1[3] = uVar46;
            param_1[4] = uVar54;
            param_1[5] = uVar2;
            param_1[6] = uVar34;
            param_1[7] = uVar35;
            param_1[8] = uVar36;
            param_1[9] = uVar37;
            param_1[10] = uVar38;
            param_1[0xb] = uVar39;
            param_1[0xc] = uVar40;
            param_1[0xd] = uVar41;
            param_1[0xe] = uVar42;
            param_1 = param_1 + 0xc;
            puVar51 = puVar48 + 0xc;
            uVar46 = uVar47;
          } while (0x2f < param_3);
          puVar48 = puVar48 + 0xf;
        }
        for (; 0xf < param_3; param_3 = param_3 - 0x10) {
          uVar46 = *puVar48;
          uVar47 = puVar48[1];
          uVar54 = puVar48[2];
          uVar2 = puVar48[3];
          puVar48 = puVar48 + 4;
          *param_1 = uVar46;
          param_1[1] = uVar47;
          param_1[2] = uVar54;
          param_1[3] = uVar2;
          param_1 = param_1 + 4;
        }
        if ((param_3 >> 2 & 1) != 0) {
          uVar46 = *puVar48;
          param_3 = param_3 - 4;
          puVar48 = puVar48 + 1;
          *param_1 = uVar46;
          param_1 = param_1 + 1;
        }
        if ((param_3 >> 3 & 1) != 0) {
          param_3 = param_3 - 8;
          *(undefined8 *)param_1 = *(undefined8 *)puVar48;
        }
                    // WARNING: Could not recover jumptable at 0x00403475. Too many branches
                    // WARNING: Treating indirect jump as call
        uVar55 = (*(code *)(&switchD_004034a5::switchdataD_004034b4)[param_3])();
        return uVar55;
      }
    }
    uVar46 = param_3;
    if (0x1f < param_3) {
      for (uVar46 = param_3 >> 2; uVar46 != 0; uVar46 = uVar46 - 1) {
        *puVar51 = *param_2;
        param_2 = param_2 + 1;
        puVar51 = puVar51 + 1;
      }
      switch(param_3 & 3) {
      case 0:
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 1:
        *(char *)puVar51 = (char)*param_2;
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 2:
        *(char *)puVar51 = (char)*param_2;
        *(undefined1 *)((int)puVar51 + 1) = *(undefined1 *)((int)param_2 + 1);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      case 3:
        *(char *)puVar51 = (char)*param_2;
        *(undefined1 *)((int)puVar51 + 1) = *(undefined1 *)((int)param_2 + 1);
        *(undefined1 *)((int)puVar51 + 2) = *(undefined1 *)((int)param_2 + 2);
        return CONCAT44(param_3,param_1) & 0x3ffffffff;
      }
    }
  }
LAB_0040374b:
  if ((uVar46 & 0x1f) != 0) {
    for (uVar47 = (uVar46 & 0x1f) >> 2; uVar47 != 0; uVar47 = uVar47 - 1) {
      param_3 = *param_2;
      *puVar51 = param_3;
      puVar51 = puVar51 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar46 = uVar46 & 3; uVar46 != 0; uVar46 = uVar46 - 1) {
      *(char *)puVar51 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar51 = (uint *)((int)puVar51 + 1);
    }
  }
LAB_00403780:
  return CONCAT44(param_3,param_1);
}



// WARNING: Restarted to delay deadcode elimination for space: stack
// Library Function - Single Match
//  __CallSettingFrame@12
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



void __cdecl FUN_00403d94(void *param_1)

{
  FID_conflict__free(param_1);
  return;
}



void FUN_00403db1(size_t param_1)

{
  __malloc_base(param_1);
  return;
}



// Library Function - Single Match
//  __seh_filter_exe
// 
// Library: Visual Studio 2017 Release

undefined4 __cdecl __seh_filter_exe(uint param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  
  piVar5 = (int *)___acrt_getptd_noexit();
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  puVar1 = (uint *)*piVar5;
  for (puVar8 = puVar1; puVar8 != puVar1 + 0x24; puVar8 = puVar8 + 3) {
    if (*puVar8 == param_1) goto LAB_00403df4;
  }
  puVar8 = (uint *)0x0;
LAB_00403df4:
  if (puVar8 == (uint *)0x0) {
    return 0;
  }
  pcVar2 = (code *)puVar8[2];
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  if (pcVar2 == (code *)0x5) {
    puVar8[2] = 0;
    return 1;
  }
  if (pcVar2 == (code *)0x1) {
    return 0xffffffff;
  }
  iVar3 = piVar5[1];
  piVar5[1] = param_2;
  if (puVar8[1] != 8) {
    uVar10 = puVar8[1];
    puVar8[2] = 0;
    guard_check_icall();
    (*pcVar2)(uVar10);
    goto LAB_00403f01;
  }
  for (puVar6 = puVar1 + 9; puVar6 != puVar1 + 0x24; puVar6 = puVar6 + 3) {
    puVar6[2] = 0;
  }
  iVar4 = piVar5[2];
  iVar7 = iVar4;
  if (*puVar8 < 0xc0000092) {
    if (*puVar8 == 0xc0000091) {
      iVar7 = 0x84;
    }
    else if (*puVar8 == 0xc000008d) {
      iVar7 = 0x82;
    }
    else if (*puVar8 == 0xc000008e) {
      iVar7 = 0x83;
    }
    else if (*puVar8 == 0xc000008f) {
      iVar7 = 0x86;
    }
    else {
      if (*puVar8 != 0xc0000090) goto LAB_00403ede;
      iVar7 = 0x81;
    }
LAB_00403edb:
    piVar5[2] = iVar7;
  }
  else {
    if (*puVar8 == 0xc0000092) {
      iVar7 = 0x8a;
      goto LAB_00403edb;
    }
    if (*puVar8 == 0xc0000093) {
      iVar7 = 0x85;
      goto LAB_00403edb;
    }
    if (*puVar8 == 0xc00002b4) {
      iVar7 = 0x8e;
      goto LAB_00403edb;
    }
    if (*puVar8 == 0xc00002b5) {
      iVar7 = 0x8d;
      goto LAB_00403edb;
    }
  }
LAB_00403ede:
  uVar9 = 8;
  guard_check_icall();
  (*pcVar2)(uVar9,iVar7);
  piVar5[2] = iVar4;
LAB_00403f01:
  piVar5[1] = iVar3;
  return 0xffffffff;
}



undefined4 FUN_00403f16(void)

{
  return DAT_00413c8c;
}



void __cdecl FUN_00403f1c(undefined4 param_1)

{
  DAT_00413c8c = param_1;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  int (__cdecl*__cdecl __crt_fast_encode_pointer<int (__cdecl*)(void)>(int
// (__cdecl*const)(void)))(void)
//  void (__cdecl** __cdecl __crt_fast_encode_pointer<void (__cdecl**)(void)>(void (__cdecl**
// const)(void)))(void)
// 
// Library: Visual Studio 2017 Release

uint __cdecl __crt_fast_encode_pointer<>(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0x20 - ((byte)DAT_00413004 & 0x1f) & 0x1f;
  return (param_1 >> bVar1 | param_1 << 0x20 - bVar1) ^ DAT_00413004;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___acrt_has_user_matherr
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 ___acrt_has_user_matherr(void)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = (byte)DAT_00413004 & 0x1f;
  uVar1 = (DAT_00413004 ^ _DAT_00413c90) >> bVar2 | (DAT_00413004 ^ _DAT_00413c90) << 0x20 - bVar2;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 != 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00403f62(undefined4 param_1)

{
  _DAT_00413c90 = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___acrt_invoke_user_matherr
// 
// Library: Visual Studio 2017 Release

undefined4 __cdecl ___acrt_invoke_user_matherr(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = (byte)DAT_00413004 & 0x1f;
  pcVar3 = (code *)((DAT_00413004 ^ _DAT_00413c90) >> bVar2 |
                   (DAT_00413004 ^ _DAT_00413c90) << 0x20 - bVar2);
  if (pcVar3 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    guard_check_icall();
    uVar1 = (*pcVar3)(param_1);
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___setusermatherr
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___setusermatherr(uint param_1)

{
  _DAT_00413c90 = __crt_fast_encode_pointer<>(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  int __cdecl common_configure_argv<wchar_t>(enum _crt_argv_mode)
// 
// Library: Visual Studio 2017 Release

int __cdecl common_configure_argv<wchar_t>(_crt_argv_mode param_1)

{
  wchar_t *pwVar1;
  int iVar2;
  int *piVar3;
  wchar_t **ppwVar4;
  wchar_t **ppwVar5;
  wchar_t *local_14;
  uint local_10;
  wchar_t **local_c;
  uint local_8;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if ((param_1 == 2) || (param_1 == 1)) {
    iVar2 = 0;
    GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_00413c98,0x104);
    _DAT_00413f00 = &DAT_00413c98;
    local_14 = DAT_00413f14;
    if ((DAT_00413f14 == (wchar_t *)0x0) || (*DAT_00413f14 == L'\0')) {
      local_14 = (wchar_t *)&DAT_00413c98;
    }
    local_8 = 0;
    local_10 = 0;
    parse_command_line<wchar_t>(local_14,(wchar_t **)0x0,(wchar_t *)0x0,&local_8,&local_10);
    ppwVar4 = (wchar_t **)___acrt_allocate_buffer_for_argv(local_8,local_10,2);
    ppwVar5 = ppwVar4;
    if (ppwVar4 == (wchar_t **)0x0) {
      piVar3 = __errno();
      iVar2 = 0xc;
      *piVar3 = 0xc;
    }
    else {
      parse_command_line<wchar_t>
                (local_14,ppwVar4,(wchar_t *)(ppwVar4 + local_8),&local_8,&local_10);
      if (param_1 == 1) {
        _DAT_00413f04 = local_8 - 1;
        ppwVar5 = (wchar_t **)0x0;
        _DAT_00413f0c = ppwVar4;
      }
      else {
        local_c = (wchar_t **)0x0;
        iVar2 = FUN_00405fc6(ppwVar4,&local_c);
        ppwVar4 = local_c;
        if (iVar2 == 0) {
          _DAT_00413f04 = 0;
          pwVar1 = *local_c;
          while (pwVar1 != (wchar_t *)0x0) {
            local_c = local_c + 1;
            _DAT_00413f04 = _DAT_00413f04 + 1;
            pwVar1 = *local_c;
          }
          local_c = (wchar_t **)0x0;
          iVar2 = 0;
          _DAT_00413f0c = ppwVar4;
        }
        FID_conflict__free(local_c);
        local_c = (wchar_t **)0x0;
      }
    }
    FID_conflict__free(ppwVar5);
  }
  else {
    piVar3 = __errno();
    iVar2 = 0x16;
    *piVar3 = 0x16;
    FUN_00405844();
  }
  return iVar2;
}



// Library Function - Single Match
//  void __cdecl parse_command_line<wchar_t>(wchar_t *,wchar_t * *,wchar_t *,unsigned int *,unsigned
// int *)
// 
// Library: Visual Studio 2017 Release

void __cdecl
parse_command_line<wchar_t>
          (wchar_t *param_1,wchar_t **param_2,wchar_t *param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  bool bVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  uint uVar5;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (wchar_t **)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar1 = false;
  bVar2 = false;
  do {
    wVar3 = L'\"';
    if (*param_1 == L'\"') {
      bVar1 = !bVar1;
      bVar2 = bVar1;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (wchar_t *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      wVar3 = *param_1;
      if (wVar3 == L'\0') goto LAB_00404176;
    }
    param_1 = param_1 + 1;
  } while ((bVar2) || ((wVar3 != L' ' && (wVar3 != L'\t'))));
  if (param_3 != (wchar_t *)0x0) {
    param_3[-1] = L'\0';
  }
LAB_00404176:
  bVar1 = false;
  while( true ) {
    wVar3 = *param_1;
    if (wVar3 != L'\0') {
      while ((wVar3 == L' ' || (wVar3 == L'\t'))) {
        param_1 = param_1 + 1;
        wVar3 = *param_1;
      }
    }
    if (wVar3 == L'\0') break;
    if (param_2 != (wchar_t **)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar5 = 0;
      bVar2 = true;
      wVar3 = *param_1;
      pwVar4 = param_1;
      while (wVar3 == L'\\') {
        pwVar4 = pwVar4 + 1;
        uVar5 = uVar5 + 1;
        wVar3 = *pwVar4;
      }
      param_1 = pwVar4;
      if (wVar3 == L'\"') {
        if (((uVar5 & 1) == 0) && ((!bVar1 || (param_1 = pwVar4 + 1, *param_1 != L'\"')))) {
          bVar2 = false;
          bVar1 = !bVar1;
          param_1 = pwVar4;
        }
        uVar5 = uVar5 >> 1;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (wchar_t *)0x0) {
          *param_3 = L'\\';
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      wVar3 = *param_1;
      if ((wVar3 == L'\0') || ((!bVar1 && ((wVar3 == L' ' || (wVar3 == L'\t')))))) break;
      if (bVar2) {
        if (param_3 != (wchar_t *)0x0) {
          *param_3 = wVar3;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      param_1 = param_1 + 1;
    }
    if (param_3 != (wchar_t *)0x0) {
      *param_3 = L'\0';
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (wchar_t **)0x0) {
    *param_2 = (wchar_t *)0x0;
  }
  *param_4 = *param_4 + 1;
  return;
}



// Library Function - Single Match
//  ___acrt_allocate_buffer_for_argv
// 
// Library: Visual Studio 2017 Release

LPVOID __cdecl ___acrt_allocate_buffer_for_argv(uint param_1,uint param_2,uint param_3)

{
  LPVOID pvVar1;
  
  if ((param_1 < 0x3fffffff) && (param_2 < (uint)(0xffffffff / (ulonglong)param_3))) {
    if (param_2 * param_3 < ~(param_1 * 4)) {
      pvVar1 = __calloc_base(param_1 * 4 + param_2 * param_3,1);
      FID_conflict__free((void *)0x0);
      return pvVar1;
    }
  }
  return (LPVOID)0x0;
}



void __cdecl FUN_004042cf(_crt_argv_mode param_1)

{
  common_configure_argv<wchar_t>(param_1);
  return;
}



undefined4 FUN_004042da(void)

{
  wchar_t *_Memory;
  wchar_t **ppwVar1;
  undefined4 uVar2;
  
  if (DAT_00413ea8 != (wchar_t **)0x0) {
    return 0;
  }
  _Memory = (wchar_t *)FUN_0040692b();
  if (_Memory == (wchar_t *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    ppwVar1 = create_environment<wchar_t>(_Memory);
    if (ppwVar1 == (wchar_t **)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      DAT_00413ea8 = ppwVar1;
      DAT_00413eac = ppwVar1;
    }
    FID_conflict__free((void *)0x0);
  }
  FID_conflict__free(_Memory);
  return uVar2;
}



// Library Function - Single Match
//  wchar_t * * __cdecl create_environment<wchar_t>(wchar_t * const)
// 
// Library: Visual Studio 2017 Release

wchar_t ** __cdecl create_environment<wchar_t>(wchar_t *param_1)

{
  uint _SizeInWords;
  wchar_t wVar1;
  wchar_t wVar2;
  wchar_t **ppwVar3;
  wchar_t *pwVar4;
  errno_t eVar5;
  wchar_t *pwVar6;
  int iVar7;
  wchar_t **local_c;
  
  iVar7 = 0;
  wVar1 = *param_1;
  pwVar4 = param_1;
  while (wVar1 != L'\0') {
    if (wVar1 != L'=') {
      iVar7 = iVar7 + 1;
    }
    pwVar6 = pwVar4;
    do {
      wVar1 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar1 != L'\0');
    pwVar4 = pwVar4 + ((int)pwVar6 - (int)(pwVar4 + 1) >> 1) + 1;
    wVar1 = *pwVar4;
  }
  ppwVar3 = (wchar_t **)__calloc_base(iVar7 + 1,4);
  if (ppwVar3 != (wchar_t **)0x0) {
    wVar1 = *param_1;
    local_c = ppwVar3;
    while (wVar1 != L'\0') {
      pwVar4 = param_1;
      do {
        wVar2 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar2 != L'\0');
      _SizeInWords = ((int)pwVar4 - (int)(param_1 + 1) >> 1) + 1;
      if (wVar1 != L'=') {
        pwVar4 = (wchar_t *)__calloc_base(_SizeInWords,2);
        if (pwVar4 == (wchar_t *)0x0) {
          free_environment<wchar_t>(ppwVar3);
          ppwVar3 = (wchar_t **)0x0;
          FID_conflict__free((void *)0x0);
          break;
        }
        eVar5 = _wcscpy_s(pwVar4,_SizeInWords,param_1);
        if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *local_c = pwVar4;
        local_c = local_c + 1;
        FID_conflict__free((void *)0x0);
      }
      param_1 = param_1 + _SizeInWords;
      wVar1 = *param_1;
    }
  }
  FID_conflict__free((void *)0x0);
  return ppwVar3;
}



// Library Function - Single Match
//  void __cdecl free_environment<wchar_t>(wchar_t * * const)
// 
// Library: Visual Studio 2017 Release

void __cdecl free_environment<wchar_t>(wchar_t **param_1)

{
  wchar_t *_Memory;
  wchar_t **ppwVar1;
  
  if (param_1 != (wchar_t **)0x0) {
    _Memory = *param_1;
    ppwVar1 = param_1;
    while (_Memory != (wchar_t *)0x0) {
      FID_conflict__free(_Memory);
      ppwVar1 = ppwVar1 + 1;
      _Memory = *ppwVar1;
    }
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __thiscall __crt_state_management::dual_state_global<char * *>::uninitialize<void
// (__cdecl&)(char * * &)>(void (__cdecl&)(char * * &))
//  public: void __thiscall __crt_state_management::dual_state_global<wchar_t *
// *>::uninitialize<void (__cdecl&)(wchar_t * * &)>(void (__cdecl&)(wchar_t * * &))
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __thiscall uninitialize<>(void *this,undefined *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)((int)this + 4);
  for (; this != pvVar1; this = (void *)((int)this + 4)) {
    pvVar2 = this;
    guard_check_icall();
    (*(code *)param_1)(pvVar2);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl uninitialize_environment_internal<char>(char * * &)
//  void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * * &)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl uninitialize_environment_internal<>(undefined4 *param_1)

{
  if ((wchar_t **)*param_1 != DAT_00413eb0) {
    free_environment<wchar_t>((wchar_t **)*param_1);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl uninitialize_environment_internal<char>(char * * &)
//  void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * * &)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl uninitialize_environment_internal<>(undefined4 *param_1)

{
  if ((wchar_t **)*param_1 != DAT_00413eac) {
    free_environment<wchar_t>((wchar_t **)*param_1);
  }
  return;
}



void FUN_004044c5(void)

{
  uninitialize<>(&DAT_00413ea4,uninitialize_environment_internal<>);
  uninitialize<>(&DAT_00413ea8,uninitialize_environment_internal<>);
  free_environment<wchar_t>(DAT_00413eb0);
  free_environment<wchar_t>(DAT_00413eac);
  return;
}



undefined4 thunk_FUN_004042da(void)

{
  wchar_t *_Memory;
  wchar_t **ppwVar1;
  undefined4 uVar2;
  
  if (DAT_00413ea8 != (wchar_t **)0x0) {
    return 0;
  }
  _Memory = (wchar_t *)FUN_0040692b();
  if (_Memory == (wchar_t *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    ppwVar1 = create_environment<wchar_t>(_Memory);
    if (ppwVar1 == (wchar_t **)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      DAT_00413ea8 = ppwVar1;
      DAT_00413eac = ppwVar1;
    }
    FID_conflict__free((void *)0x0);
  }
  FID_conflict__free(_Memory);
  return uVar2;
}



// Library Function - Single Match
//  __get_wide_winmain_command_line
// 
// Library: Visual Studio 2019 Release

void __get_wide_winmain_command_line(void)

{
  bool bVar1;
  ushort *puVar2;
  ushort uVar3;
  
  puVar2 = DAT_00413f14;
  if (DAT_00413f14 == (ushort *)0x0) {
    puVar2 = &DAT_00413eb4;
  }
  bVar1 = false;
  do {
    uVar3 = *puVar2;
    if (uVar3 < 0x21) {
      if (uVar3 == 0) {
        return;
      }
      if (!bVar1) {
        do {
          if (0x20 < uVar3) {
            return;
          }
          puVar2 = puVar2 + 1;
          uVar3 = *puVar2;
        } while (uVar3 != 0);
        return;
      }
    }
    if (uVar3 == 0x22) {
      bVar1 = !bVar1;
    }
    puVar2 = puVar2 + 1;
  } while( true );
}



// Library Function - Single Match
//  __initterm
// 
// Library: Visual Studio 2017 Release

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = ~-(uint)(param_2 < param_1) & (uint)((int)param_2 + (3 - (int)param_1)) >> 2;
  if (uVar2 != 0) {
    do {
      pcVar1 = (code *)*param_1;
      if (pcVar1 != (code *)0x0) {
        guard_check_icall();
        (*pcVar1)();
      }
      param_1 = param_1 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar2);
  }
  return;
}



// Library Function - Single Match
//  __initterm_e
// 
// Library: Visual Studio 2019 Release

int __cdecl __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  
  do {
    if (param_1 == param_2) {
      return 0;
    }
    pcVar1 = (code *)*param_1;
    if (pcVar1 != (code *)0x0) {
      guard_check_icall();
      iVar2 = (*pcVar1)();
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_03b1d95aef87969028cfba75ccab2455>,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> &,class
// <lambda_22bdf7517842c4b3e53723af5aa32b9e> >(class <lambda_03b1d95aef87969028cfba75ccab2455>
// &&,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> &,class
// <lambda_22bdf7517842c4b3e53723af5aa32b9e> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  <>::operator()(param_2);
  FUN_004045f7();
  return;
}



void FUN_004045f7(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  public: __thiscall <lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()(void)const 
// 
// Library: Visual Studio 2017 Release

void __thiscall <>::operator()(<> *this)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (DAT_00413ec0 != '\0') {
    return;
  }
  LOCK();
  _DAT_00413eb8 = 1;
  UNLOCK();
  if (**(int **)this == 0) {
    bVar1 = (byte)DAT_00413004 & 0x1f;
    if (DAT_00413ebc != DAT_00413004) {
      uVar2 = DAT_00413004 ^ DAT_00413ebc;
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
      guard_check_icall();
      (*(code *)(uVar2 >> bVar1 | uVar2 << 0x20 - bVar1))(uVar3,uVar4,uVar5);
    }
  }
  else if (**(int **)this != 1) goto LAB_00404671;
  __execute_onexit_table();
LAB_00404671:
  if (**(int **)this == 0) {
    __initterm((undefined4 *)&DAT_0040d144,(undefined4 *)&DAT_0040d154);
  }
  __initterm((undefined4 *)&DAT_0040d158,(undefined4 *)&DAT_0040d15c);
  if (**(int **)(this + 4) == 0) {
    DAT_00413ec0 = '\x01';
    **(undefined1 **)(this + 8) = 1;
  }
  return;
}



bool __cdecl FUN_004046d3(int param_1)

{
  return param_1 == -0x1f928c9d;
}



// Library Function - Single Match
//  void __cdecl common_exit(int,enum _crt_exit_cleanup_mode,enum _crt_exit_return_mode)
// 
// Library: Visual Studio 2017 Release

void __cdecl common_exit(int param_1,_crt_exit_cleanup_mode param_2,_crt_exit_return_mode param_3)

{
  code *pcVar1;
  uint uVar2;
  _crt_exit_cleanup_mode *local_1c;
  _crt_exit_return_mode *local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_6;
  undefined1 local_5;
  
  if (param_3 == 0) {
    uVar2 = ___scrt_is_managed_app();
    if ((char)uVar2 != '\0') {
      try_cor_exit_process(param_1);
    }
  }
  local_1c = &param_2;
  local_5 = 0;
  local_18 = &param_3;
  local_14 = &local_5;
  local_c = 2;
  local_10 = 2;
  __crt_seh_guarded_call<void>::operator()<>
            (&local_6,(<> *)&local_10,(<> *)&local_1c,(<> *)&local_c);
  if (param_3 != 0) {
    return;
  }
  exit_or_terminate_process(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// Library Function - Single Match
//  void __cdecl exit_or_terminate_process(unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl exit_or_terminate_process(uint param_1)

{
  int iVar1;
  HANDLE hProcess;
  uint uExitCode;
  
  iVar1 = ___acrt_get_process_end_policy();
  if ((iVar1 != 1) && ((*(uint *)((int)ProcessEnvironmentBlock + 0x68) >> 8 & 1) == 0)) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  try_cor_exit_process(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



// Library Function - Single Match
//  void __cdecl try_cor_exit_process(unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl try_cor_exit_process(uint param_1)

{
  BOOL BVar1;
  FARPROC pFVar2;
  HMODULE local_8;
  
  local_8 = (HMODULE)0x0;
  BVar1 = GetModuleHandleExW(0,L"mscoree.dll",&local_8);
  if ((BVar1 != 0) && (pFVar2 = GetProcAddress(local_8,"CorExitProcess"), pFVar2 != (FARPROC)0x0)) {
    guard_check_icall();
    (*pFVar2)(param_1);
  }
  if (local_8 != (HMODULE)0x0) {
    FreeLibrary(local_8);
  }
  return;
}



void __cdecl FUN_004047e3(undefined4 param_1)

{
  DAT_00413ebc = param_1;
  return;
}



void FUN_004047f2(void)

{
  common_exit(0,2,1);
  return;
}



// Library Function - Single Match
//  __cexit
// 
// Library: Visual Studio 2019 Release

void __cdecl __cexit(void)

{
  common_exit(0,0,1);
  return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 2017 Release

void __cdecl __exit(int param_1)

{
  common_exit(param_1,2,0);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  __register_thread_local_exe_atexit_callback
// 
// Library: Visual Studio 2019 Release

void __cdecl __register_thread_local_exe_atexit_callback(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  
  if (DAT_00413ebc == DAT_00413004) {
    DAT_00413ebc = __crt_fast_encode_pointer<>(param_1);
    return;
  }
  uVar2 = ___acrt_getptd();
  pcVar1 = *(code **)(uVar2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  _exit
// 
// Library: Visual Studio 2019 Release

void __cdecl _exit(int _Code)

{
  common_exit(_Code,0,0);
  return;
}



// Library Function - Single Match
//  __set_fmode
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

errno_t __cdecl __set_fmode(int _Mode)

{
  int *piVar1;
  
  if (((_Mode != 0x4000) && (_Mode != 0x8000)) && (_Mode != 0x10000)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_00405844();
    return 0x16;
  }
  LOCK();
  DAT_0041406c = _Mode;
  UNLOCK();
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_e5124f882df8998aaf41531e079ba474>,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> &,class
// <lambda_e25ca0880e6ef98be67edffd8c599615> >(class <lambda_e5124f882df8998aaf41531e079ba474>
// &&,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> &,class
// <lambda_e25ca0880e6ef98be67edffd8c599615> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  undefined **ppuVar1;
  int *piVar2;
  
  ___acrt_lock(*(int *)param_1);
  for (piVar2 = &DAT_00414274; piVar2 != &DAT_00414278; piVar2 = piVar2 + 1) {
    if ((undefined **)*piVar2 != &PTR_DAT_00413580) {
      ppuVar1 = __updatetlocinfoEx_nolock(piVar2,&PTR_DAT_00413580);
      *piVar2 = (int)ppuVar1;
    }
  }
  FUN_004048f7();
  return;
}



void FUN_004048f7(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  ___acrt_set_locale_changed
// 
// Library: Visual Studio 2017 Release

undefined4 ___acrt_set_locale_changed(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00413ec4;
  LOCK();
  DAT_00413ec4 = 1;
  UNLOCK();
  return uVar1;
}



// Library Function - Single Match
//  ___acrt_uninitialize_locale
// 
// Library: Visual Studio 2017 Release

void ___acrt_uninitialize_locale(void)

{
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = 4;
  local_10 = 4;
  __crt_seh_guarded_call<void>::operator()<>(&local_5,(<> *)&local_10,(<> *)&local_5,(<> *)&local_c)
  ;
  return;
}



// Library Function - Single Match
//  __configthreadlocale
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __configthreadlocale(int _Flag)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar2 = ___acrt_getptd();
  uVar1 = *(uint *)(uVar2 + 0x350);
  if (_Flag == -1) {
    DAT_004136a0 = 0xffffffff;
  }
  else if (_Flag != 0) {
    if (_Flag == 1) {
      uVar4 = uVar1 | 2;
    }
    else {
      if (_Flag != 2) {
        piVar3 = __errno();
        *piVar3 = 0x16;
        FUN_00405844();
        return -1;
      }
      uVar4 = uVar1 & 0xfffffffd;
    }
    *(uint *)(uVar2 + 0x350) = uVar4;
  }
  return ((uVar1 & 2) == 0) + 1;
}



undefined4 FUN_00404999(void)

{
  return DAT_00413ec8;
}



// Library Function - Single Match
//  __set_new_mode
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 __cdecl __set_new_mode(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = DAT_00413ec8;
  if ((param_1 != 0) && (param_1 != 1)) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    FUN_00405844();
    return 0xffffffff;
  }
  LOCK();
  DAT_00413ec8 = param_1;
  UNLOCK();
  return uVar1;
}



undefined * FUN_004049cf(void)

{
  return &DAT_00413ecc;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_69a2805e680e0e292e8ba93315fe43a8>,class <lambda_f03950bc5685219e0bcd2087efbe011e> &,class
// <lambda_03fcd07e894ec930e3f35da366ca99d6> >(class <lambda_69a2805e680e0e292e8ba93315fe43a8>
// &&,class <lambda_f03950bc5685219e0bcd2087efbe011e> &,class
// <lambda_03fcd07e894ec930e3f35da366ca99d6> &&)
// 
// Library: Visual Studio 2017 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  int iVar1;
  
  ___acrt_lock(*(int *)param_1);
  iVar1 = <>::operator()(param_2);
  FUN_00404a1a();
  return iVar1;
}



void FUN_00404a1a(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_8e746cf0007f6ed984d6f78af1fec997>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,class
// <lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e> >(class <lambda_8e746cf0007f6ed984d6f78af1fec997>
// &&,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,class
// <lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e> &&)
// 
// Library: Visual Studio 2017 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  int iVar1;
  
  ___acrt_lock(*(int *)param_1);
  iVar1 = <>::operator()(param_2);
  FUN_00404a6b();
  return iVar1;
}



void FUN_00404a6b(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  public: int __thiscall <lambda_22ebabd17bc4fa466a2aca6d8deb888d>::operator()(void)const 
// 
// Library: Visual Studio 2017 Release

int __thiscall <>::operator()(<> *this)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  void *pvVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  
  puVar5 = (uint *)**(int **)this;
  if (puVar5 == (uint *)0x0) {
LAB_00404b98:
    iVar3 = -1;
  }
  else {
    bVar4 = (byte)DAT_00413004 & 0x1f;
    puVar10 = (uint *)((puVar5[1] ^ DAT_00413004) >> bVar4 |
                      (puVar5[1] ^ DAT_00413004) << 0x20 - bVar4);
    puVar8 = (uint *)((puVar5[2] ^ DAT_00413004) >> bVar4 |
                     (puVar5[2] ^ DAT_00413004) << 0x20 - bVar4);
    pvVar7 = (void *)((*puVar5 ^ DAT_00413004) >> bVar4 | (*puVar5 ^ DAT_00413004) << 0x20 - bVar4);
    pvVar2 = pvVar7;
    if (puVar10 == puVar8) {
      uVar9 = (int)puVar8 - (int)pvVar7 >> 2;
      uVar6 = 0x200;
      if (uVar9 < 0x201) {
        uVar6 = uVar9;
      }
      uVar6 = uVar6 + uVar9;
      if (uVar6 == 0) {
        uVar6 = 0x20;
      }
      if (uVar6 < uVar9) {
LAB_00404af4:
        uVar6 = uVar9 + 4;
        pvVar2 = __recalloc_base(pvVar7,uVar6,4);
        FID_conflict__free((void *)0x0);
        if (pvVar2 == (LPVOID)0x0) goto LAB_00404b98;
      }
      else {
        pvVar2 = __recalloc_base(pvVar7,uVar6,4);
        FID_conflict__free((void *)0x0);
        if (pvVar2 == (LPVOID)0x0) goto LAB_00404af4;
      }
      uVar1 = DAT_00413004;
      puVar10 = (uint *)((int)pvVar2 + uVar9 * 4);
      puVar8 = (uint *)((int)pvVar2 + uVar6 * 4);
      uVar6 = ~-(uint)(puVar8 < puVar10) & (uint)((int)puVar8 + (3 - (int)puVar10)) >> 2;
      if (uVar6 != 0) {
        uVar9 = 0;
        puVar5 = puVar10;
        do {
          uVar9 = uVar9 + 1;
          *puVar5 = uVar1;
          puVar5 = puVar5 + 1;
        } while (uVar9 != uVar6);
      }
    }
    uVar6 = __crt_fast_encode_pointer<>(**(uint **)(this + 4));
    *puVar10 = uVar6;
    uVar6 = __crt_fast_encode_pointer<>((uint)pvVar2);
    *(uint *)**(undefined4 **)this = uVar6;
    uVar6 = __crt_fast_encode_pointer<>((uint)(puVar10 + 1));
    *(uint *)(**(int **)this + 4) = uVar6;
    uVar6 = __crt_fast_encode_pointer<>((uint)puVar8);
    *(uint *)(**(int **)this + 8) = uVar6;
    iVar3 = 0;
  }
  return iVar3;
}



// Library Function - Single Match
//  public: int __thiscall <lambda_f03950bc5685219e0bcd2087efbe011e>::operator()(void)const 
// 
// Library: Visual Studio 2017 Release

int __thiscall <>::operator()(<> *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  sbyte sVar5;
  uint uVar6;
  uint *puVar7;
  uint *_Memory;
  uint *puVar8;
  uint *puVar9;
  
  uVar1 = DAT_00413004;
  puVar8 = (uint *)**(int **)this;
  if (puVar8 == (uint *)0x0) {
    iVar2 = -1;
  }
  else {
    uVar6 = DAT_00413004 & 0x1f;
    sVar5 = (sbyte)uVar6;
    _Memory = (uint *)((*puVar8 ^ DAT_00413004) >> sVar5 | (*puVar8 ^ DAT_00413004) << 0x20 - sVar5)
    ;
    puVar8 = (uint *)((puVar8[1] ^ DAT_00413004) >> sVar5 |
                     (puVar8[1] ^ DAT_00413004) << 0x20 - sVar5);
    if ((_Memory != (uint *)0x0) &&
       (uVar3 = DAT_00413004, puVar9 = puVar8, _Memory != (uint *)0xffffffff)) {
      while (puVar8 = puVar8 + -1, _Memory <= puVar8) {
        if (*puVar8 != uVar1) {
          uVar3 = *puVar8 ^ uVar3;
          *puVar8 = uVar1;
          guard_check_icall();
          (*(code *)(uVar3 >> (sbyte)uVar6 | uVar3 << 0x20 - (sbyte)uVar6))();
          uVar6 = DAT_00413004 & 0x1f;
          uVar3 = *(uint *)**(int **)this ^ DAT_00413004;
          sVar5 = (sbyte)uVar6;
          puVar7 = (uint *)(uVar3 >> sVar5 | uVar3 << 0x20 - sVar5);
          uVar3 = ((uint *)**(int **)this)[1] ^ DAT_00413004;
          puVar4 = (uint *)(uVar3 >> sVar5 | uVar3 << 0x20 - sVar5);
          uVar3 = DAT_00413004;
          if ((puVar7 != _Memory) || (puVar4 != puVar9)) {
            puVar8 = puVar4;
            puVar9 = puVar4;
            _Memory = puVar7;
          }
        }
      }
      if (_Memory != (uint *)0xffffffff) {
        FID_conflict__free(_Memory);
        uVar3 = DAT_00413004;
      }
      *(uint *)**(undefined4 **)this = uVar3;
      *(uint *)(**(int **)this + 4) = uVar3;
      *(uint *)(**(int **)this + 8) = uVar3;
    }
    iVar2 = 0;
  }
  return iVar2;
}



void FUN_00404c7e(void)

{
  __register_onexit_function();
  return;
}



// Library Function - Single Match
//  __execute_onexit_table
// 
// Library: Visual Studio 2017 Release

void __execute_onexit_table(void)

{
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_10 = &stack0x00000004;
  local_c = 2;
  local_14 = 2;
  __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_14,(<> *)&local_10,(<> *)&local_c)
  ;
  return;
}



// Library Function - Single Match
//  __initialize_onexit_table
// 
// Library: Visual Studio 2019 Release

undefined4 __cdecl __initialize_onexit_table(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00413004;
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == param_1[2]) {
    *param_1 = DAT_00413004;
    param_1[1] = iVar1;
    param_1[2] = iVar1;
  }
  return 0;
}



// Library Function - Single Match
//  __register_onexit_function
// 
// Library: Visual Studio 2017 Release

void __register_onexit_function(void)

{
  undefined1 *local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_18 = &stack0x00000004;
  local_14 = &stack0x00000008;
  local_c = 2;
  local_10 = 2;
  __crt_seh_guarded_call<int>::operator()<>(&local_5,(<> *)&local_10,(<> *)&local_18,(<> *)&local_c)
  ;
  return;
}



// Library Function - Single Match
//  _uninitialize_allocated_memory
// 
// Library: Visual Studio 2017 Release

undefined1 __cdecl uninitialize_allocated_memory(void)

{
  <> local_5;
  
  <>::operator()(&local_5,(__crt_multibyte_data **)&DAT_00413eec);
  return 1;
}



// Library Function - Single Match
//  public: void __thiscall <lambda_af42a3ee9806e9a7305d451646e05244>::operator()(struct
// __crt_multibyte_data * &)const 
// 
// Library: Visual Studio 2017 Release

void __thiscall <>::operator()(<> *this,__crt_multibyte_data **param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *(int *)*param_1 + -1;
  *(int *)*param_1 = iVar1;
  UNLOCK();
  if ((iVar1 == 0) && (*param_1 != (__crt_multibyte_data *)&DAT_00413060)) {
    FID_conflict__free(*param_1);
    *param_1 = (__crt_multibyte_data *)&DAT_00413060;
  }
  return;
}



// Library Function - Single Match
//  ___acrt_initialize
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_initialize(void)

{
  ___acrt_execute_initializers(&PTR_LAB_0040dcf0,&DAT_0040dd70);
  return;
}



// Library Function - Single Match
//  ___acrt_uninitialize
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined1 __cdecl ___acrt_uninitialize(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 != '\0') {
    if (DAT_00414374 != 0) {
      __flushall();
    }
    return 1;
  }
  uVar1 = ___acrt_execute_uninitializers(0x40dcf0,0x40dd70);
  return uVar1;
}



// Library Function - Single Match
//  __controlfp_s
// 
// Library: Visual Studio 2017 Release

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  int *piVar1;
  errno_t eVar2;
  uint uVar3;
  
  uVar3 = _Mask & 0xfff7ffff;
  if ((_NewValue & uVar3 & 0xfcf0fce0) == 0) {
    if (_CurrentState == (uint *)0x0) {
      __control87(_NewValue,uVar3);
    }
    else {
      uVar3 = __control87(_NewValue,uVar3);
      *_CurrentState = uVar3;
    }
    eVar2 = 0;
  }
  else {
    if (_CurrentState != (uint *)0x0) {
      uVar3 = __control87(0,0);
      *_CurrentState = uVar3;
    }
    piVar1 = __errno();
    eVar2 = 0x16;
    *piVar1 = 0x16;
    FUN_00405844();
  }
  return eVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  _terminate
// 
// Library: Visual Studio 2019 Release

void __cdecl terminate(void)

{
  code *pcVar1;
  uint uVar2;
  
  uVar2 = ___acrt_getptd();
  pcVar1 = *(code **)(uVar2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  _abort
// 
// Library: Visual Studio 2017 Release

void __cdecl _abort(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  
  iVar2 = ___acrt_get_sigabrt_handler();
  if (iVar2 != 0) {
    _raise(0x16);
  }
  if ((DAT_00413040 & 2) != 0) {
    BVar3 = IsProcessorFeaturePresent(0x17);
    if (BVar3 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_00404f3f(uint param_1,uint param_2)

{
  __calloc_base(param_1,param_2);
  return;
}



// Library Function - Single Match
//  public: __thiscall _LocaleUpdate::_LocaleUpdate(struct __crt_locale_pointers * const)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,__crt_locale_pointers *param_1)

{
  _LocaleUpdate *p_Var1;
  undefined *puVar2;
  uint uVar3;
  
  this[0xc] = (_LocaleUpdate)0x0;
  p_Var1 = this + 4;
  if (param_1 == (__crt_locale_pointers *)0x0) {
    if (DAT_00413ec4 != 0) {
      uVar3 = ___acrt_getptd();
      *(uint *)this = uVar3;
      *(int *)p_Var1 = *(int *)(uVar3 + 0x4c);
      *(int *)(this + 8) = *(int *)(uVar3 + 0x48);
      ___acrt_update_locale_info(uVar3,(int *)p_Var1);
      ___acrt_update_multibyte_info(*(int *)this,(int *)(this + 8));
      uVar3 = *(uint *)(*(int *)this + 0x350);
      if ((uVar3 & 2) != 0) {
        return this;
      }
      *(uint *)(*(int *)this + 0x350) = uVar3 | 2;
      this[0xc] = (_LocaleUpdate)0x1;
      return this;
    }
    *(undefined **)p_Var1 = PTR_PTR_00413638;
    puVar2 = PTR_DAT_0041363c;
  }
  else {
    *(int *)p_Var1 = *(int *)param_1;
    puVar2 = *(undefined **)(param_1 + 4);
  }
  *(undefined **)(this + 8) = puVar2;
  return this;
}



// Library Function - Single Match
//  ___acrt_locale_get_ctype_array_value
// 
// Library: Visual Studio 2017 Release

ushort __cdecl ___acrt_locale_get_ctype_array_value(int param_1,int param_2,ushort param_3)

{
  if (param_2 + 1U < 0x101) {
    return *(ushort *)(param_1 + param_2 * 2) & param_3;
  }
  return 0;
}



// Library Function - Single Match
//  _wcsncmp
// 
// Library: Visual Studio 2017 Release

int __cdecl _wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount != 0) {
    for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
        _Str1 = _Str1 + 1) {
      _Str2 = _Str2 + 1;
    }
    return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
  }
  return _MaxCount;
}



// Library Function - Multiple Matches With Different Base Names
//  __free_base
//  _free
// 
// Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
// Visual Studio 2019 Release

void __cdecl FID_conflict__free(void *_Memory)

{
  BOOL BVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  
  if (_Memory != (void *)0x0) {
    BVar1 = HeapFree(DAT_00414358,0,_Memory);
    if (BVar1 == 0) {
      piVar2 = __errno();
      DVar3 = GetLastError();
      iVar4 = FID_conflict____acrt_errno_from_os_error(DVar3);
      *piVar2 = iVar4;
    }
  }
  return;
}



// Library Function - Single Match
//  __malloc_base
// 
// Library: Visual Studio 2017 Release

LPVOID __cdecl __malloc_base(size_t param_1)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_00414358,0,param_1);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_00404999();
    } while ((iVar1 != 0) && (iVar1 = __callnewh(param_1), iVar1 != 0));
  }
  piVar3 = __errno();
  *piVar3 = 0xc;
  return (LPVOID)0x0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_15ade71b0218206bbe3333a0c9b79046>,class <lambda_da44e0f8b0f19ba52fefafb335991732> &,class
// <lambda_207f2d024fc103971653565357d6cd41> >(class <lambda_15ade71b0218206bbe3333a0c9b79046>
// &&,class <lambda_da44e0f8b0f19ba52fefafb335991732> &,class
// <lambda_207f2d024fc103971653565357d6cd41> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  LOCK();
  **(int **)(**(int **)param_2 + 0x48) = **(int **)(**(int **)param_2 + 0x48) + 1;
  UNLOCK();
  FUN_00405166();
  return;
}



void FUN_00405166(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_38edbb1296d33220d7e4dd0ed76b244a>,class <lambda_5ce1d447e08cb34b2473517608e21441> &,class
// <lambda_fb385d3da700c9147fc39e65dd577a8c> >(class <lambda_38edbb1296d33220d7e4dd0ed76b244a>
// &&,class <lambda_5ce1d447e08cb34b2473517608e21441> &,class
// <lambda_fb385d3da700c9147fc39e65dd577a8c> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  int iVar1;
  int *_Memory;
  
  ___acrt_lock(*(int *)param_1);
  _Memory = *(int **)(**(int **)param_2 + 0x48);
  if (_Memory != (int *)0x0) {
    LOCK();
    iVar1 = *_Memory;
    *_Memory = iVar1 + -1;
    UNLOCK();
    if ((iVar1 + -1 == 0) && (_Memory != (int *)&DAT_00413060)) {
      FID_conflict__free(_Memory);
    }
  }
  FUN_004051c7();
  return;
}



void FUN_004051c7(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_6affb1475c98b40b75cdec977db92e3c>,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &,class
// <lambda_608742c3c92a14382c1684fc64f96c88> >(class <lambda_6affb1475c98b40b75cdec977db92e3c>
// &&,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &,class
// <lambda_608742c3c92a14382c1684fc64f96c88> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  replace_current_thread_locale_nolock
            ((__acrt_ptd *)**(undefined4 **)param_2,(__crt_locale_data *)0x0);
  FUN_00405212();
  return;
}



void FUN_00405212(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_a7e850c220f1c8d1e6efeecdedd162c6>,class <lambda_46720907175c18b6c9d2717bc0d2d362> &,class
// <lambda_9048902d66e8d99359bc9897bbb930a8> >(class <lambda_a7e850c220f1c8d1e6efeecdedd162c6>
// &&,class <lambda_46720907175c18b6c9d2717bc0d2d362> &,class
// <lambda_9048902d66e8d99359bc9897bbb930a8> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  replace_current_thread_locale_nolock
            ((__acrt_ptd *)**(undefined4 **)param_2,
             *(__crt_locale_data **)**(undefined4 **)(param_2 + 4));
  FUN_00405262();
  return;
}



void FUN_00405262(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  void __cdecl construct_ptd(struct __acrt_ptd * const,struct __crt_locale_data * * const)
// 
// Library: Visual Studio 2017 Release

void __cdecl construct_ptd(__acrt_ptd *param_1,__crt_locale_data **param_2)

{
  undefined4 local_18;
  __acrt_ptd **local_14;
  __acrt_ptd **local_10;
  __crt_locale_data ***local_c;
  __crt_seh_guarded_call<void> local_5;
  
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined **)param_1 = &DAT_0040dc28;
  *(undefined4 *)(param_1 + 0x350) = 1;
  *(undefined **)(param_1 + 0x48) = &DAT_00413060;
  *(undefined2 *)(param_1 + 0x6c) = 0x43;
  *(undefined2 *)(param_1 + 0x172) = 0x43;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  local_14 = &param_1;
  local_c = (__crt_locale_data ***)0x5;
  local_18 = 5;
  __crt_seh_guarded_call<void>::operator()<>
            (&local_5,(<> *)&local_18,(<> *)&local_14,(<> *)&local_c);
  local_10 = &param_1;
  local_c = &param_2;
  local_18 = 4;
  local_14 = (__acrt_ptd **)0x4;
  __crt_seh_guarded_call<void>::operator()<>
            (&local_5,(<> *)&local_14,(<> *)&local_10,(<> *)&local_18);
  return;
}



// Library Function - Single Match
//  void __stdcall destroy_fls(void *)
// 
// Library: Visual Studio 2017 Release

void destroy_fls(void *param_1)

{
  if (param_1 != (void *)0x0) {
    destroy_ptd((__acrt_ptd *)param_1);
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl destroy_ptd(struct __acrt_ptd * const)
// 
// Library: Visual Studio 2017 Release

void __cdecl destroy_ptd(__acrt_ptd *param_1)

{
  undefined4 local_14;
  __acrt_ptd **local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  if (*(undefined **)param_1 != &DAT_0040dc28) {
    FID_conflict__free(*(undefined **)param_1);
  }
  FID_conflict__free(*(void **)(param_1 + 0x3c));
  FID_conflict__free(*(void **)(param_1 + 0x30));
  FID_conflict__free(*(void **)(param_1 + 0x34));
  FID_conflict__free(*(void **)(param_1 + 0x38));
  FID_conflict__free(*(void **)(param_1 + 0x28));
  FID_conflict__free(*(void **)(param_1 + 0x2c));
  FID_conflict__free(*(void **)(param_1 + 0x40));
  FID_conflict__free(*(void **)(param_1 + 0x44));
  FID_conflict__free(*(void **)(param_1 + 0x360));
  local_10 = &param_1;
  local_c = 5;
  local_14 = 5;
  __crt_seh_guarded_call<void>::operator()<>
            (&local_5,(<> *)&local_14,(<> *)&local_10,(<> *)&local_c);
  local_10 = &param_1;
  local_14 = 4;
  local_c = 4;
  __crt_seh_guarded_call<void>::operator()<>
            (&local_5,(<> *)&local_c,(<> *)&local_10,(<> *)&local_14);
  return;
}



// Library Function - Single Match
//  void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * const,struct
// __crt_locale_data * const)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    ___acrt_release_locale_ref(*(int *)(param_1 + 0x4c));
    ppuVar1 = *(undefined ***)(param_1 + 0x4c);
    if (((ppuVar1 != DAT_00414274) && (ppuVar1 != &PTR_DAT_00413580)) &&
       (ppuVar1[3] == (undefined *)0x0)) {
      ___acrt_free_locale(ppuVar1);
    }
  }
  *(__crt_locale_data **)(param_1 + 0x4c) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    ___acrt_add_locale_ref((int)param_2);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_getptd
// 
// Library: Visual Studio 2017 Release

uint ___acrt_getptd(void)

{
  DWORD dwErrCode;
  __acrt_ptd *_Memory;
  int iVar1;
  uint uVar2;
  
  dwErrCode = GetLastError();
  if ((DAT_00413050 == 0xffffffff) ||
     (_Memory = (__acrt_ptd *)___acrt_FlsGetValue_4(DAT_00413050), _Memory == (__acrt_ptd *)0x0)) {
    iVar1 = ___acrt_FlsSetValue_8(DAT_00413050,(LPVOID)0xffffffff);
    if (iVar1 != 0) {
      _Memory = (__acrt_ptd *)__calloc_base(1,0x364);
      if (_Memory == (__acrt_ptd *)0x0) {
        ___acrt_FlsSetValue_8(DAT_00413050,(LPVOID)0x0);
        _Memory = (__acrt_ptd *)0x0;
      }
      else {
        iVar1 = ___acrt_FlsSetValue_8(DAT_00413050,_Memory);
        if (iVar1 != 0) {
          construct_ptd(_Memory,(__crt_locale_data **)&DAT_00414274);
          FID_conflict__free((void *)0x0);
          goto LAB_004054e6;
        }
        ___acrt_FlsSetValue_8(DAT_00413050,(LPVOID)0x0);
      }
      FID_conflict__free(_Memory);
    }
  }
  else if (_Memory != (__acrt_ptd *)0xffffffff) goto LAB_004054e6;
  _Memory = (__acrt_ptd *)0x0;
LAB_004054e6:
  SetLastError(dwErrCode);
  uVar2 = -(uint)(_Memory != (__acrt_ptd *)0x0) & (uint)_Memory;
  if (uVar2 == 0) {
                    // WARNING: Subroutine does not return
    _abort();
  }
  return uVar2;
}



// Library Function - Single Match
//  ___acrt_getptd_noexit
// 
// Library: Visual Studio 2017 Release

uint ___acrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  __acrt_ptd *_Memory;
  int iVar1;
  
  dwErrCode = GetLastError();
  if ((DAT_00413050 == 0xffffffff) ||
     (_Memory = (__acrt_ptd *)___acrt_FlsGetValue_4(DAT_00413050), _Memory == (__acrt_ptd *)0x0)) {
    iVar1 = ___acrt_FlsSetValue_8(DAT_00413050,(LPVOID)0xffffffff);
    if (iVar1 != 0) {
      _Memory = (__acrt_ptd *)__calloc_base(1,0x364);
      if (_Memory == (__acrt_ptd *)0x0) {
        ___acrt_FlsSetValue_8(DAT_00413050,(LPVOID)0x0);
        _Memory = (__acrt_ptd *)0x0;
      }
      else {
        iVar1 = ___acrt_FlsSetValue_8(DAT_00413050,_Memory);
        if (iVar1 != 0) {
          construct_ptd(_Memory,(__crt_locale_data **)&DAT_00414274);
          FID_conflict__free((void *)0x0);
          goto LAB_0040563d;
        }
        ___acrt_FlsSetValue_8(DAT_00413050,(LPVOID)0x0);
      }
      FID_conflict__free(_Memory);
    }
  }
  else if (_Memory != (__acrt_ptd *)0xffffffff) goto LAB_0040563d;
  _Memory = (__acrt_ptd *)0x0;
LAB_0040563d:
  SetLastError(dwErrCode);
  return -(uint)(_Memory != (__acrt_ptd *)0x0) & (uint)_Memory;
}



undefined4 FUN_0040567c(void)

{
  DWORD DVar1;
  
  DVar1 = DAT_00413050;
  if (DAT_00413050 != 0xffffffff) {
    DVar1 = ___acrt_FlsFree_4(DAT_00413050);
    DAT_00413050 = 0xffffffff;
  }
  return CONCAT31((int3)(DVar1 >> 8),1);
}



// Library Function - Single Match
//  ___acrt_call_reportfault
// 
// Library: Visual Studio 2017 Release

void __cdecl ___acrt_call_reportfault(int param_1,DWORD param_2,DWORD param_3)

{
  uint uVar1;
  BOOL BVar2;
  LONG LVar3;
  _EXCEPTION_POINTERS local_32c;
  EXCEPTION_RECORD local_324;
  undefined4 local_2d4 [39];
  
  uVar1 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  if (param_1 != -1) {
    FUN_004024ad();
  }
  _memset(&local_324,0,0x50);
  _memset(local_2d4,0,0x2cc);
  local_32c.ExceptionRecord = &local_324;
  local_32c.ContextRecord = (PCONTEXT)local_2d4;
  local_2d4[0] = 0x10001;
  local_324.ExceptionCode = param_2;
  local_324.ExceptionFlags = param_3;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_32c);
  if (((LVar3 == 0) && (BVar2 == 0)) && (param_1 != -1)) {
    FUN_004024ad();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_004057d1(undefined4 param_1)

{
  _DAT_00413ee8 = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __invalid_parameter
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl
__invalid_parameter(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                   uintptr_t param_5)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  
  uVar1 = ___acrt_getptd_noexit();
  if (((uVar1 == 0) || (pcVar3 = *(code **)(uVar1 + 0x35c), pcVar3 == (code *)0x0)) &&
     (bVar2 = (byte)DAT_00413004 & 0x1f,
     pcVar3 = (code *)((DAT_00413004 ^ _DAT_00413ee8) >> bVar2 |
                      (DAT_00413004 ^ _DAT_00413ee8) << 0x20 - bVar2), pcVar3 == (code *)0x0)) {
                    // WARNING: Subroutine does not return
    __invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
  guard_check_icall();
  (*pcVar3)(param_1,param_2,param_3,param_4,param_5);
  return;
}



void FUN_00405844(void)

{
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return;
}



// Library Function - Single Match
//  __invoke_watson
// 
// Library: Visual Studio 2017 Release

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *pcVar1;
  BOOL BVar2;
  HANDLE hProcess;
  UINT uExitCode;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  ___acrt_call_reportfault(2,0xc0000417,1);
  uExitCode = 0xc0000417;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// Library Function - Single Match
//  _wcscpy_s
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

errno_t __cdecl _wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    if (_Src != (wchar_t *)0x0) {
      pwVar3 = _Dst;
      do {
        wVar1 = *(wchar_t *)(((int)_Src - (int)_Dst) + (int)pwVar3);
        *pwVar3 = wVar1;
        pwVar3 = pwVar3 + 1;
        if (wVar1 == L'\0') break;
        _SizeInWords = _SizeInWords - 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        return 0;
      }
      *_Dst = L'\0';
      piVar2 = __errno();
      iVar4 = 0x22;
      goto LAB_004058af;
    }
    *_Dst = L'\0';
  }
  piVar2 = __errno();
  iVar4 = 0x16;
LAB_004058af:
  *piVar2 = iVar4;
  FUN_00405844();
  return iVar4;
}



// Library Function - Single Match
//  int __cdecl common_tcsncpy_s<wchar_t>(wchar_t * const,unsigned int,wchar_t const *
// const,unsigned int)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl common_tcsncpy_s<wchar_t>(wchar_t *param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  wchar_t wVar1;
  int *piVar2;
  uint uVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  
  if (param_4 == 0) {
    if (param_1 == (wchar_t *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
LAB_00405922:
      if (param_2 != 0) {
        if (param_4 == 0) {
          *param_1 = L'\0';
          return 0;
        }
        if (param_3 != (wchar_t *)0x0) {
          uVar3 = param_4;
          pwVar4 = param_1;
          uVar5 = param_2;
          if (param_4 == 0xffffffff) {
            do {
              wVar1 = *(wchar_t *)(((int)param_3 - (int)param_1) + (int)pwVar4);
              *pwVar4 = wVar1;
              pwVar4 = pwVar4 + 1;
              if (wVar1 == L'\0') break;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          else {
            do {
              wVar1 = *(wchar_t *)(((int)param_3 - (int)param_1) + (int)pwVar4);
              *pwVar4 = wVar1;
              pwVar4 = pwVar4 + 1;
              if ((wVar1 == L'\0') || (uVar5 = uVar5 - 1, uVar5 == 0)) break;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            if (uVar3 == 0) {
              *pwVar4 = L'\0';
            }
          }
          if (uVar5 != 0) {
            return 0;
          }
          if (param_4 == 0xffffffff) {
            param_1[param_2 - 1] = L'\0';
            return 0x50;
          }
          *param_1 = L'\0';
          piVar2 = __errno();
          iVar6 = 0x22;
          goto LAB_00405910;
        }
        *param_1 = L'\0';
      }
    }
  }
  else if (param_1 != (wchar_t *)0x0) goto LAB_00405922;
  piVar2 = __errno();
  iVar6 = 0x16;
LAB_00405910:
  *piVar2 = iVar6;
  FUN_00405844();
  return iVar6;
}



void __cdecl FUN_004059b7(wchar_t *param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  common_tcsncpy_s<wchar_t>(param_1,param_2,param_3,param_4);
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  ___acrt_errno_from_os_error
//  __get_errno_from_oserr
// 
// Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
// Visual Studio 2019 Release

int __cdecl FID_conflict____acrt_errno_from_os_error(ulong param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_0040dd70)[uVar1 * 2]) {
      return *(int *)(&UNK_0040dd74 + uVar1 * 8);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}



// Library Function - Single Match
//  ___acrt_errno_map_os_error
// 
// Library: Visual Studio 2017 Release

void __cdecl ___acrt_errno_map_os_error(ulong param_1)

{
  ulong *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = ___doserrno();
  *puVar1 = param_1;
  iVar2 = FID_conflict____acrt_errno_from_os_error(param_1);
  piVar3 = __errno();
  *piVar3 = iVar2;
  return;
}



// Library Function - Single Match
//  ___doserrno
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

ulong * __cdecl ___doserrno(void)

{
  uint uVar1;
  
  uVar1 = ___acrt_getptd_noexit();
  if (uVar1 == 0) {
    return (ulong *)&DAT_00413058;
  }
  return (ulong *)(uVar1 + 0x14);
}



// Library Function - Single Match
//  __errno
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int * __cdecl __errno(void)

{
  uint uVar1;
  
  uVar1 = ___acrt_getptd_noexit();
  if (uVar1 == 0) {
    return (int *)&DAT_00413054;
  }
  return (int *)(uVar1 + 0x10);
}



// Library Function - Single Match
//  __calloc_base
// 
// Library: Visual Studio 2017 Release

LPVOID __cdecl __calloc_base(uint param_1,uint param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  size_t dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_00414358,8,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_00404999();
    } while ((iVar1 != 0) && (iVar1 = __callnewh(dwBytes), iVar1 != 0));
  }
  piVar3 = __errno();
  *piVar3 = 0xc;
  return (LPVOID)0x0;
}



uint __cdecl FUN_00405aab(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (uint)(param_2 < param_1);
}



// Library Function - Single Match
//  int __cdecl common_expand_argv_wildcards<wchar_t>(wchar_t * * const,wchar_t * * * const)
// 
// Library: Visual Studio 2017 Release

int __cdecl common_expand_argv_wildcards<wchar_t>(wchar_t **param_1,wchar_t ***param_2)

{
  wchar_t **ppwVar1;
  wchar_t wVar2;
  wchar_t **ppwVar3;
  int *piVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t **ppwVar7;
  wchar_t **ppwVar8;
  uint uVar9;
  wchar_t ***pppwVar10;
  wchar_t ***_Memory;
  uint uVar11;
  uint uVar12;
  wchar_t ***local_30;
  wchar_t ***local_2c;
  undefined4 local_28;
  wchar_t ***local_24;
  wchar_t **local_20;
  wchar_t *local_1c;
  wchar_t ***local_18;
  uint local_14;
  uint local_10;
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  local_24 = param_2;
  local_18 = (wchar_t ***)param_1;
  if (param_2 == (wchar_t ***)0x0) {
    piVar4 = __errno();
    *piVar4 = 0x16;
    FUN_00405844();
  }
  else {
    uVar12 = 0;
    *param_2 = (wchar_t **)0x0;
    ppwVar7 = (wchar_t **)*param_1;
    local_30 = (wchar_t ***)0x0;
    local_2c = (wchar_t ***)0x0;
    local_28 = 0;
    pppwVar10 = local_30;
    while (local_30 = pppwVar10, ppwVar7 != (wchar_t **)0x0) {
      local_10 = 0x3f002a;
      local_c = 0;
      local_18 = (wchar_t ***)param_1;
      pwVar5 = _wcspbrk((wchar_t *)ppwVar7,(wchar_t *)&local_10);
      if (pwVar5 == (wchar_t *)0x0) {
        local_14 = copy_and_add_argument_to_buffer<wchar_t>
                             (*param_1,(wchar_t *)0x0,0,(argument_list<wchar_t> *)&local_30);
      }
      else {
        local_14 = expand_argument_wildcards<wchar_t>
                             (*param_1,pwVar5,(argument_list<wchar_t> *)&local_30);
      }
      pppwVar10 = local_30;
      if (local_14 != 0) goto LAB_00405c96;
      param_1 = (wchar_t **)(local_18 + 1);
      local_14 = 0;
      ppwVar7 = (wchar_t **)*param_1;
    }
    local_14 = 0;
    local_20 = (wchar_t **)(((int)local_2c - (int)pppwVar10 >> 2) + 1);
    uVar11 = ~-(uint)(local_2c < pppwVar10) & ((int)local_2c - (int)pppwVar10) + 3U >> 2;
    local_18 = pppwVar10;
    if (uVar11 != 0) {
      uVar9 = 0;
      do {
        ppwVar7 = *local_18;
        local_1c = (wchar_t *)((int)ppwVar7 + 2);
        do {
          wVar2 = *(wchar_t *)ppwVar7;
          ppwVar7 = (wchar_t **)((int)ppwVar7 + 2);
        } while (wVar2 != L'\0');
        local_14 = local_14 + 1 + ((int)ppwVar7 - (int)local_1c >> 1);
        local_18 = local_18 + 1;
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar11);
    }
    ppwVar7 = (wchar_t **)___acrt_allocate_buffer_for_argv((uint)local_20,local_14,2);
    if (ppwVar7 == (wchar_t **)0x0) {
      local_14 = -1;
    }
    else {
      ppwVar1 = ppwVar7 + (int)local_20;
      local_20 = ppwVar1;
      local_18 = pppwVar10;
      if (pppwVar10 != local_2c) {
        local_10 = (int)ppwVar7 - (int)pppwVar10;
        do {
          ppwVar3 = *local_18;
          ppwVar8 = ppwVar3;
          do {
            wVar2 = *(wchar_t *)ppwVar8;
            ppwVar8 = (wchar_t **)((int)ppwVar8 + 2);
          } while (wVar2 != L'\0');
          local_1c = (wchar_t *)(((int)ppwVar8 - (int)((int)ppwVar3 + 2) >> 1) + 1);
          iVar6 = FUN_004059b7((wchar_t *)local_20,local_14 - ((int)local_20 - (int)ppwVar1 >> 1),
                               (wchar_t *)ppwVar3,(uint)local_1c);
          if (iVar6 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(wchar_t ***)(local_10 + (int)local_18) = local_20;
          local_18 = local_18 + 1;
          local_20 = (wchar_t **)((int)local_20 + (int)local_1c * 2);
        } while (local_18 != local_2c);
      }
      local_14 = 0;
      *local_24 = ppwVar7;
    }
    FID_conflict__free((void *)0x0);
LAB_00405c96:
    uVar11 = ~-(uint)(local_2c < pppwVar10) & (uint)((int)local_2c + (3 - (int)pppwVar10)) >> 2;
    _Memory = pppwVar10;
    local_24 = pppwVar10;
    local_10 = uVar11;
    if (uVar11 != 0) {
      do {
        FID_conflict__free(*pppwVar10);
        uVar12 = uVar12 + 1;
        pppwVar10 = pppwVar10 + 1;
        _Memory = local_30;
      } while (uVar12 != uVar11);
    }
    FID_conflict__free(_Memory);
  }
  iVar6 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar6;
}



// Library Function - Single Match
//  int __cdecl copy_and_add_argument_to_buffer<wchar_t>(wchar_t const * const,wchar_t const *
// const,unsigned int,class `anonymous namespace'::argument_list<wchar_t> &)
// 
// Library: Visual Studio 2017 Release

int __cdecl
copy_and_add_argument_to_buffer<wchar_t>
          (wchar_t *param_1,wchar_t *param_2,uint param_3,argument_list<wchar_t> *param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  uVar4 = ((int)pwVar2 - (int)(param_1 + 1) >> 1) + 1;
  if (~param_3 < uVar4) {
    iVar3 = 0xc;
  }
  else {
    uVar5 = param_3 + 1 + uVar4;
    pwVar2 = (wchar_t *)__calloc_base(uVar5,2);
    if (param_3 != 0) {
      iVar3 = FUN_004059b7(pwVar2,uVar5,param_2,param_3);
      if (iVar3 != 0) goto LAB_00405d9a;
    }
    iVar3 = FUN_004059b7(pwVar2 + param_3,uVar5 - param_3,param_1,uVar4);
    if (iVar3 != 0) {
LAB_00405d9a:
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar3 = _anon_5F5C8891::argument_list<wchar_t>::expand_if_necessary(param_4);
    if (iVar3 == 0) {
      **(undefined4 **)(param_4 + 4) = pwVar2;
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 4;
      iVar3 = 0;
    }
    else {
      FID_conflict__free(pwVar2);
    }
    FID_conflict__free((void *)0x0);
  }
  return iVar3;
}



// Library Function - Single Match
//  int __cdecl expand_argument_wildcards<wchar_t>(wchar_t * const,wchar_t * const,class `anonymous
// namespace'::argument_list<wchar_t> &)
// 
// Library: Visual Studio 2017 Release

int __cdecl
expand_argument_wildcards<wchar_t>
          (wchar_t *param_1,wchar_t *param_2,argument_list<wchar_t> *param_3)

{
  bool bVar1;
  HANDLE hFindFile;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  wchar_t *extraout_EDX;
  int extraout_EDX_00;
  <> local_259;
  _WIN32_FIND_DATAW local_258;
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  if (param_2 != param_1) {
    do {
      bVar1 = <>::operator()(&local_259,*param_2);
      param_2 = extraout_EDX;
      if (bVar1) break;
      param_2 = extraout_EDX + -1;
    } while (param_2 != param_1);
  }
  if ((*param_2 == L':') && (param_2 != param_1 + 1)) {
    copy_and_add_argument_to_buffer<wchar_t>(param_1,(wchar_t *)0x0,0,param_3);
  }
  else {
    bVar1 = <>::operator()(&local_259,*param_2);
    hFindFile = FindFirstFileExW(param_1,FindExInfoStandard,&local_258,FindExSearchNameMatch,
                                 (LPVOID)0x0,0);
    if (hFindFile == (HANDLE)0xffffffff) {
      copy_and_add_argument_to_buffer<wchar_t>(param_1,(wchar_t *)0x0,0,param_3);
    }
    else {
      iVar4 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
      do {
        if (((local_258.cFileName[0] != L'.') ||
            ((local_258.cFileName[1] != L'\0' &&
             ((local_258.cFileName[1] != L'.' || (local_258.cFileName[2] != L'\0')))))) &&
           (iVar2 = copy_and_add_argument_to_buffer<wchar_t>
                              (local_258.cFileName,param_1,
                               -(uint)bVar1 & (extraout_EDX_00 - (int)param_1 >> 1) + 1U,param_3),
           iVar2 != 0)) goto LAB_00405f01;
        BVar3 = FindNextFileW(hFindFile,&local_258);
      } while (BVar3 != 0);
      iVar2 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
      if (iVar4 != iVar2) {
        _qsort((void *)(*(int *)param_3 + iVar4 * 4),iVar2 - iVar4,4,FUN_00405aab);
      }
LAB_00405f01:
      FindClose(hFindFile);
    }
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



// Library Function - Single Match
//  public: bool __thiscall <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>::operator()(wchar_t)const 
// 
// Library: Visual Studio 2017 Release

bool __thiscall <>::operator()(<> *this,wchar_t param_1)

{
  bool bVar1;
  
  if (((param_1 == L'/') || (param_1 == L'\\')) || (param_1 == L':')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// Library Function - Single Match
//  private: int __thiscall `anonymous namespace'::argument_list<wchar_t>::expand_if_necessary(void)
// 
// Library: Visual Studio 2017 Release

int __thiscall
_anon_5F5C8891::argument_list<wchar_t>::expand_if_necessary(argument_list<wchar_t> *this)

{
  int iVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    if (*(int *)this == 0) {
      pvVar2 = __calloc_base(4,4);
      *(LPVOID *)this = pvVar2;
      FID_conflict__free((void *)0x0);
      iVar1 = *(int *)this;
      if (iVar1 != 0) {
        *(int *)(this + 4) = iVar1;
        *(int *)(this + 8) = iVar1 + 0x10;
        goto LAB_00405f4d;
      }
    }
    else {
      uVar3 = *(int *)(this + 8) - *(int *)this >> 2;
      if (uVar3 < 0x80000000) {
        pvVar2 = __recalloc_base(*(void **)this,uVar3 * 2,4);
        if (pvVar2 == (LPVOID)0x0) {
          iVar1 = 0xc;
        }
        else {
          *(LPVOID *)this = pvVar2;
          *(LPVOID *)(this + 4) = (LPVOID)((int)pvVar2 + uVar3 * 4);
          *(LPVOID *)(this + 8) = (LPVOID)((int)pvVar2 + uVar3 * 8);
          iVar1 = 0;
        }
        FID_conflict__free((void *)0x0);
        return iVar1;
      }
    }
    iVar1 = 0xc;
  }
  else {
LAB_00405f4d:
    iVar1 = 0;
  }
  return iVar1;
}



void __cdecl FUN_00405fc6(wchar_t **param_1,wchar_t ***param_2)

{
  common_expand_argv_wildcards<wchar_t>(param_1,param_2);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_ceb1ee4838e85a9d631eb091e2fbe199>,class <lambda_ae742caa10f662c28703da3d2ea5e57e> &,class
// <lambda_cd08b5d6af4937fe54fc07d0c9bf6b37> >(class <lambda_ceb1ee4838e85a9d631eb091e2fbe199>
// &&,class <lambda_ae742caa10f662c28703da3d2ea5e57e> &,class
// <lambda_cd08b5d6af4937fe54fc07d0c9bf6b37> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  ___acrt_lock(*(int *)param_1);
  <>::operator()(param_2);
  FUN_00406008();
  return;
}



void FUN_00406008(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  public: void __thiscall <lambda_ae742caa10f662c28703da3d2ea5e57e>::operator()(void)const 
// 
// Library: Visual Studio 2017 Release

void __thiscall <>::operator()(<> *this)

{
  int iVar1;
  
  _memcpy_s(DAT_00413ef0,0x101,(void *)(*(int *)(**(int **)this + 0x48) + 0x18),0x101);
  _memcpy_s(DAT_00413ef4,0x100,(void *)(*(int *)(**(int **)this + 0x48) + 0x119),0x100);
  LOCK();
  iVar1 = **(int **)**(undefined4 **)(this + 4) + -1;
  **(int **)**(undefined4 **)(this + 4) = iVar1;
  UNLOCK();
  if ((iVar1 == 0) && (*(undefined **)**(undefined4 **)(this + 4) != &DAT_00413060)) {
    FID_conflict__free(*(void **)**(undefined4 **)(this + 4));
  }
  *(undefined4 *)**(undefined4 **)(this + 4) = *(undefined4 *)(**(int **)this + 0x48);
  LOCK();
  **(int **)(**(int **)this + 0x48) = **(int **)(**(int **)this + 0x48) + 1;
  UNLOCK();
  return;
}



// Library Function - Single Match
//  wchar_t const * __cdecl CPtoLocaleName(int)
// 
// Library: Visual Studio 2017 Release

wchar_t * __cdecl CPtoLocaleName(int param_1)

{
  if (param_1 == 0x3a4) {
    return L"ja-JP";
  }
  if (param_1 == 0x3a8) {
    return L"zh-CN";
  }
  if (param_1 == 0x3b5) {
    return L"ko-KR";
  }
  if (param_1 != 0x3b6) {
    return (wchar_t *)0x0;
  }
  return L"zh-TW";
}



// Library Function - Single Match
//  int __cdecl getSystemCP(int)
// 
// Library: Visual Studio 2017 Release

int __cdecl getSystemCP(int param_1)

{
  int local_14;
  int local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)0x0);
  DAT_00413ef8 = 0;
  if (param_1 == -2) {
    DAT_00413ef8 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_00413ef8 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == -4) {
    DAT_00413ef8 = 1;
    param_1 = *(UINT *)(local_10 + 8);
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return param_1;
}



// Library Function - Single Match
//  void __cdecl setSBCS(struct __crt_multibyte_data *)
// 
// Library: Visual Studio 2017 Release

void __cdecl setSBCS(__crt_multibyte_data *param_1)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  
  p_Var2 = param_1 + 0x18;
  _memset(p_Var2,0,0x101);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  iVar1 = 0x101;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  do {
    *p_Var2 = p_Var2[(int)&DAT_00413060 - (int)param_1];
    p_Var2 = p_Var2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  p_Var2 = param_1 + 0x119;
  iVar1 = 0x100;
  do {
    *p_Var2 = p_Var2[(int)&DAT_00413060 - (int)param_1];
    p_Var2 = p_Var2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// Library Function - Single Match
//  void __cdecl setSBUpLow(struct __crt_multibyte_data *)
// 
// Library: Visual Studio 2017 Release

void __cdecl setSBUpLow(__crt_multibyte_data *param_1)

{
  byte bVar1;
  __crt_multibyte_data _Var2;
  BOOL BVar3;
  uint uVar4;
  BYTE *pBVar5;
  _cpinfo local_71c;
  WORD local_708 [512];
  __crt_multibyte_data local_308 [256];
  __crt_multibyte_data local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(param_1 + 4) == 0xfde9) ||
     (BVar3 = GetCPInfo(*(UINT *)(param_1 + 4),&local_71c), BVar3 == 0)) {
    uVar4 = 0;
    do {
      if (uVar4 - 0x41 < 0x1a) {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x10);
        _Var2 = (__crt_multibyte_data)((char)uVar4 + ' ');
      }
      else if (uVar4 - 0x61 < 0x1a) {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x20);
        _Var2 = (__crt_multibyte_data)((char)uVar4 + -0x20);
      }
      else {
        _Var2 = (__crt_multibyte_data)0x0;
      }
      param_1[uVar4 + 0x119] = _Var2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    do {
      local_108[uVar4] = (CHAR)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
    pBVar5 = local_71c.LeadByte;
    local_108[0] = ' ';
    while (local_71c.LeadByte[0] != 0) {
      bVar1 = pBVar5[1];
      for (uVar4 = (uint)local_71c.LeadByte[0]; (uVar4 <= bVar1 && (uVar4 < 0x100));
          uVar4 = uVar4 + 1) {
        local_108[uVar4] = ' ';
      }
      pBVar5 = pBVar5 + 2;
      local_71c.LeadByte[0] = *pBVar5;
    }
    ___acrt_GetStringTypeA
              ((__crt_locale_pointers *)0x0,1,local_108,0x100,local_708,*(uint *)(param_1 + 4),0);
    ___acrt_LCMapStringA
              ((__crt_locale_pointers *)0x0,*(wchar_t **)(param_1 + 0x21c),0x100,local_108,0x100,
               (char *)local_208,0x100,*(int *)(param_1 + 4),0);
    ___acrt_LCMapStringA
              ((__crt_locale_pointers *)0x0,*(wchar_t **)(param_1 + 0x21c),0x200,local_108,0x100,
               (char *)local_308,0x100,*(int *)(param_1 + 4),0);
    uVar4 = 0;
    do {
      if ((local_708[uVar4] & 1) == 0) {
        if ((local_708[uVar4] & 2) == 0) {
          _Var2 = (__crt_multibyte_data)0x0;
        }
        else {
          param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x20);
          _Var2 = local_308[uVar4];
        }
      }
      else {
        param_1[uVar4 + 0x19] = (__crt_multibyte_data)((byte)param_1[uVar4 + 0x19] | 0x10);
        _Var2 = local_208[uVar4];
      }
      param_1[uVar4 + 0x119] = _Var2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  int __cdecl setmbcp_internal(int,bool,struct __acrt_ptd * const,struct __crt_multibyte_data * *
// const)
// 
// Library: Visual Studio 2017 Release

int __cdecl
setmbcp_internal(int param_1,bool param_2,__acrt_ptd *param_3,__crt_multibyte_data **param_4)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  __crt_multibyte_data *p_Var6;
  __acrt_ptd **local_18;
  __crt_multibyte_data ***local_14;
  int local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  update_thread_multibyte_data_internal(param_3,param_4);
  local_10 = getSystemCP(param_1);
  if (local_10 == *(int *)(*(int *)(param_3 + 0x48) + 4)) {
    return 0;
  }
  p_Var2 = (__crt_multibyte_data *)__malloc_base(0x220);
  if (p_Var2 != (__crt_multibyte_data *)0x0) {
    puVar5 = *(undefined4 **)(param_3 + 0x48);
    p_Var6 = p_Var2;
    for (iVar4 = 0x88; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)p_Var6 = *puVar5;
      puVar5 = puVar5 + 1;
      p_Var6 = p_Var6 + 4;
    }
    *(undefined4 *)p_Var2 = 0;
    iVar4 = __setmbcp_nolock(local_10,p_Var2);
    if (iVar4 != -1) {
      if (!param_2) {
        ___acrt_set_locale_changed();
      }
      piVar3 = *(int **)(param_3 + 0x48);
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if ((iVar1 == 1) && (*(undefined **)(param_3 + 0x48) != &DAT_00413060)) {
        FID_conflict__free(*(void **)(param_3 + 0x48));
      }
      *(undefined4 *)p_Var2 = 1;
      p_Var6 = (__crt_multibyte_data *)0x0;
      *(__crt_multibyte_data **)(param_3 + 0x48) = p_Var2;
      if ((((byte)param_3[0x350] & 2) == 0) && (((byte)DAT_004136a0 & 1) == 0)) {
        local_18 = &param_3;
        local_14 = &param_4;
        local_10 = 5;
        local_c = 5;
        __crt_seh_guarded_call<void>::operator()<>
                  (&local_5,(<> *)&local_c,(<> *)&local_18,(<> *)&local_10);
        if (param_2) {
          PTR_DAT_0041363c = *param_4;
        }
      }
      goto LAB_004063a7;
    }
    piVar3 = __errno();
    *piVar3 = 0x16;
  }
  iVar4 = -1;
  p_Var6 = p_Var2;
LAB_004063a7:
  FID_conflict__free(p_Var6);
  return iVar4;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  struct __crt_multibyte_data * __cdecl update_thread_multibyte_data_internal(struct __acrt_ptd *
// const,struct __crt_multibyte_data * * const)
// 
// Library: Visual Studio 2017 Release

__crt_multibyte_data * __cdecl
update_thread_multibyte_data_internal(__acrt_ptd *param_1,__crt_multibyte_data **param_2)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  
  if (((*(uint *)(param_1 + 0x350) & DAT_004136a0) == 0) || (*(int *)(param_1 + 0x4c) == 0)) {
    ___acrt_lock(5);
    p_Var2 = *(__crt_multibyte_data **)(param_1 + 0x48);
    if (p_Var2 != *param_2) {
      if (p_Var2 != (__crt_multibyte_data *)0x0) {
        LOCK();
        iVar1 = *(int *)p_Var2;
        *(int *)p_Var2 = iVar1 + -1;
        UNLOCK();
        if ((iVar1 + -1 == 0) && (p_Var2 != (__crt_multibyte_data *)&DAT_00413060)) {
          FID_conflict__free(p_Var2);
        }
      }
      p_Var2 = *param_2;
      *(__crt_multibyte_data **)(param_1 + 0x48) = p_Var2;
      LOCK();
      *(int *)p_Var2 = *(int *)p_Var2 + 1;
      UNLOCK();
    }
    FUN_004064ca();
  }
  else {
    p_Var2 = *(__crt_multibyte_data **)(param_1 + 0x48);
  }
  if (p_Var2 != (__crt_multibyte_data *)0x0) {
    p_Var2 = (__crt_multibyte_data *)FUN_004064d3();
    return p_Var2;
  }
                    // WARNING: Subroutine does not return
  _abort();
}



void FUN_004064ca(void)

{
  ___acrt_unlock(5);
  return;
}



// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

void FUN_004064d3(void)

{
  return;
}



undefined4 FUN_004064e1(void)

{
  int in_EAX;
  __acrt_ptd *p_Var1;
  
  if (DAT_00413efc == '\0') {
    DAT_00413eec = &DAT_00413060;
    DAT_00413ef4 = 0x413388;
    DAT_00413ef0 = &DAT_00413280;
    p_Var1 = (__acrt_ptd *)func_0x00405501();
    in_EAX = setmbcp_internal(-3,true,p_Var1,(__crt_multibyte_data **)&DAT_00413eec);
    DAT_00413efc = '\x01';
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  ___acrt_update_thread_multibyte_data
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_update_thread_multibyte_data(void)

{
  __acrt_ptd *p_Var1;
  __crt_multibyte_data **pp_Var2;
  
  pp_Var2 = (__crt_multibyte_data **)&DAT_00413eec;
  p_Var1 = (__acrt_ptd *)___acrt_getptd();
  update_thread_multibyte_data_internal(p_Var1,pp_Var2);
  return;
}



// Library Function - Single Match
//  __setmbcp_nolock
// 
// Library: Visual Studio 2017 Release

void __cdecl __setmbcp_nolock(int param_1,__crt_multibyte_data *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  BYTE *pBVar6;
  __crt_multibyte_data *p_Var7;
  wchar_t *pwVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  uint uVar13;
  int local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  uVar3 = getSystemCP(param_1);
  if (uVar3 != 0) {
    uVar13 = 0;
    uVar4 = 0;
    local_20 = 0;
LAB_00406570:
    if (*(uint *)((int)&DAT_00413490 + uVar4) != uVar3) goto code_r0x0040657c;
    _memset(param_2 + 0x18,0,0x101);
    pbVar9 = (byte *)(local_20 * 0x30 + 0x4134a0);
    do {
      bVar1 = *pbVar9;
      pbVar11 = pbVar9;
      while ((bVar1 != 0 && (bVar1 = pbVar11[1], bVar1 != 0))) {
        for (uVar4 = (uint)*pbVar11; (uVar4 <= bVar1 && (uVar4 < 0x100)); uVar4 = uVar4 + 1) {
          param_2[uVar4 + 0x19] =
               (__crt_multibyte_data)((byte)param_2[uVar4 + 0x19] | (&DAT_00413488)[uVar13]);
          bVar1 = pbVar11[1];
        }
        pbVar11 = pbVar11 + 2;
        bVar1 = *pbVar11;
      }
      uVar13 = uVar13 + 1;
      pbVar9 = pbVar9 + 8;
    } while (uVar13 < 4);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 8) = 1;
    pwVar8 = CPtoLocaleName(uVar3);
    *(wchar_t **)(param_2 + 0x21c) = pwVar8;
    p_Var7 = param_2 + 0xc;
    puVar12 = (undefined2 *)(local_20 * 0x30 + 0x413494);
    iVar10 = 6;
    do {
      uVar2 = *puVar12;
      puVar12 = puVar12 + 1;
      *(undefined2 *)p_Var7 = uVar2;
      p_Var7 = p_Var7 + 2;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    goto LAB_004065cc;
  }
LAB_00406717:
  setSBCS(param_2);
LAB_00406720:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
code_r0x0040657c:
  local_20 = local_20 + 1;
  uVar4 = uVar4 + 0x30;
  if (0xef < uVar4) goto code_r0x0040658a;
  goto LAB_00406570;
code_r0x0040658a:
  if ((uVar3 == 65000) || (BVar5 = IsValidCodePage(uVar3 & 0xffff), BVar5 == 0)) goto LAB_00406720;
  if (uVar3 == 0xfde9) {
    *(undefined4 *)(param_2 + 4) = 0xfde9;
    *(undefined4 *)(param_2 + 0x21c) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
  }
  else {
    BVar5 = GetCPInfo(uVar3,&local_1c);
    if (BVar5 == 0) {
      if (DAT_00413ef8 == 0) goto LAB_00406720;
      goto LAB_00406717;
    }
    _memset(param_2 + 0x18,0,0x101);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 0x21c) = 0;
    if (local_1c.MaxCharSize == 2) {
      pBVar6 = local_1c.LeadByte;
      while ((local_1c.LeadByte[0] != 0 && (bVar1 = pBVar6[1], bVar1 != 0))) {
        for (uVar3 = (uint)*pBVar6; uVar3 <= bVar1; uVar3 = uVar3 + 1) {
          param_2[uVar3 + 0x19] = (__crt_multibyte_data)((byte)param_2[uVar3 + 0x19] | 4);
        }
        pBVar6 = pBVar6 + 2;
        local_1c.LeadByte[0] = *pBVar6;
      }
      p_Var7 = param_2 + 0x1a;
      iVar10 = 0xfe;
      do {
        *p_Var7 = (__crt_multibyte_data)((byte)*p_Var7 | 8);
        p_Var7 = p_Var7 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      pwVar8 = CPtoLocaleName(*(int *)(param_2 + 4));
      *(wchar_t **)(param_2 + 0x21c) = pwVar8;
      uVar13 = 1;
    }
  }
  *(uint *)(param_2 + 8) = uVar13;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
LAB_004065cc:
  setSBUpLow(param_2);
  goto LAB_00406720;
}



// Library Function - Single Match
//  _memcpy_s
// 
// Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  int *piVar2;
  
  if (_MaxCount == 0) {
    eVar1 = 0;
  }
  else if (_Dst == (void *)0x0) {
    piVar2 = __errno();
    eVar1 = 0x16;
    *piVar2 = 0x16;
    FUN_00405844();
  }
  else if ((_Src == (void *)0x0) || (_DstSize < _MaxCount)) {
    _memset(_Dst,0,_DstSize);
    if (_Src == (void *)0x0) {
      piVar2 = __errno();
      eVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      piVar2 = __errno();
      eVar1 = 0x22;
    }
    *piVar2 = eVar1;
    FUN_00405844();
  }
  else {
    FUN_00403250((uint *)_Dst,(uint *)_Src,_MaxCount);
    eVar1 = 0;
  }
  return eVar1;
}



// Library Function - Single Match
//  ___acrt_MultiByteToWideChar
// 
// Library: Visual Studio 2017 Release

void __cdecl
___acrt_MultiByteToWideChar
          (uint param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWSTR param_5,int param_6)

{
  if (param_1 < 0xc436) {
    if (((param_1 != 0xc435) && (param_1 != 0x2a)) &&
       ((param_1 < 0xc42c || (((0xc42e < param_1 && (param_1 != 0xc431)) && (param_1 != 0xc433))))))
    goto LAB_0040682d;
LAB_00406843:
    param_2 = 0;
  }
  else {
    if (param_1 != 0xd698) {
      if (param_1 < 0xdeaa) goto LAB_0040682d;
      if ((param_1 < 0xdeb4) || (param_1 == 65000)) goto LAB_00406843;
      if (param_1 != 0xfde9) goto LAB_0040682d;
    }
    param_2 = param_2 & 8;
  }
LAB_0040682d:
  MultiByteToWideChar(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// Library Function - Single Match
//  ___acrt_WideCharToMultiByte
// 
// Library: Visual Studio 2017 Release

void __cdecl
___acrt_WideCharToMultiByte
          (uint param_1,uint param_2,LPCWSTR param_3,int param_4,LPSTR param_5,int param_6,
          uint param_7,uint param_8)

{
  byte bVar1;
  DWORD dwFlags;
  bool bVar2;
  
  dwFlags = 0;
  if ((param_1 == 65000) || (bVar1 = 0, param_1 == 0xfde9)) {
    bVar1 = 1;
  }
  if (param_1 < 0xc436) {
    if ((param_1 == 0xc435) || (param_1 == 0x2a)) goto LAB_004068c1;
    if (0xc42b < param_1) {
      if ((param_1 < 0xc42f) || (param_1 == 0xc431)) goto LAB_004068c1;
      bVar2 = param_1 == 0xc433;
LAB_004068b6:
      if (bVar2) goto LAB_004068c1;
    }
  }
  else {
    if (param_1 == 0xd698) goto LAB_004068c1;
    if (0xdea9 < param_1) {
      if ((param_1 < 0xdeb4) || (param_1 == 65000)) goto LAB_004068c1;
      bVar2 = param_1 == 0xfde9;
      goto LAB_004068b6;
    }
  }
  dwFlags = param_2 & 0xffffff7f;
LAB_004068c1:
  WideCharToMultiByte(param_1,dwFlags,param_3,param_4,param_5,param_6,
                      (LPCSTR)(~-(uint)bVar1 & param_7),(LPBOOL)(~-(uint)bVar1 & param_8));
  return;
}



// Library Function - Single Match
//  wchar_t const * __cdecl find_end_of_double_null_terminated_sequence(wchar_t const * const)
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

wchar_t * __cdecl find_end_of_double_null_terminated_sequence(wchar_t *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  wVar1 = *param_1;
  while (wVar1 != L'\0') {
    pwVar2 = param_1;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    param_1 = param_1 + ((int)pwVar2 - (int)(param_1 + 1) >> 1) + 1;
    wVar1 = *param_1;
  }
  return param_1 + 1;
}



uint * FUN_0040692b(void)

{
  LPWCH pWVar1;
  wchar_t *pwVar2;
  uint uVar3;
  uint *puVar4;
  
  pWVar1 = GetEnvironmentStringsW();
  if (pWVar1 == (LPWCH)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    pwVar2 = find_end_of_double_null_terminated_sequence(pWVar1);
    uVar3 = (int)pwVar2 - (int)pWVar1 & 0xfffffffe;
    puVar4 = (uint *)__malloc_base(uVar3);
    if (puVar4 != (uint *)0x0) {
      FUN_00403250(puVar4,(uint *)pWVar1,uVar3);
    }
    FID_conflict__free((void *)0x0);
    FreeEnvironmentStringsW(pWVar1);
  }
  return puVar4;
}



// Library Function - Single Match
//  ___acrt_lock
// 
// Library: Visual Studio 2017 Release

void __cdecl ___acrt_lock(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_00413f18 + param_1 * 0x18));
  return;
}



undefined4 FUN_004069d3(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_00414068 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_00413f00 + DAT_00414068 * 0x18);
    iVar1 = DAT_00414068;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_00414068 = DAT_00414068 + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
      in_EAX = extraout_EAX;
    } while (iVar1 != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  ___acrt_unlock
// 
// Library: Visual Studio 2017 Release

void __cdecl ___acrt_unlock(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00413f18 + param_1 * 0x18));
  return;
}



// Library Function - Single Match
//  ___acrt_get_process_end_policy
// 
// Library: Visual Studio 2017 Release

undefined4 ___acrt_get_process_end_policy(void)

{
  int local_8;
  
  local_8 = 0;
  if ((-1 < *(int *)(*(int *)((int)ProcessEnvironmentBlock + 0x10) + 8)) &&
     (___acrt_AppPolicyGetProcessTerminationMethodInternal_4(&local_8), local_8 == 1)) {
    return 0;
  }
  return 1;
}



// Library Function - Single Match
//  ___acrt_lowio_create_handle_array
// 
// Library: Visual Studio 2017 Release

undefined4 * ___acrt_lowio_create_handle_array(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)__calloc_base(0x40,0x38);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (puVar2 != puVar2 + 0x380) {
    puVar3 = puVar2 + 8;
    do {
      ___acrt_InitializeCriticalSectionEx_12((LPCRITICAL_SECTION)(puVar3 + -8),4000,0);
      puVar3[-2] = 0xffffffff;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar1 = puVar3 + 6;
      puVar3[2] = 0xa0a0000;
      *(undefined1 *)(puVar3 + 3) = 10;
      *(byte *)((int)puVar3 + 0xd) = *(byte *)((int)puVar3 + 0xd) & 0xf8;
      *(undefined4 *)((int)puVar3 + 0xe) = 0;
      *(undefined1 *)((int)puVar3 + 0x12) = 0;
      puVar3 = puVar3 + 0xe;
    } while (puVar1 != puVar2 + 0x380);
  }
  FID_conflict__free((void *)0x0);
  return puVar2;
}



// Library Function - Single Match
//  ___acrt_lowio_destroy_handle_array
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection = param_1;
    if (param_1 != (LPCRITICAL_SECTION)&param_1[0x95].RecursionCount) {
      do {
        DeleteCriticalSection(lpCriticalSection);
        lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[2].RecursionCount;
      } while (lpCriticalSection != (LPCRITICAL_SECTION)&param_1[0x95].RecursionCount);
    }
    FID_conflict__free(param_1);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___acrt_lowio_ensure_fh_exists
// 
// Library: Visual Studio 2017 Release

undefined4 __cdecl ___acrt_lowio_ensure_fh_exists(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 < 0x2000) {
    uVar4 = 0;
    ___acrt_lock(7);
    iVar5 = 0;
    iVar3 = DAT_00414270;
    while (iVar3 <= (int)param_1) {
      if ((&DAT_00414070)[iVar5] == 0) {
        puVar2 = ___acrt_lowio_create_handle_array();
        (&DAT_00414070)[iVar5] = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          uVar4 = 0xc;
          break;
        }
        iVar3 = DAT_00414270 + 0x40;
        DAT_00414270 = iVar3;
      }
      iVar5 = iVar5 + 1;
    }
    FUN_00406b8b();
  }
  else {
    piVar1 = __errno();
    uVar4 = 9;
    *piVar1 = 9;
    FUN_00405844();
  }
  return uVar4;
}



void FUN_00406b8b(void)

{
  ___acrt_unlock(7);
  return;
}



// Library Function - Single Match
//  ___acrt_lowio_lock_fh
// 
// Library: Visual Studio 2017 Release

void __cdecl ___acrt_lowio_lock_fh(uint param_1)

{
  EnterCriticalSection
            ((LPCRITICAL_SECTION)((param_1 & 0x3f) * 0x38 + (&DAT_00414070)[(int)param_1 >> 6]));
  return;
}



// Library Function - Single Match
//  ___acrt_lowio_unlock_fh
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_lowio_unlock_fh(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((param_1 & 0x3f) * 0x38 + (&DAT_00414070)[(int)param_1 >> 6]));
  return;
}



// Library Function - Single Match
//  __free_osfhnd
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  int iVar4;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_00414270)) {
    iVar4 = (param_1 & 0x3fU) * 0x38;
    if (((*(byte *)(iVar4 + 0x28 + (&DAT_00414070)[param_1 >> 6]) & 1) != 0) &&
       (*(int *)(iVar4 + 0x18 + (&DAT_00414070)[param_1 >> 6]) != -1)) {
      iVar1 = FUN_00403f16();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00406c40;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00406c40:
      *(undefined4 *)(iVar4 + 0x18 + (&DAT_00414070)[param_1 >> 6]) = 0xffffffff;
      return 0;
    }
  }
  piVar2 = __errno();
  *piVar2 = 9;
  puVar3 = ___doserrno();
  *puVar3 = 0;
  return -1;
}



// Library Function - Single Match
//  __get_osfhandle
// 
// Library: Visual Studio 2017 Release

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00414270)) {
      iVar3 = (_FileHandle & 0x3fU) * 0x38;
      if ((*(byte *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
        return *(intptr_t *)((&DAT_00414070)[_FileHandle >> 6] + 0x18 + iVar3);
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_00405844();
  }
  return -1;
}



// Library Function - Single Match
//  void __cdecl initialize_inherited_file_handles_nolock(void)
// 
// Library: Visual Studio 2017 Release

void __cdecl initialize_inherited_file_handles_nolock(void)

{
  byte bVar1;
  HANDLE hFile;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  _STARTUPINFOW local_4c;
  undefined4 *local_8;
  
  GetStartupInfoW(&local_4c);
  if ((local_4c.cbReserved2 != 0) && ((uint *)local_4c.lpReserved2 != (uint *)0x0)) {
    uVar4 = *(uint *)local_4c.lpReserved2;
    local_8 = (undefined4 *)((int)local_4c.lpReserved2 + uVar4 + 4);
    if (0x1fff < (int)uVar4) {
      uVar4 = 0x2000;
    }
    ___acrt_lowio_ensure_fh_exists(uVar4);
    if ((int)DAT_00414270 < (int)uVar4) {
      uVar4 = DAT_00414270;
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        hFile = (HANDLE)*local_8;
        if ((((hFile != (HANDLE)0xffffffff) && (hFile != (HANDLE)0xfffffffe)) &&
            (bVar1 = *(byte *)(uVar5 + 4 + (int)local_4c.lpReserved2), (bVar1 & 1) != 0)) &&
           (((bVar1 & 8) != 0 || (DVar2 = GetFileType(hFile), DVar2 != 0)))) {
          iVar3 = (uVar5 & 0x3f) * 0x38 + (&DAT_00414070)[(int)uVar5 >> 6];
          *(undefined4 *)(iVar3 + 0x18) = *local_8;
          *(undefined1 *)(iVar3 + 0x28) = *(undefined1 *)(uVar5 + 4 + (int)local_4c.lpReserved2);
        }
        uVar5 = uVar5 + 1;
        local_8 = local_8 + 1;
      } while (uVar5 != uVar4);
    }
  }
  return;
}



void FUN_00406d8d(void)

{
  HANDLE hFile;
  uint uVar1;
  int iVar2;
  uint uVar3;
  DWORD nStdHandle;
  
  uVar3 = 0;
  do {
    iVar2 = (uVar3 & 0x3f) * 0x38 + (&DAT_00414070)[(int)uVar3 >> 6];
    if ((*(int *)(iVar2 + 0x18) == -1) || (*(int *)(iVar2 + 0x18) == -2)) {
      *(undefined1 *)(iVar2 + 0x28) = 0x81;
      if (uVar3 == 0) {
        nStdHandle = 0xfffffff6;
      }
      else if (uVar3 == 1) {
        nStdHandle = 0xfffffff5;
      }
      else {
        nStdHandle = 0xfffffff4;
      }
      hFile = GetStdHandle(nStdHandle);
      if ((hFile == (HANDLE)0xffffffff) || (hFile == (HANDLE)0x0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = GetFileType(hFile);
      }
      if (uVar1 == 0) {
        *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x40;
        *(undefined4 *)(iVar2 + 0x18) = 0xfffffffe;
        if (DAT_00414374 != 0) {
          *(undefined4 *)(*(int *)(DAT_00414374 + uVar3 * 4) + 0x10) = 0xfffffffe;
        }
      }
      else {
        *(HANDLE *)(iVar2 + 0x18) = hFile;
        if ((uVar1 & 0xff) == 2) {
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x40;
        }
        else if ((uVar1 & 0xff) == 3) {
          *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 8;
        }
      }
    }
    else {
      *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 0x80;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 3);
  return;
}



void FUN_00406e8e(void)

{
  ___acrt_unlock(7);
  return;
}



// Library Function - Single Match
//  ___acrt_locale_free_monetary
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___acrt_locale_free_monetary(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_00413654) {
      FID_conflict__free(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_00413658) {
      FID_conflict__free(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_0041365c) {
      FID_conflict__free(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_00413660) {
      FID_conflict__free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_00413664) {
      FID_conflict__free(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_00413668) {
      FID_conflict__free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_0041366c) {
      FID_conflict__free(*(undefined **)(param_1 + 0x24));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_00413680) {
      FID_conflict__free(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x3c) != PTR_DAT_00413684) {
      FID_conflict__free(*(undefined **)(param_1 + 0x3c));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_00413688) {
      FID_conflict__free(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x44) != PTR_DAT_0041368c) {
      FID_conflict__free(*(undefined **)(param_1 + 0x44));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_00413690) {
      FID_conflict__free(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x4c) != PTR_DAT_00413694) {
      FID_conflict__free(*(undefined **)(param_1 + 0x4c));
    }
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_free_numeric
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___acrt_locale_free_numeric(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_00413648) {
      FID_conflict__free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_0041364c) {
      FID_conflict__free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_00413650) {
      FID_conflict__free((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_00413678) {
      FID_conflict__free((undefined *)param_1[0xc]);
    }
    if ((undefined *)param_1[0xd] != PTR_DAT_0041367c) {
      FID_conflict__free((undefined *)param_1[0xd]);
    }
  }
  return;
}



// Library Function - Single Match
//  void __cdecl free_crt_array_internal(void const * * const,unsigned int)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl free_crt_array_internal(void **param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = ~-(uint)(param_1 + param_2 < param_1) & param_2 & 0x3fffffff;
  if (uVar1 != 0) {
    do {
      FID_conflict__free(*param_1);
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 != uVar1);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_free_time
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_locale_free_time(void **param_1)

{
  if (param_1 != (void **)0x0) {
    free_crt_array_internal(param_1,7);
    free_crt_array_internal(param_1 + 7,7);
    free_crt_array_internal(param_1 + 0xe,0xc);
    free_crt_array_internal(param_1 + 0x1a,0xc);
    free_crt_array_internal(param_1 + 0x26,2);
    FID_conflict__free(param_1[0x28]);
    FID_conflict__free(param_1[0x29]);
    FID_conflict__free(param_1[0x2a]);
    free_crt_array_internal(param_1 + 0x2d,7);
    free_crt_array_internal(param_1 + 0x34,7);
    free_crt_array_internal(param_1 + 0x3b,0xc);
    free_crt_array_internal(param_1 + 0x47,0xc);
    free_crt_array_internal(param_1 + 0x53,2);
    FID_conflict__free(param_1[0x55]);
    FID_conflict__free(param_1[0x56]);
    FID_conflict__free(param_1[0x57]);
    FID_conflict__free(param_1[0x58]);
  }
  return;
}



// Library Function - Single Match
//  ___pctype_func
// 
// Library: Visual Studio 2017 Release

ushort * __cdecl ___pctype_func(void)

{
  uint uVar1;
  undefined4 *local_8;
  
  uVar1 = ___acrt_getptd();
  local_8 = *(undefined4 **)(uVar1 + 0x4c);
  ___acrt_update_locale_info(uVar1,(int *)&local_8);
  return (ushort *)*local_8;
}



// Library Function - Single Match
//  _wcspbrk
// 
// Library: Visual Studio 2017 Release

wchar_t * __cdecl _wcspbrk(wchar_t *_Str,wchar_t *_Control)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  
  if (*_Str != L'\0') {
    do {
      if (*_Control != L'\0') {
        wVar1 = *_Str;
        pwVar3 = _Control;
        wVar2 = *_Control;
        do {
          if (wVar2 == wVar1) {
            return _Str;
          }
          pwVar3 = pwVar3 + 1;
          wVar2 = *pwVar3;
          wVar1 = *_Str;
        } while (wVar2 != L'\0');
      }
      _Str = _Str + 1;
    } while (*_Str != L'\0');
  }
  return (wchar_t *)0x0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  ___acrt_GetStringTypeA
// 
// Library: Visual Studio 2017 Release

void __cdecl
___acrt_GetStringTypeA
          (__crt_locale_pointers *param_1,DWORD param_2,LPCSTR param_3,int param_4,LPWORD param_5,
          uint param_6,int param_7)

{
  uint uVar1;
  LPCWSTR lpSrcStr;
  int cchSrc;
  LPCWSTR pWVar2;
  int local_20;
  int local_1c;
  char local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_20,param_1);
  if (param_6 == 0) {
    param_6 = *(uint *)(local_1c + 8);
  }
  local_10 = ___acrt_MultiByteToWideChar
                       (param_6,(uint)(param_7 != 0) * 8 + 1,param_3,param_4,(LPWSTR)0x0,0);
  if (local_10 == 0) goto LAB_00407299;
  local_c = local_10 * 2;
  uVar1 = -(uint)(local_c < local_c + 8) & local_c + 8;
  if (uVar1 == 0) {
    lpSrcStr = (LPCWSTR)0x0;
  }
  else if (uVar1 < 0x401) {
    pWVar2 = (LPCWSTR)&stack0xffffffd4;
    lpSrcStr = (LPCWSTR)&stack0xffffffd4;
    if (&stack0x00000000 != (undefined1 *)0x2c) {
LAB_00407253:
      lpSrcStr = pWVar2 + 4;
    }
  }
  else {
    lpSrcStr = (LPCWSTR)__malloc_base(uVar1);
    if (lpSrcStr != (LPCWSTR)0x0) {
      lpSrcStr[0] = L'\xdddd';
      lpSrcStr[1] = L'\0';
      pWVar2 = lpSrcStr;
      goto LAB_00407253;
    }
  }
  if (lpSrcStr != (LPCWSTR)0x0) {
    _memset(lpSrcStr,0,local_c);
    cchSrc = ___acrt_MultiByteToWideChar(param_6,1,param_3,param_4,lpSrcStr,local_10);
    if (cchSrc != 0) {
      GetStringTypeW(param_2,lpSrcStr,cchSrc,param_5);
    }
  }
  __freea_crt((int)lpSrcStr);
LAB_00407299:
  if (local_14 != '\0') {
    *(uint *)(local_20 + 0x350) = *(uint *)(local_20 + 0x350) & 0xfffffffd;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// Library Function - Single Match
//  __freea_crt
// 
// Library: Visual Studio 2017 Release

void __cdecl __freea_crt(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + -8) == 0xdddd)) {
    FID_conflict__free((int *)(param_1 + -8));
  }
  return;
}



// Library Function - Single Match
//  ___acrt_add_locale_ref
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_add_locale_ref(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  UNLOCK();
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  puVar2 = (undefined4 *)(param_1 + 0x28);
  iVar3 = 6;
  do {
    if (((undefined *)puVar2[-2] != &DAT_00413640) &&
       (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ___acrt_locale_add_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
  return;
}



// Library Function - Single Match
//  ___acrt_free_locale
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___acrt_free_locale(void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  if ((((*(undefined ***)((int)param_1 + 0x88) != (undefined **)0x0) &&
       (*(undefined ***)((int)param_1 + 0x88) != &PTR_DAT_00413648)) &&
      (*(int **)((int)param_1 + 0x7c) != (int *)0x0)) && (**(int **)((int)param_1 + 0x7c) == 0)) {
    piVar1 = *(int **)((int)param_1 + 0x84);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      ___acrt_locale_free_monetary(*(int *)((int)param_1 + 0x88));
    }
    piVar1 = *(int **)((int)param_1 + 0x80);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      ___acrt_locale_free_numeric(*(undefined4 **)((int)param_1 + 0x88));
    }
    FID_conflict__free(*(void **)((int)param_1 + 0x7c));
    FID_conflict__free(*(void **)((int)param_1 + 0x88));
  }
  if ((*(int **)((int)param_1 + 0x8c) != (int *)0x0) && (**(int **)((int)param_1 + 0x8c) == 0)) {
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x90) + -0xfe));
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x94) + -0x80));
    FID_conflict__free((void *)(*(int *)((int)param_1 + 0x98) + -0x80));
    FID_conflict__free(*(void **)((int)param_1 + 0x8c));
  }
  ___acrt_locale_free_lc_time_if_unreferenced(*(undefined ***)((int)param_1 + 0x9c));
  puVar2 = (undefined4 *)((int)param_1 + 0xa0);
  local_8 = 6;
  puVar3 = (undefined4 *)((int)param_1 + 0x28);
  do {
    if ((((undefined *)puVar3[-2] != &DAT_00413640) &&
        (piVar1 = (int *)*puVar3, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      FID_conflict__free(piVar1);
      FID_conflict__free((void *)*puVar2);
    }
    if (((puVar3[-3] != 0) && (piVar1 = (int *)puVar3[-1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      FID_conflict__free(piVar1);
    }
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 4;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FID_conflict__free(param_1);
  return;
}



// Library Function - Single Match
//  ___acrt_locale_add_lc_time_reference
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined * __cdecl ___acrt_locale_add_lc_time_reference(undefined **param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  if ((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_0040df18)) {
    LOCK();
    ppuVar1 = param_1 + 0x2c;
    puVar2 = *ppuVar1;
    *ppuVar1 = *ppuVar1 + 1;
    UNLOCK();
    return puVar2 + 1;
  }
  return (undefined *)0x7fffffff;
}



// Library Function - Single Match
//  ___acrt_locale_free_lc_time_if_unreferenced
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

void __cdecl ___acrt_locale_free_lc_time_if_unreferenced(undefined **param_1)

{
  if (((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_0040df18)) &&
     (param_1[0x2c] == (undefined *)0x0)) {
    ___acrt_locale_free_time(param_1);
    FID_conflict__free(param_1);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_locale_release_lc_time_reference
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined * __cdecl ___acrt_locale_release_lc_time_reference(undefined **param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  
  if ((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_0040df18)) {
    LOCK();
    ppuVar1 = param_1 + 0x2c;
    puVar2 = *ppuVar1;
    *ppuVar1 = *ppuVar1 + -1;
    UNLOCK();
    return puVar2 + -1;
  }
  return (undefined *)0x7fffffff;
}



// Library Function - Single Match
//  ___acrt_release_locale_ref
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_release_locale_ref(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    UNLOCK();
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    puVar2 = (undefined4 *)(param_1 + 0x28);
    iVar3 = 6;
    do {
      if (((undefined *)puVar2[-2] != &DAT_00413640) &&
         (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    ___acrt_locale_release_lc_time_reference(*(undefined ***)(param_1 + 0x9c));
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___acrt_update_thread_locale_data
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int ___acrt_update_thread_locale_data(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  
  uVar1 = ___acrt_getptd();
  if (((*(uint *)(uVar1 + 0x350) & DAT_004136a0) != 0) &&
     (iVar3 = *(int *)(uVar1 + 0x4c), iVar3 != 0)) {
    return iVar3;
  }
  ___acrt_lock(4);
  ppuVar2 = __updatetlocinfoEx_nolock((int *)(uVar1 + 0x4c),DAT_00414274);
  FUN_0040760a();
  if (ppuVar2 != (undefined **)0x0) {
    iVar3 = FUN_00407613();
    return iVar3;
  }
                    // WARNING: Subroutine does not return
  _abort();
}



void FUN_0040760a(void)

{
  ___acrt_unlock(4);
  return;
}



// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

void FUN_00407613(void)

{
  return;
}



// Library Function - Single Match
//  __updatetlocinfoEx_nolock
// 
// Library: Visual Studio 2017 Release

undefined ** __cdecl __updatetlocinfoEx_nolock(undefined4 *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (undefined4 *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = param_2;
      ___acrt_add_locale_ref((int)param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (___acrt_release_locale_ref((int)ppuVar1), ppuVar1[3] == (undefined *)0x0)) &&
         (ppuVar1 != &PTR_DAT_00413580)) {
        ___acrt_free_locale(ppuVar1);
      }
    }
  }
  return param_2;
}



// Library Function - Single Match
//  int (__stdcall*__cdecl try_get_LCMapStringEx(void))(wchar_t const *,unsigned long,wchar_t const
// *,int,wchar_t *,int,struct _nlsversioninfo *,void *,long)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long *
__cdecl try_get_LCMapStringEx(void)

{
  _func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
  *p_Var1;
  
  p_Var1 = (_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
            *)try_get_function(0x14,"LCMapStringEx",(module_id *)&DAT_0040ef70,
                               (module_id *)"LCMapStringEx");
  return p_Var1;
}



// Library Function - Single Match
//  unsigned long (__stdcall*__cdecl try_get_LocaleNameToLCID(void))(wchar_t const *,unsigned long)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

_func_ulong_wchar_t_ptr_ulong * __cdecl try_get_LocaleNameToLCID(void)

{
  _func_ulong_wchar_t_ptr_ulong *p_Var1;
  
  p_Var1 = (_func_ulong_wchar_t_ptr_ulong *)
           try_get_function(0x16,"LocaleNameToLCID",(module_id *)&DAT_0040ef88,
                            (module_id *)"LocaleNameToLCID");
  return p_Var1;
}



// Library Function - Single Match
//  struct HINSTANCE__ * __cdecl try_get_first_available_module(enum `anonymous
// namespace'::module_id const * const,enum `anonymous namespace'::module_id const * const)
// 
// Library: Visual Studio 2017 Release

HINSTANCE__ * __cdecl try_get_first_available_module(module_id *param_1,module_id *param_2)

{
  int *piVar1;
  LPCWSTR lpLibFileName;
  HINSTANCE__ *hLibModule;
  DWORD DVar2;
  int iVar3;
  
  do {
    if (param_1 == param_2) {
      return (HINSTANCE__ *)0x0;
    }
    piVar1 = &DAT_00414278 + *param_1;
    hLibModule = (HINSTANCE__ *)*piVar1;
    if (hLibModule == (HINSTANCE__ *)0x0) {
      lpLibFileName = (LPCWSTR)(&PTR_u_api_ms_win_core_datetime_l1_1_1_0040e9e0)[*param_1];
      hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
      if (hLibModule == (HMODULE)0x0) {
        DVar2 = GetLastError();
        if (((DVar2 == 0x57) && (iVar3 = _wcsncmp(lpLibFileName,L"api-ms-",7), iVar3 != 0)) &&
           (iVar3 = _wcsncmp(lpLibFileName,L"ext-ms-",7), iVar3 != 0)) {
          hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
        }
        else {
          hLibModule = (HMODULE)0x0;
        }
        if (hLibModule == (HMODULE)0x0) {
          LOCK();
          *piVar1 = -1;
          UNLOCK();
          goto LAB_00407755;
        }
      }
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = (int)hLibModule;
      UNLOCK();
      if (iVar3 != 0) {
        FreeLibrary(hLibModule);
      }
LAB_00407751:
      if (hLibModule != (HINSTANCE__ *)0x0) {
        return hLibModule;
      }
    }
    else if (hLibModule != (HINSTANCE__ *)0xffffffff) goto LAB_00407751;
LAB_00407755:
    param_1 = param_1 + 1;
  } while( true );
}



// Library Function - Single Match
//  void * __cdecl try_get_function(enum `anonymous namespace'::function_id,char const * const,enum
// A0x391cf84c::module_id const * const,enum A0x391cf84c::module_id const * const)
// 
// Library: Visual Studio 2017 Release

void * __cdecl
try_get_function(function_id param_1,char *param_2,module_id *param_3,module_id *param_4)

{
  uint *puVar1;
  HINSTANCE__ *hModule;
  uint uVar2;
  byte bVar3;
  FARPROC pFVar4;
  
  puVar1 = &DAT_004142c8 + param_1;
  bVar3 = (byte)DAT_00413004 & 0x1f;
  pFVar4 = (FARPROC)((DAT_00413004 ^ *puVar1) >> bVar3 | (DAT_00413004 ^ *puVar1) << 0x20 - bVar3);
  if (pFVar4 == (FARPROC)0xffffffff) {
    pFVar4 = (FARPROC)0x0;
  }
  else if (pFVar4 == (FARPROC)0x0) {
    hModule = try_get_first_available_module(param_3,param_4);
    if ((hModule == (HINSTANCE__ *)0x0) ||
       (pFVar4 = GetProcAddress(hModule,param_2), pFVar4 == (FARPROC)0x0)) {
      bVar3 = 0x20 - ((byte)DAT_00413004 & 0x1f) & 0x1f;
      LOCK();
      *puVar1 = (0xffffffffU >> bVar3 | -1 << 0x20 - bVar3) ^ DAT_00413004;
      UNLOCK();
      pFVar4 = (FARPROC)0x0;
    }
    else {
      uVar2 = __crt_fast_encode_pointer<>((uint)pFVar4);
      LOCK();
      *puVar1 = uVar2;
      UNLOCK();
    }
  }
  return pFVar4;
}



// Library Function - Single Match
//  ___acrt_AppPolicyGetProcessTerminationMethodInternal@4
// 
// Library: Visual Studio 2017 Release

undefined4 ___acrt_AppPolicyGetProcessTerminationMethodInternal_4(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (code *)try_get_function(0x1c,"AppPolicyGetProcessTerminationMethod",
                                    (module_id *)&DAT_0040efa4,
                                    (module_id *)"AppPolicyGetProcessTerminationMethod");
  if (pcVar1 == (code *)0x0) {
    uVar2 = 0xc0000225;
  }
  else {
    uVar2 = 0xfffffffa;
    guard_check_icall();
    uVar2 = (*pcVar1)(uVar2,param_1);
  }
  return uVar2;
}



// Library Function - Single Match
//  ___acrt_FlsAlloc@4
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_FlsAlloc_4(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(3,"FlsAlloc",(module_id *)&DAT_0040ef00,(module_id *)"FlsAlloc")
  ;
  if (pcVar1 == (code *)0x0) {
    TlsAlloc();
  }
  else {
    guard_check_icall();
    (*pcVar1)(param_1);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_FlsFree@4
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_FlsFree_4(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(4,"FlsFree",(module_id *)&DAT_0040ef14,(module_id *)"FlsFree");
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x004078a9. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsFree(param_1);
  return;
}



// Library Function - Single Match
//  ___acrt_FlsGetValue@4
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_FlsGetValue_4(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(5,"FlsGetValue",(module_id *)&DAT_0040ef24,
                                    (module_id *)"FlsGetValue");
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x004078e8. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsGetValue(param_1);
  return;
}



// Library Function - Single Match
//  ___acrt_FlsSetValue@8
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_FlsSetValue_8(DWORD param_1,LPVOID param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(6,"FlsSetValue",(module_id *)&DAT_0040ef38,
                                    (module_id *)"FlsSetValue");
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    (*pcVar1)(param_1,param_2);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0040792a. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsSetValue(param_1,param_2);
  return;
}



// Library Function - Single Match
//  ___acrt_InitializeCriticalSectionEx@12
// 
// Library: Visual Studio 2017 Release

void ___acrt_InitializeCriticalSectionEx_12
               (LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)try_get_function(0x12,"InitializeCriticalSectionEx",(module_id *)&DAT_0040ef4c,
                                    (module_id *)"InitializeCriticalSectionEx");
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    guard_check_icall();
    (*pcVar1)(param_1,param_2,param_3);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_LCMapStringEx@36
// 
// Library: Visual Studio 2017 Release

void ___acrt_LCMapStringEx_36
               (wchar_t *param_1,ulong param_2,wchar_t *param_3,int param_4,wchar_t *param_5,
               int param_6,_nlsversioninfo *param_7,void *param_8,long param_9)

{
  _func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
  *p_Var1;
  LCID Locale;
  
  p_Var1 = try_get_LCMapStringEx();
  if (p_Var1 == (_func_int_wchar_t_ptr_ulong_wchar_t_ptr_int_wchar_t_ptr_int__nlsversioninfo_ptr_void_ptr_long
                 *)0x0) {
    Locale = ___acrt_LocaleNameToLCID_8(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    guard_check_icall();
    (*p_Var1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_LocaleNameToLCID@8
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void ___acrt_LocaleNameToLCID_8(wchar_t *param_1,ulong param_2)

{
  _func_ulong_wchar_t_ptr_ulong *p_Var1;
  
  p_Var1 = try_get_LocaleNameToLCID();
  if (p_Var1 == (_func_ulong_wchar_t_ptr_ulong *)0x0) {
    ___acrt_DownlevelLocaleNameToLCID(param_1);
  }
  else {
    guard_check_icall();
    (*p_Var1)(param_1,param_2);
  }
  return;
}



// Library Function - Single Match
//  ___acrt_uninitialize_winapi_thunks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined1 __cdecl ___acrt_uninitialize_winapi_thunks(char param_1)

{
  int *piVar1;
  
  if (param_1 == '\0') {
    piVar1 = &DAT_00414278;
    do {
      if (*piVar1 != 0) {
        if (*piVar1 != -1) {
          FreeLibrary((HMODULE)*piVar1);
        }
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != &DAT_004142c8);
  }
  return 1;
}



// Library Function - Single Match
//  __recalloc_base
// 
// Library: Visual Studio 2017 Release

LPVOID __cdecl __recalloc_base(void *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  LPVOID pvVar2;
  size_t sVar3;
  uint uVar4;
  
  if ((param_2 == 0) || (param_3 <= 0xffffffe0 / param_2)) {
    if (param_1 == (void *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = FID_conflict___msize_base(param_1);
    }
    uVar4 = param_2 * param_3;
    pvVar2 = __realloc_base(param_1,uVar4);
    if ((pvVar2 != (LPVOID)0x0) && (sVar3 < uVar4)) {
      _memset((void *)((int)pvVar2 + sVar3),0,uVar4 - sVar3);
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0xc;
    pvVar2 = (LPVOID)0x0;
  }
  return pvVar2;
}



// Library Function - Single Match
//  ___acrt_execute_initializers
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 __cdecl ___acrt_execute_initializers(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    do {
      pcVar1 = (code *)*puVar2;
      if (pcVar1 != (code *)0x0) {
        guard_check_icall();
        in_EAX = (undefined4 *)(*pcVar1)();
        if ((char)in_EAX == '\0') break;
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 != param_2);
    if (puVar2 != param_2) {
      if (puVar2 != param_1) {
        puVar2 = puVar2 + -1;
        do {
          if ((puVar2[-1] != 0) && (pcVar1 = (code *)*puVar2, pcVar1 != (code *)0x0)) {
            uVar3 = 0;
            guard_check_icall();
            (*pcVar1)(uVar3);
          }
          in_EAX = puVar2 + -1;
          puVar2 = puVar2 + -2;
        } while (in_EAX != param_1);
      }
      return (uint)in_EAX & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  ___acrt_execute_uninitializers
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined1 __cdecl ___acrt_execute_uninitializers(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_1 != param_2) {
    do {
      pcVar1 = *(code **)(param_2 + -4);
      if (pcVar1 != (code *)0x0) {
        uVar2 = 0;
        guard_check_icall();
        (*pcVar1)(uVar2);
      }
      param_2 = param_2 + -8;
    } while (param_2 != param_1);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00407b8b(undefined4 param_1)

{
  _DAT_0041435c = param_1;
  return;
}



// Library Function - Single Match
//  __callnewh
// 
// Library: Visual Studio 2017 Release

int __cdecl __callnewh(size_t _Size)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)__query_new_handler();
  if (pcVar1 != (code *)0x0) {
    guard_check_icall();
    iVar2 = (*pcVar1)(_Size);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __query_new_handler
// 
// Library: Visual Studio 2017 Release

uint __query_new_handler(void)

{
  byte bVar1;
  uint uVar2;
  
  ___acrt_lock(0);
  bVar1 = (byte)DAT_00413004 & 0x1f;
  uVar2 = DAT_00413004 ^ _DAT_0041435c;
  FUN_00407c10();
  return uVar2 >> bVar1 | uVar2 << 0x20 - bVar1;
}



void FUN_00407c10(void)

{
  ___acrt_unlock(0);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  public: void (__cdecl*__thiscall __crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<class
// <lambda_cbab9ec6f41b0180b23cc171c22676b0>,class <lambda_44731a7d0e6d81c3e6aa82d741081786> &,class
// <lambda_4b292cb8dd18144e164572427af410ab> >(class <lambda_cbab9ec6f41b0180b23cc171c22676b0>
// &&,class <lambda_44731a7d0e6d81c3e6aa82d741081786> &,class
// <lambda_4b292cb8dd18144e164572427af410ab> &&))(int)
// 
// Library: Visual Studio 2017 Release

_func_void_int * __thiscall
__crt_seh_guarded_call<>::operator()<>
          (__crt_seh_guarded_call<> *this,<> *param_1,<> *param_2,<> *param_3)

{
  byte bVar1;
  uint uVar2;
  
  ___acrt_lock(*(int *)param_1);
  bVar1 = (byte)DAT_00413004 & 0x1f;
  uVar2 = DAT_00413004 ^ _DAT_00414368;
  FUN_00407c67();
  return (_func_void_int *)(uVar2 >> bVar1 | uVar2 << 0x20 - bVar1);
}



void FUN_00407c67(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  void (__cdecl** __cdecl get_global_action_nolock(int))(int)
// 
// Library: Visual Studio 2017 Release

_func_void_int ** __cdecl get_global_action_nolock(int param_1)

{
  if (param_1 == 2) {
    return (_func_void_int **)&DAT_00414360;
  }
  if (param_1 != 6) {
    if (param_1 == 0xf) {
      return (_func_void_int **)&DAT_0041436c;
    }
    if (param_1 == 0x15) {
      return (_func_void_int **)&DAT_00414364;
    }
    if (param_1 != 0x16) {
      return (_func_void_int **)0x0;
    }
  }
  return (_func_void_int **)&DAT_00414368;
}



// Library Function - Single Match
//  struct __crt_signal_action_t * __cdecl siglookup(int,struct __crt_signal_action_t * const)
// 
// Library: Visual Studio 2017 Release

__crt_signal_action_t * __cdecl siglookup(int param_1,__crt_signal_action_t *param_2)

{
  __crt_signal_action_t *p_Var1;
  
  p_Var1 = param_2 + 0x90;
  if (param_2 != p_Var1) {
    do {
      if (*(int *)(param_2 + 4) == param_1) {
        return param_2;
      }
      param_2 = param_2 + 0xc;
    } while (param_2 != p_Var1);
  }
  return (__crt_signal_action_t *)0x0;
}



// Library Function - Single Match
//  ___acrt_get_sigabrt_handler
// 
// Library: Visual Studio 2017 Release

void ___acrt_get_sigabrt_handler(void)

{
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<> local_5;
  
  local_c = 3;
  local_10 = 3;
  __crt_seh_guarded_call<>::operator()<>(&local_5,(<> *)&local_10,(<> *)&local_5,(<> *)&local_c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00407d06(undefined4 param_1)

{
  _DAT_00414360 = param_1;
  _DAT_00414364 = param_1;
  _DAT_00414368 = param_1;
  _DAT_0041436c = param_1;
  return;
}



int FUN_00407d24(void)

{
  uint uVar1;
  
  uVar1 = ___acrt_getptd();
  return uVar1 + 8;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _raise
// 
// Library: Visual Studio 2017 Release

int __cdecl _raise(int _SigNum)

{
  code *pcVar1;
  __crt_signal_action_t *p_Var2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  char extraout_CL;
  byte bVar6;
  char cVar7;
  int iVar8;
  _func_void_int *p_Var9;
  int iVar10;
  undefined4 local_34;
  int local_30;
  int *local_24;
  char local_1d;
  
  local_24 = (int *)0x0;
  local_34 = 0;
  local_1d = '\x01';
  if (_SigNum < 9) {
    if (_SigNum == 8) goto LAB_00407d89;
    if (_SigNum != 2) {
      if (_SigNum == 4) goto LAB_00407d89;
      if (_SigNum != 6) goto LAB_00407dad;
    }
LAB_00407d7c:
    p_Var2 = (__crt_signal_action_t *)get_global_action_nolock(_SigNum);
    cVar7 = extraout_CL;
  }
  else {
    if (_SigNum != 0xb) {
      if ((_SigNum != 0xf) && ((_SigNum < 0x15 || (0x16 < _SigNum)))) goto LAB_00407dad;
      goto LAB_00407d7c;
    }
LAB_00407d89:
    local_24 = (int *)___acrt_getptd_noexit();
    if (local_24 == (int *)0x0) {
      return -1;
    }
    p_Var2 = siglookup(_SigNum,(__crt_signal_action_t *)*local_24);
    if (p_Var2 == (__crt_signal_action_t *)0x0) {
LAB_00407dad:
      piVar3 = __errno();
      *piVar3 = 0x16;
      FUN_00405844();
      return -1;
    }
    p_Var2 = p_Var2 + 8;
    cVar7 = '\0';
    local_1d = '\0';
  }
  local_30 = 0;
  if (cVar7 != '\0') {
    ___acrt_lock(3);
    cVar7 = local_1d;
  }
  p_Var9 = *(_func_void_int **)p_Var2;
  if (cVar7 != '\0') {
    bVar6 = (byte)DAT_00413004 & 0x1f;
    p_Var9 = (_func_void_int *)
             (((uint)p_Var9 ^ (uint)DAT_00413004) >> bVar6 |
             ((uint)p_Var9 ^ (uint)DAT_00413004) << 0x20 - bVar6);
    cVar7 = local_1d;
  }
  if (p_Var9 == (_func_void_int *)0x1) goto LAB_00407e82;
  if (p_Var9 == (_func_void_int *)0x0) {
    if (cVar7 != '\0') {
      ___acrt_unlock(3);
    }
    __exit(3);
    pcVar1 = (code *)swi(3);
    iVar10 = (*pcVar1)();
    return iVar10;
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = local_24[1];
    local_24[1] = 0;
    if (_SigNum == 8) {
      puVar4 = (undefined4 *)FUN_00407d24();
      local_34 = *puVar4;
      puVar4 = (undefined4 *)FUN_00407d24();
      *puVar4 = 0x8c;
      goto LAB_00407e4f;
    }
  }
  else {
LAB_00407e4f:
    if (_SigNum == 8) {
      iVar10 = *local_24;
      for (iVar8 = iVar10 + 0x24; iVar8 != iVar10 + 0x90; iVar8 = iVar8 + 0xc) {
        *(undefined4 *)(iVar8 + 8) = 0;
      }
      goto LAB_00407e82;
    }
  }
  *(_func_void_int **)p_Var2 = DAT_00413004;
LAB_00407e82:
  FUN_00407eb7();
  if (p_Var9 != (_func_void_int *)0x1) {
    if (_SigNum == 8) {
      ___acrt_getptd();
      iVar10 = 8;
      guard_check_icall();
      (*p_Var9)(iVar10);
    }
    else {
      iVar10 = _SigNum;
      guard_check_icall();
      (*p_Var9)(iVar10);
      if ((_SigNum != 0xb) && (_SigNum != 4)) {
        return 0;
      }
    }
    local_24[1] = local_30;
    if (_SigNum == 8) {
      uVar5 = ___acrt_getptd();
      *(undefined4 *)(uVar5 + 8) = local_34;
    }
  }
  return 0;
}



void FUN_00407eb7(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -0x19) != '\0') {
    ___acrt_unlock(3);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_2866be3712abc81a800a822484c830d8>,class <lambda_39ca0ed439415581b5b15c265174cece> &,class
// <lambda_2b24c74d71094a6cd0cb82e44167d71b> >(class <lambda_2866be3712abc81a800a822484c830d8>
// &&,class <lambda_39ca0ed439415581b5b15c265174cece> &,class
// <lambda_2b24c74d71094a6cd0cb82e44167d71b> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  bool bVar1;
  int iVar2;
  
  __lock_file(*(FILE **)param_1);
  bVar1 = common_flush_all_should_try_to_flush_stream
                    (**(undefined4 **)param_2,*(undefined4 *)(param_2 + 4));
  if ((bVar1) &&
     ((**(char **)(param_2 + 8) != '\0' || ((*(uint *)(**(int **)param_2 + 0xc) >> 1 & 1) != 0)))) {
    iVar2 = __fflush_nolock((FILE *)**(undefined4 **)param_2);
    if (iVar2 == -1) {
      **(undefined4 **)(param_2 + 0xc) = 0xffffffff;
    }
    else {
      **(int **)(param_2 + 4) = **(int **)(param_2 + 4) + 1;
    }
  }
  FUN_00407f8a();
  return;
}



void FUN_00407f8a(void)

{
  int unaff_EBP;
  
  FUN_004082bd(**(int **)(unaff_EBP + 0x10));
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
// <lambda_2cc53f568c5a2bb6f192f930a45d44ea>,class <lambda_ab61a845afdef5b7c387490eaf3616ee> &,class
// <lambda_c2ffc0b7726aa6be21d5f0026187e748> >(class <lambda_2cc53f568c5a2bb6f192f930a45d44ea>
// &&,class <lambda_ab61a845afdef5b7c387490eaf3616ee> &,class
// <lambda_c2ffc0b7726aa6be21d5f0026187e748> &&)
// 
// Library: Visual Studio 2017 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  __crt_seh_guarded_call<void> local_1d [17];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00412340;
  uStack_c = 0x407fa2;
  ___acrt_lock(*(int *)param_1);
  local_8 = (undefined *)0x0;
  puVar1 = DAT_00414374 + DAT_00414370;
  for (puVar3 = DAT_00414374; local_30 = puVar3, puVar3 != puVar1; puVar3 = puVar3 + 1) {
    local_24 = *puVar3;
    bVar2 = common_flush_all_should_try_to_flush_stream(local_24,*(undefined4 *)param_2);
    if (bVar2) {
      local_34 = *(undefined4 *)(param_2 + 8);
      local_38 = *(undefined4 *)(param_2 + 4);
      local_3c = *(undefined4 *)param_2;
      local_40 = &local_24;
      local_28 = local_24;
      local_2c = local_24;
      operator()<>(local_1d,(<> *)&local_2c,(<> *)&local_40,(<> *)&local_28);
    }
  }
  local_8 = (undefined *)0xfffffffe;
  FUN_0040802c();
  return;
}



void FUN_0040802c(void)

{
  int unaff_EBP;
  
  ___acrt_unlock(**(int **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  int __cdecl common_flush_all(bool)
// 
// Library: Visual Studio 2017 Release

int __cdecl common_flush_all(bool param_1)

{
  int *local_24;
  bool *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = 0;
  local_24 = &local_c;
  local_10 = 0;
  local_20 = &param_1;
  local_1c = &local_10;
  local_14 = 8;
  local_18 = 8;
  __crt_seh_guarded_call<void>::operator()<>
            (&local_5,(<> *)&local_18,(<> *)&local_24,(<> *)&local_14);
  if (param_1 == false) {
    local_c = local_10;
  }
  return local_c;
}



// Library Function - Single Match
//  bool __cdecl common_flush_all_should_try_to_flush_stream(class __crt_stdio_stream,int * const)
// 
// Library: Visual Studio 2017 Release

bool __cdecl common_flush_all_should_try_to_flush_stream(int param_1,int *param_2)

{
  bool bVar1;
  
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0xc) >> 0xd & 1) != 0)) {
    bVar1 = is_stream_flushable_or_commitable(*(uint *)(param_1 + 0xc));
    if (bVar1) {
      return true;
    }
    *param_2 = *param_2 + 1;
  }
  return false;
}



// Library Function - Single Match
//  bool __cdecl is_stream_flushable_or_commitable(long)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

bool __cdecl is_stream_flushable_or_commitable(long param_1)

{
  if (((((byte)param_1 & 3) != 2) || ((param_1 & 0xc0U) == 0)) && ((param_1 & 0x800U) == 0)) {
    return false;
  }
  return true;
}



// Library Function - Single Match
//  ___acrt_stdio_flush_nolock
// 
// Library: Visual Studio 2017 Release

undefined4 __cdecl ___acrt_stdio_flush_nolock(FILE *param_1)

{
  int *piVar1;
  int _FileHandle;
  uint uVar2;
  uint uVar3;
  char *_Buf;
  
  piVar1 = &param_1->_flag;
  if ((((byte)*piVar1 & 3) == 2) && ((*piVar1 & 0xc0U) != 0)) {
    _Buf = (char *)param_1->_cnt;
    uVar3 = (int)param_1->_ptr - (int)_Buf;
    param_1->_ptr = _Buf;
    param_1->_base = (char *)0x0;
    if (0 < (int)uVar3) {
      uVar2 = uVar3;
      _FileHandle = __fileno(param_1);
      uVar2 = __write(_FileHandle,_Buf,uVar2);
      if (uVar3 != uVar2) {
        LOCK();
        *piVar1 = *piVar1 | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if (((uint)*piVar1 >> 2 & 1) != 0) {
        LOCK();
        *piVar1 = *piVar1 & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}



// Library Function - Single Match
//  __fflush_nolock
// 
// Library: Visual Studio 2017 Release

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = common_flush_all(false);
    return iVar1;
  }
  iVar1 = ___acrt_stdio_flush_nolock(_File);
  if (iVar1 == 0) {
    if (((uint)_File->_flag >> 0xb & 1) != 0) {
      iVar1 = __fileno(_File);
      iVar1 = __commit(iVar1);
      if (iVar1 != 0) goto LAB_00408186;
    }
    iVar1 = 0;
  }
  else {
LAB_00408186:
    iVar1 = -1;
  }
  return iVar1;
}



// Library Function - Single Match
//  __flushall
// 
// Library: Visual Studio 2017 Release

int __cdecl __flushall(void)

{
  int iVar1;
  
  iVar1 = common_flush_all(true);
  return iVar1;
}



// Library Function - Single Match
//  __lock_file
// 
// Library: Visual Studio 2017 Release

void __cdecl __lock_file(FILE *_File)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



void __cdecl FUN_004082bd(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// Library Function - Single Match
//  ___hw_cw_sse2
// 
// Library: Visual Studio 2017 Release

uint __cdecl ___hw_cw_sse2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1 & 0x10) << 3;
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  uVar2 = param_1 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x2000;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x4000;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0x6000;
    }
  }
  uVar2 = param_1 & 0x3000000;
  if (uVar2 == 0x1000000) {
    uVar1 = uVar1 | 0x8040;
  }
  else {
    if (uVar2 == 0x2000000) {
      return uVar1 | 0x40;
    }
    if (uVar2 == 0x3000000) {
      return uVar1 | 0x8000;
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  __control87
// 
// Library: Visual Studio 2017 Release

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort in_FPUControlWord;
  
  uVar1 = (in_FPUControlWord & 1) << 4;
  if ((in_FPUControlWord & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar3 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar3 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar3 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar3 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  uVar4 = ~_Mask & uVar1 | _NewValue & _Mask;
  if (uVar4 != uVar1) {
    uVar1 = __hw_cw(uVar4);
    uVar4 = (uVar1 & 1) << 4;
    if ((uVar1 & 4) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((uVar1 & 8) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((uVar1 & 0x10) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((uVar1 & 0x20) != 0) {
      uVar4 = uVar4 | 1;
    }
    if ((uVar1 & 2) != 0) {
      uVar4 = uVar4 | 0x80000;
    }
    uVar2 = uVar1 & 0xc00;
    if ((uVar1 & 0xc00) != 0) {
      if (uVar2 == 0x400) {
        uVar4 = uVar4 | 0x100;
      }
      else if (uVar2 == 0x800) {
        uVar4 = uVar4 | 0x200;
      }
      else if (uVar2 == 0xc00) {
        uVar4 = uVar4 | 0x300;
      }
    }
    if ((uVar1 & 0x300) == 0) {
      uVar4 = uVar4 | 0x20000;
    }
    else if ((uVar1 & 0x300) == 0x200) {
      uVar4 = uVar4 | 0x10000;
    }
    if ((uVar1 & 0x1000) != 0) {
      uVar4 = uVar4 | 0x40000;
    }
  }
  if (0 < DAT_00413bdc) {
    uVar1 = MXCSR >> 3 & 0x10;
    if ((MXCSR & 0x200) != 0) {
      uVar1 = uVar1 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar1 = uVar1 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar1 = uVar1 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar1 = uVar1 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar1 = uVar1 | 0x80000;
    }
    uVar2 = MXCSR & 0x6000;
    if (uVar2 != 0) {
      if (uVar2 == 0x2000) {
        uVar1 = uVar1 | 0x100;
      }
      else if (uVar2 == 0x4000) {
        uVar1 = uVar1 | 0x200;
      }
      else if (uVar2 == 0x6000) {
        uVar1 = uVar1 | 0x300;
      }
    }
    uVar2 = MXCSR & 0x8040;
    if (uVar2 == 0x40) {
      uVar1 = uVar1 | 0x2000000;
    }
    else if (uVar2 == 0x8000) {
      uVar1 = uVar1 | 0x3000000;
    }
    else if (uVar2 == 0x8040) {
      uVar1 = uVar1 | 0x1000000;
    }
    uVar2 = ~(_Mask & 0x308031f) & uVar1 | _Mask & 0x308031f & _NewValue;
    if (uVar2 != uVar1) {
      uVar1 = ___hw_cw_sse2(uVar2);
      ___set_fpsr_sse2(uVar1);
      uVar1 = MXCSR >> 3 & 0x10;
      if ((MXCSR & 0x200) != 0) {
        uVar1 = uVar1 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar1 = uVar1 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar1 = uVar1 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar1 = uVar1 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar1 = uVar1 | 0x80000;
      }
      uVar2 = MXCSR & 0x6000;
      if (uVar2 != 0) {
        if (uVar2 == 0x2000) {
          uVar1 = uVar1 | 0x100;
        }
        else if (uVar2 == 0x4000) {
          uVar1 = uVar1 | 0x200;
        }
        else if (uVar2 == 0x6000) {
          uVar1 = uVar1 | 0x300;
        }
      }
      uVar2 = MXCSR & 0x8040;
      if (uVar2 == 0x40) {
        uVar1 = uVar1 | 0x2000000;
      }
      else if (uVar2 == 0x8000) {
        uVar1 = uVar1 | 0x3000000;
      }
      else if (uVar2 == 0x8040) {
        uVar1 = uVar1 | 0x1000000;
      }
    }
    uVar2 = uVar1 ^ uVar4;
    uVar4 = uVar1 | uVar4;
    if ((uVar2 & 0x8031f) != 0) {
      uVar4 = uVar4 | 0x80000000;
    }
  }
  return uVar4;
}



// Library Function - Single Match
//  __hw_cw
// 
// Library: Visual Studio 2017 Release

uint __cdecl __hw_cw(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 4 & 1;
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = param_1 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((param_1 & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __mbtowc_l
// 
// Library: Visual Studio 2017 Release

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  localeinfo_struct local_10;
  char local_8;
  
  if ((_SrcCh == (char *)0x0) || (_SrcSizeInBytes == 0)) {
    _DAT_00414384 = 0;
    _DAT_00414380 = 0;
    return 0;
  }
  if (*_SrcCh == '\0') {
    if (_DstCh == (wchar_t *)0x0) {
      return 0;
    }
    *_DstCh = L'\0';
    return 0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  if ((local_10.locinfo)->lc_collate_cp == 0xfde9) {
    uVar1 = __crt_mbstring::__mbrtowc_utf8(_DstCh,_SrcCh,_SrcSizeInBytes,(_Mbstatet *)&DAT_00414380)
    ;
    if (-1 < (int)uVar1) goto LAB_0040882e;
  }
  else {
    if ((local_10.locinfo)->locale_name[2] == (wchar_t *)0x0) {
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = (ushort)(byte)*_SrcCh;
      }
      uVar1 = 1;
      goto LAB_0040882e;
    }
    iVar2 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_10);
    if (iVar2 != 0) {
      if ((int)(local_10.locinfo)->lc_codepage < 2) {
LAB_004087eb:
        uVar1 = (local_10.locinfo)->lc_codepage;
LAB_004087ee:
        if ((_SrcSizeInBytes < uVar1) || (_SrcCh[1] == '\0')) goto LAB_00408820;
      }
      else {
        uVar1 = (local_10.locinfo)->lc_codepage;
        if ((int)_SrcSizeInBytes < (int)uVar1) goto LAB_004087ee;
        iVar2 = ___acrt_MultiByteToWideChar
                          ((local_10.locinfo)->lc_collate_cp,9,_SrcCh,
                           (local_10.locinfo)->lc_codepage,_DstCh,(uint)(_DstCh != (wchar_t *)0x0));
        if (iVar2 == 0) goto LAB_004087eb;
      }
      uVar1 = (local_10.locinfo)->lc_codepage;
      goto LAB_0040882e;
    }
    uVar1 = 1;
    iVar2 = ___acrt_MultiByteToWideChar
                      ((local_10.locinfo)->lc_collate_cp,9,_SrcCh,1,_DstCh,
                       (uint)(_DstCh != (wchar_t *)0x0));
    if (iVar2 != 0) goto LAB_0040882e;
LAB_00408820:
    piVar3 = __errno();
    *piVar3 = 0x2a;
  }
  uVar1 = 0xffffffff;
LAB_0040882e:
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
    return uVar1;
  }
  return uVar1;
}



// Library Function - Single Match
//  _mbtowc
// 
// Library: Visual Studio 2017 Release

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  ___acrt_update_locale_info
// 
// Library: Visual Studio 2017 Release

void __cdecl ___acrt_update_locale_info(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*param_2 != DAT_00414274) && ((*(uint *)(param_1 + 0x350) & DAT_004136a0) == 0)) {
    iVar1 = ___acrt_update_thread_locale_data();
    *param_2 = iVar1;
  }
  return;
}



// Library Function - Single Match
//  ___acrt_update_multibyte_info
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_update_multibyte_info(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*param_2 != DAT_00413eec) && ((*(uint *)(param_1 + 0x350) & DAT_004136a0) == 0)) {
    iVar1 = ___acrt_update_thread_multibyte_data();
    *param_2 = iVar1;
  }
  return;
}



// Library Function - Single Match
//  __fileno
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __fileno(FILE *_File)

{
  int *piVar1;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_00405844();
    return -1;
  }
  return _File->_file;
}



// Library Function - Single Match
//  void __cdecl swap(char *,char *,unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl swap(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if ((param_1 != param_2) && (pcVar3 = param_2, param_3 != 0)) {
    do {
      pcVar1 = pcVar3 + 1;
      cVar2 = pcVar1[(int)(param_1 + (-1 - (int)param_2))];
      pcVar1[(int)(param_1 + (-1 - (int)param_2))] = *pcVar3;
      *pcVar3 = cVar2;
      param_3 = param_3 - 1;
      pcVar3 = pcVar1;
    } while (param_3 != 0);
  }
  return;
}



// Library Function - Single Match
//  _qsort
// 
// Library: Visual Studio 2017 Release

void __cdecl
_qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *local_114;
  int local_110;
  char *local_108;
  char *local_100;
  char *local_fc;
  undefined4 auStack_f8 [30];
  undefined4 auStack_80 [30];
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  local_108 = (char *)_Base;
  if ((((_Base == (void *)0x0) && (_NumOfElements != 0)) || (_SizeOfElements == 0)) ||
     (_PtFuncCompare == (_PtFuncCompare *)0x0)) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    FUN_00405844();
  }
  else {
    local_110 = 0;
    if (1 < _NumOfElements) {
      local_100 = (char *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_004089c2:
      while (uVar1 = (uint)((int)local_100 - (int)local_108) / _SizeOfElements + 1, 8 < uVar1) {
        pcVar8 = local_108 + (uVar1 >> 1) * _SizeOfElements;
        pcVar7 = local_108;
        pcVar5 = pcVar8;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
        if (0 < iVar4) {
          swap(local_108,pcVar8,_SizeOfElements);
        }
        pcVar7 = local_108;
        pcVar5 = local_100;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
        if (0 < iVar4) {
          swap(local_108,local_100,_SizeOfElements);
        }
        pcVar7 = pcVar8;
        pcVar5 = local_100;
        guard_check_icall();
        iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
        local_114 = local_108;
        local_fc = local_100;
        if (0 < iVar4) {
          swap(pcVar8,local_100,_SizeOfElements);
        }
LAB_00408b60:
        if (local_114 < pcVar8) {
          do {
            local_114 = local_114 + _SizeOfElements;
            if (pcVar8 <= local_114) goto LAB_00408ba1;
            pcVar7 = local_114;
            pcVar5 = pcVar8;
            guard_check_icall();
            iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
          } while (iVar4 < 1);
          pcVar7 = local_fc;
          if (pcVar8 <= local_114) goto LAB_00408ba1;
        }
        else {
LAB_00408ba1:
          do {
            local_114 = local_114 + _SizeOfElements;
            pcVar7 = local_fc;
            if (local_100 < local_114) break;
            pcVar7 = local_114;
            pcVar5 = pcVar8;
            guard_check_icall();
            iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
            pcVar7 = local_fc;
          } while (iVar4 < 1);
        }
        do {
          local_fc = pcVar7;
          pcVar7 = local_fc + -_SizeOfElements;
          if (pcVar7 <= pcVar8) break;
          pcVar5 = pcVar7;
          pcVar9 = pcVar8;
          guard_check_icall();
          iVar4 = (*_PtFuncCompare)(pcVar5,pcVar9);
        } while (0 < iVar4);
        if (local_114 <= pcVar7) {
          pcVar5 = pcVar7;
          sVar6 = _SizeOfElements;
          if (local_114 != pcVar7) {
            do {
              pcVar9 = pcVar5 + 1;
              cVar2 = pcVar9[(int)(local_114 + (-1 - (int)pcVar7))];
              pcVar9[(int)(local_114 + (-1 - (int)pcVar7))] = *pcVar5;
              *pcVar5 = cVar2;
              sVar6 = sVar6 - 1;
              pcVar5 = pcVar9;
            } while (sVar6 != 0);
          }
          local_fc = pcVar7;
          if (pcVar8 == pcVar7) {
            pcVar8 = local_114;
          }
          goto LAB_00408b60;
        }
        if (pcVar8 < local_fc) {
          do {
            local_fc = local_fc + -_SizeOfElements;
            if (local_fc <= pcVar8) goto LAB_00408cc1;
            pcVar7 = local_fc;
            pcVar5 = pcVar8;
            guard_check_icall();
            iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
          } while (iVar4 == 0);
          if (local_fc <= pcVar8) goto LAB_00408cc1;
        }
        else {
LAB_00408cc1:
          do {
            local_fc = local_fc + -_SizeOfElements;
            if (local_fc <= local_108) break;
            pcVar7 = local_fc;
            pcVar5 = pcVar8;
            guard_check_icall();
            iVar4 = (*_PtFuncCompare)(pcVar7,pcVar5);
          } while (iVar4 == 0);
        }
        if ((int)local_fc - (int)local_108 < (int)local_100 - (int)local_114) goto LAB_00408d47;
        if (local_108 < local_fc) {
          auStack_80[local_110] = local_108;
          auStack_f8[local_110] = local_fc;
          local_110 = local_110 + 1;
        }
        local_108 = local_114;
        if (local_100 <= local_114) goto LAB_00408a85;
      }
      if (local_108 < local_100) {
        pcVar8 = local_108 + _SizeOfElements;
        pcVar7 = pcVar8;
        local_fc = local_108;
        do {
          for (; pcVar7 <= local_100; pcVar7 = pcVar7 + _SizeOfElements) {
            pcVar5 = pcVar7;
            pcVar9 = local_fc;
            guard_check_icall();
            iVar4 = (*_PtFuncCompare)(pcVar5,pcVar9);
            if (0 < iVar4) {
              local_fc = pcVar7;
            }
          }
          if (local_fc != local_100) {
            pcVar7 = local_100;
            sVar6 = _SizeOfElements;
            do {
              cVar2 = pcVar7[(int)local_fc - (int)local_100];
              (pcVar7 + 1)[((int)local_fc - (int)local_100) + -1] = *pcVar7;
              *pcVar7 = cVar2;
              sVar6 = sVar6 - 1;
              pcVar7 = pcVar7 + 1;
            } while (sVar6 != 0);
          }
          local_100 = local_100 + -_SizeOfElements;
          pcVar7 = pcVar8;
          local_fc = local_108;
        } while (local_108 < local_100);
      }
      goto LAB_00408a85;
    }
  }
LAB_0040898e:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
LAB_00408d47:
  if (local_114 < local_100) {
    auStack_80[local_110] = local_114;
    auStack_f8[local_110] = local_100;
    local_110 = local_110 + 1;
  }
  local_100 = local_fc;
  if (local_fc <= local_108) {
LAB_00408a85:
    iVar4 = local_110 + -1;
    if (0 < local_110) {
      local_108 = (char *)auStack_80[iVar4];
      local_110 = iVar4;
      local_100 = (char *)auStack_f8[iVar4];
      goto LAB_004089c2;
    }
    goto LAB_0040898e;
  }
  goto LAB_004089c2;
}



// Library Function - Single Match
//  _strpbrk
// 
// Library: Visual Studio

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = (char *)((byte *)_Control + 1);
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)(uint)bVar1;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __acrt_LCMapStringA_stat(struct __crt_locale_pointers *,wchar_t const *,unsigned
// long,char const *,int,char *,int,int,int)
// 
// Library: Visual Studio 2017 Release

int __cdecl
__acrt_LCMapStringA_stat
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  int iVar5;
  LPCWSTR pWVar6;
  wchar_t *pwVar7;
  LPCWSTR pWVar8;
  
  uVar1 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  iVar5 = param_5;
  if (0 < param_5) {
    iVar2 = ___strncnt(param_4,param_5);
    iVar5 = iVar2 + 1;
    if (param_5 <= iVar2) {
      iVar5 = iVar2;
    }
  }
  if (param_8 == 0) {
    param_8 = *(int *)(*(int *)param_1 + 8);
  }
  iVar2 = ___acrt_MultiByteToWideChar
                    (param_8,(uint)(param_9 != 0) * 8 + 1,param_4,iVar5,(LPWSTR)0x0,0);
  if (iVar2 == 0) goto LAB_00408f97;
  uVar3 = iVar2 * 2 + 8;
  uVar3 = -(uint)((uint)(iVar2 * 2) < uVar3) & uVar3;
  if (uVar3 == 0) {
    pwVar4 = (wchar_t *)0x0;
  }
  else if (uVar3 < 0x401) {
    pwVar7 = (wchar_t *)&stack0xffffffe8;
    pwVar4 = (wchar_t *)&stack0xffffffe8;
    if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_00408e7a:
      pwVar4 = pwVar7 + 4;
    }
  }
  else {
    pwVar4 = (wchar_t *)__malloc_base(uVar3);
    if (pwVar4 != (wchar_t *)0x0) {
      pwVar4[0] = L'\xdddd';
      pwVar4[1] = L'\0';
      pwVar7 = pwVar4;
      goto LAB_00408e7a;
    }
  }
  if (((pwVar4 != (wchar_t *)0x0) &&
      (iVar5 = ___acrt_MultiByteToWideChar(param_8,1,param_4,iVar5,pwVar4,iVar2), iVar5 != 0)) &&
     (iVar5 = ___acrt_LCMapStringEx_36
                        (param_2,param_3,pwVar4,iVar2,(wchar_t *)0x0,0,(_nlsversioninfo *)0x0,
                         (void *)0x0,0), iVar5 != 0)) {
    if ((param_3 & 0x400) == 0) {
      uVar3 = iVar5 * 2 + 8;
      uVar3 = -(uint)((uint)(iVar5 * 2) < uVar3) & uVar3;
      if (uVar3 == 0) {
        pWVar6 = (LPCWSTR)0x0;
LAB_00408f47:
        if ((pWVar6 != (LPCWSTR)0x0) &&
           (iVar2 = ___acrt_LCMapStringEx_36
                              (param_2,param_3,pwVar4,iVar2,pWVar6,iVar5,(_nlsversioninfo *)0x0,
                               (void *)0x0,0), iVar2 != 0)) {
          if (param_7 == 0) {
            param_7 = 0;
            param_6 = (LPSTR)0x0;
          }
          iVar5 = ___acrt_WideCharToMultiByte(param_8,0,pWVar6,iVar5,param_6,param_7,0,0);
          if (iVar5 != 0) {
            __freea_crt((int)pWVar6);
            goto LAB_00408f8e;
          }
        }
      }
      else if (uVar3 < 0x401) {
        pWVar8 = (LPCWSTR)&stack0xffffffe8;
        pWVar6 = (LPCWSTR)&stack0xffffffe8;
        if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_00408f40:
          pWVar6 = pWVar8 + 4;
          goto LAB_00408f47;
        }
      }
      else {
        pWVar6 = (LPCWSTR)__malloc_base(uVar3);
        if (pWVar6 != (LPCWSTR)0x0) {
          pWVar6[0] = L'\xdddd';
          pWVar6[1] = L'\0';
          pWVar8 = pWVar6;
          goto LAB_00408f40;
        }
      }
      __freea_crt((int)pWVar6);
    }
    else if ((param_7 != 0) && (iVar5 <= param_7)) {
      ___acrt_LCMapStringEx_36
                (param_2,param_3,pwVar4,iVar2,(wchar_t *)param_6,param_7,(_nlsversioninfo *)0x0,
                 (void *)0x0,0);
    }
  }
LAB_00408f8e:
  __freea_crt((int)pwVar4);
LAB_00408f97:
  iVar5 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar5;
}



// Library Function - Single Match
//  ___acrt_LCMapStringA
// 
// Library: Visual Studio 2017 Release

void __cdecl
___acrt_LCMapStringA
          (__crt_locale_pointers *param_1,wchar_t *param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  int local_14;
  __crt_locale_pointers local_10 [8];
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  __acrt_LCMapStringA_stat(local_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
  ;
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  int __cdecl GetTableIndexFromLocaleName(wchar_t const *)
// 
// Library: Visual Studio 2017 Release

int __cdecl GetTableIndexFromLocaleName(wchar_t *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = 0xe3;
  while( true ) {
    local_8 = 0x55;
    iVar2 = (local_10 + local_c) / 2;
    puVar5 = (ushort *)(&PTR_DAT_004100f0)[iVar2 * 2];
    iVar3 = (int)param_1 - (int)puVar5;
    do {
      uVar4 = *(ushort *)(iVar3 + (int)puVar5);
      if ((ushort)(uVar4 - 0x41) < 0x1a) {
        uVar4 = uVar4 + 0x20;
      }
      uVar1 = *puVar5;
      if ((ushort)(uVar1 - 0x41) < 0x1a) {
        uVar1 = uVar1 + 0x20;
      }
      puVar5 = puVar5 + 1;
      local_8 = local_8 + -1;
    } while (((local_8 != 0) && (uVar4 != 0)) && (uVar4 == uVar1));
    if ((uint)uVar4 == (uint)uVar1) break;
    if ((int)((uint)uVar4 - (uint)uVar1) < 0) {
      local_10 = iVar2 + -1;
    }
    else {
      local_c = iVar2 + 1;
    }
    if (local_10 < local_c) {
      return -1;
    }
  }
  return *(int *)(&UNK_004100f4 + iVar2 * 8);
}



// Library Function - Single Match
//  ___acrt_DownlevelLocaleNameToLCID
// 
// Library: Visual Studio 2017 Release

undefined4 __cdecl ___acrt_DownlevelLocaleNameToLCID(wchar_t *param_1)

{
  uint uVar1;
  
  if (param_1 != (wchar_t *)0x0) {
    uVar1 = GetTableIndexFromLocaleName(param_1);
    if ((-1 < (int)uVar1) && (uVar1 < 0xe4)) {
      return *(undefined4 *)(&DAT_0040efd0 + uVar1 * 8);
    }
  }
  return 0;
}



// Library Function - Multiple Matches With Different Base Names
//  __msize
//  __msize_base
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

size_t __cdecl FID_conflict___msize_base(void *_Memory)

{
  int *piVar1;
  SIZE_T SVar2;
  
  if (_Memory == (void *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_00405844();
    return 0xffffffff;
  }
  SVar2 = HeapSize(DAT_00414358,0,_Memory);
  return SVar2;
}



// Library Function - Single Match
//  __realloc_base
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

LPVOID __cdecl __realloc_base(void *param_1,uint param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = __malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FID_conflict__free(param_1);
    }
    else {
      if (param_2 < 0xffffffe1) {
        do {
          pvVar1 = HeapReAlloc(DAT_00414358,0,param_1,param_2);
          if (pvVar1 != (LPVOID)0x0) {
            return pvVar1;
          }
          iVar3 = FUN_00404999();
        } while ((iVar3 != 0) && (iVar3 = __callnewh(param_2), iVar3 != 0));
      }
      piVar2 = __errno();
      *piVar2 = 0xc;
    }
    pvVar1 = (LPVOID)0x0;
  }
  return pvVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_9e9de3de5fa147e2223d7db92bc10aa6>,class <lambda_38ce7e780aa69e748d6df282ebc68efe> &,class
// <lambda_8ca6da459f0f6780f1cff60fdc3d00e5> >(class <lambda_9e9de3de5fa147e2223d7db92bc10aa6>
// &&,class <lambda_38ce7e780aa69e748d6df282ebc68efe> &,class
// <lambda_8ca6da459f0f6780f1cff60fdc3d00e5> &&)
// 
// Library: Visual Studio 2017 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  uint _FileHandle;
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  DWORD DVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  ___acrt_lowio_lock_fh(*(uint *)param_1);
  _FileHandle = **(uint **)param_2;
  if ((*(byte *)((&DAT_00414070)[(int)_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3f) * 0x38) & 1)
      != 0) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 != 0) goto LAB_00409202;
    puVar2 = ___doserrno();
    DVar3 = GetLastError();
    *puVar2 = DVar3;
  }
  piVar4 = __errno();
  *piVar4 = 9;
  iVar5 = -1;
LAB_00409202:
  FUN_0040921e();
  return iVar5;
}



void FUN_0040921e(void)

{
  int unaff_EBP;
  
  ___acrt_lowio_unlock_fh(**(uint **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  __commit
// 
// Library: Visual Studio 2017 Release

int __cdecl __commit(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  int local_14;
  int *local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00414270)) &&
       ((*(byte *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x38) & 1) !=
        0)) {
      local_10 = &_FileHandle;
      local_c = _FileHandle;
      local_14 = _FileHandle;
      iVar2 = __crt_seh_guarded_call<int>::operator()<>
                        (&local_5,(<> *)&local_14,(<> *)&local_10,(<> *)&local_c);
      return iVar2;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_00405844();
  }
  return -1;
}



// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_double_translated_ansi_nolock(int,char
// const * const,unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl write_double_translated_ansi_nolock(int param_1,char *param_2,uint param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte bVar3;
  uint **ppuVar4;
  uint uVar5;
  ushort *puVar6;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  int in_stack_00000010;
  _Mbstatet *p_Var14;
  size_t _SrcSizeInBytes;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  UINT local_7c;
  uint *local_78;
  HANDLE local_74;
  uint *local_70;
  char *local_6c;
  uint *local_68;
  uint *local_64;
  DWORD local_60;
  char *local_5c;
  int local_58;
  int local_54;
  int local_50;
  wchar_t local_4c [2];
  int local_48;
  int local_44;
  char local_3c;
  uint *local_38;
  uint *local_34;
  undefined2 local_30;
  uint local_2c;
  uint *local_28;
  byte local_21;
  CHAR local_20 [8];
  char local_18;
  char local_17;
  uint local_10 [3];
  
  local_10[2] = DAT_00413004 ^ (uint)&stack0xfffffffc;
  local_50 = ((uint)param_2 & 0x3f) * 0x38;
  local_54 = (int)param_2 >> 6;
  local_70 = (uint *)param_3;
  local_74 = *(HANDLE *)(local_50 + 0x18 + (&DAT_00414070)[local_54]);
  local_68 = (uint *)(in_stack_00000010 + param_3);
  local_7c = GetConsoleCP();
  iVar9 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_48,(__crt_locale_pointers *)0x0);
  local_60 = 0;
  local_80 = *(int *)(local_44 + 8);
  local_5c = (char *)0x0;
  local_58 = 0;
  local_28 = local_70;
  puVar13 = local_70;
  if ((uint *)(in_stack_00000010 + param_3) <= local_70) {
LAB_0040962d:
    if (local_3c != '\0') {
      *(uint *)(local_48 + 0x350) = *(uint *)(local_48 + 0x350) & 0xfffffffd;
    }
    *(DWORD *)param_1 = local_60;
    *(char **)(param_1 + 4) = local_5c;
    *(int *)(param_1 + 8) = local_58;
    __security_check_cookie(local_10[2] ^ (uint)&stack0xfffffffc);
    return;
  }
LAB_00409327:
  puVar12 = local_28;
  pcVar10 = local_5c;
  local_30 = CONCAT11((char)*puVar13,(undefined1)local_30);
  local_4c[0] = L'\0';
  local_4c[1] = L'\0';
  local_2c = 1;
  local_34 = (uint *)(&DAT_00414070)[local_54];
  if (local_80 == 0xfde9) {
    local_6c = (char *)((int)local_34 + local_50 + 0x2e);
    local_2c = 0;
    do {
      if (local_6c[local_2c] == '\0') break;
      local_2c = local_2c + 1;
    } while ((int)local_2c < 5);
    iVar11 = (int)local_68 - (int)local_28;
    if ((int)local_2c < 1) {
      local_34 = (uint *)((int)(char)(&DAT_00413758)[(byte)*local_28] + 1);
      if (iVar11 < (int)local_34) {
        if (0 < iVar11) {
          do {
            iVar8 = local_50 + iVar9;
            puVar1 = (undefined1 *)(iVar9 + (int)local_28);
            iVar9 = iVar9 + 1;
            *(undefined1 *)(iVar8 + 0x2e + (&DAT_00414070)[local_54]) = *puVar1;
          } while (iVar9 < iVar11);
        }
        goto LAB_004095cf;
      }
      local_90 = 0;
      p_Var14 = (_Mbstatet *)&local_90;
      local_8c = 0;
      local_38 = local_28;
      ppuVar4 = &local_38;
      puVar13 = local_34;
    }
    else {
      local_38 = (uint *)((int)(char)(&DAT_00413758)[*(byte *)(local_50 + 0x2e + (int)local_34)] + 1
                         );
      local_34 = (uint *)((int)local_38 - local_2c);
      if (iVar11 < (int)local_34) {
        if (0 < iVar11) {
          do {
            iVar8 = local_50 + iVar9;
            puVar1 = (undefined1 *)(iVar9 + (int)local_28);
            iVar9 = iVar9 + 1;
            *(undefined1 *)(iVar8 + local_2c + 0x2e + (&DAT_00414070)[local_54]) = *puVar1;
          } while (iVar9 < iVar11);
        }
LAB_004095cf:
        local_5c = local_5c + iVar11;
        goto LAB_0040962d;
      }
      iVar11 = 0;
      if (0 < (int)local_2c) {
        do {
          *(char *)((int)local_10 + iVar11) = local_6c[iVar11];
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)local_2c);
      }
      if (0 < (int)local_34) {
        FUN_00403250((uint *)((int)local_10 + local_2c),local_28,(uint)local_34);
      }
      if (0 < (int)local_2c) {
        iVar11 = 0;
        do {
          iVar8 = local_50 + iVar11;
          iVar11 = iVar11 + 1;
          *(undefined1 *)(iVar8 + 0x2e + (&DAT_00414070)[local_54]) = 0;
          puVar12 = local_28;
        } while (iVar11 < (int)local_2c);
      }
      local_78 = local_10;
      local_88 = 0;
      p_Var14 = (_Mbstatet *)&local_88;
      local_84 = 0;
      ppuVar4 = &local_78;
      puVar13 = local_38;
    }
    local_2c = (puVar13 == (uint *)0x4) + 1;
    uVar5 = __crt_mbstring::__mbsrtowcs_utf8(local_4c,(char **)ppuVar4,local_2c,p_Var14);
    if (uVar5 == 0xffffffff) goto LAB_0040962d;
    puVar13 = (uint *)((int)puVar12 + (int)((int)local_34 - 1U));
  }
  else {
    bVar3 = *(byte *)(local_50 + 0x2d + (int)local_34);
    if ((bVar3 & 4) == 0) {
      local_21 = (byte)*puVar13;
      puVar6 = ___pctype_func();
      if ((short)puVar6[local_21] < 0) {
        local_38 = (uint *)((int)puVar13 + 1);
        if (local_38 < local_68) {
          iVar11 = _mbtowc(local_4c,(char *)puVar13,2);
          puVar13 = local_38;
          if (iVar11 != -1) goto LAB_004094fe;
        }
        else {
          *(byte *)(local_50 + 0x2e + (&DAT_00414070)[local_54]) = local_21;
          pbVar2 = (byte *)(local_50 + 0x2d + (&DAT_00414070)[local_54]);
          *pbVar2 = *pbVar2 | 4;
          local_5c = pcVar10 + 1;
        }
        goto LAB_0040962d;
      }
      _SrcSizeInBytes = 1;
      puVar12 = puVar13;
    }
    else {
      local_18 = *(char *)(local_50 + 0x2e + (int)local_34);
      local_17 = (char)*puVar13;
      _SrcSizeInBytes = 2;
      *(byte *)(local_50 + 0x2d + (int)local_34) = bVar3 & 0xfb;
      puVar12 = (uint *)&local_18;
    }
    iVar11 = _mbtowc(local_4c,(char *)puVar12,_SrcSizeInBytes);
    if (iVar11 == -1) goto LAB_0040962d;
  }
LAB_004094fe:
  puVar13 = (uint *)((int)puVar13 + 1);
  local_28 = puVar13;
  local_38 = (uint *)___acrt_WideCharToMultiByte(local_7c,0,local_4c,local_2c,local_20,5,0,0);
  if (local_38 == (uint *)0x0) goto LAB_0040962d;
  BVar7 = WriteFile(local_74,local_20,(DWORD)local_38,(LPDWORD)&local_64,(LPOVERLAPPED)0x0);
  if (BVar7 == 0) {
LAB_00409621:
    local_60 = GetLastError();
    goto LAB_0040962d;
  }
  pcVar10 = (char *)((local_58 - (int)local_70) + (int)puVar13);
  local_5c = pcVar10;
  if (local_64 < local_38) goto LAB_0040962d;
  if (local_30._1_1_ == '\n') {
    local_30 = 0xd;
    BVar7 = WriteFile(local_74,&local_30,1,(LPDWORD)&local_64,(LPOVERLAPPED)0x0);
    if (BVar7 == 0) goto LAB_00409621;
    if (local_64 == (uint *)0x0) goto LAB_0040962d;
    local_58 = local_58 + 1;
    pcVar10 = pcVar10 + 1;
  }
  local_5c = pcVar10;
  if (local_68 <= puVar13) goto LAB_0040962d;
  goto LAB_00409327;
}



// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_double_translated_unicode_nolock(char
// const * const,unsigned int)
// 
// Library: Visual Studio 2017 Release

char * __cdecl write_double_translated_unicode_nolock(char *param_1,uint param_2)

{
  wchar_t _WCh;
  wchar_t wVar1;
  wint_t wVar2;
  wchar_t *pwVar3;
  DWORD DVar4;
  int in_stack_0000000c;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  pwVar3 = (wchar_t *)(in_stack_0000000c + param_2);
  if (param_2 < pwVar3) {
    do {
      _WCh = *(wchar_t *)param_2;
      wVar1 = __putwch_nolock(_WCh);
      if (wVar1 != _WCh) {
LAB_004096ae:
        DVar4 = GetLastError();
        *(DWORD *)param_1 = DVar4;
        return param_1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
      if (_WCh == L'\n') {
        wVar2 = __putwch_nolock(L'\r');
        if (wVar2 != 0xd) goto LAB_004096ae;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      param_2 = param_2 + 2;
    } while (param_2 < pwVar3);
  }
  return param_1;
}



// Library Function - Single Match
//  bool __cdecl write_requires_double_translation_nolock(int)
// 
// Library: Visual Studio 2017 Release

bool __cdecl write_requires_double_translation_nolock(int param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  DWORD local_8;
  
  iVar1 = __isatty(param_1);
  if (iVar1 != 0) {
    iVar4 = param_1 >> 6;
    iVar1 = (param_1 & 0x3fU) * 0x38;
    if ((*(char *)((&DAT_00414070)[iVar4] + 0x28 + iVar1) < '\0') &&
       (((uVar2 = ___acrt_getptd(), *(int *)(*(int *)(uVar2 + 0x4c) + 0xa8) != 0 ||
         (*(char *)((&DAT_00414070)[iVar4] + 0x29 + iVar1) != '\0')) &&
        (BVar3 = GetConsoleMode(*(HANDLE *)((&DAT_00414070)[iVar4] + 0x18 + iVar1),&local_8),
        BVar3 != 0)))) {
      return true;
    }
  }
  return false;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_text_ansi_nolock(int,char const *
// const,unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl write_text_ansi_nolock(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *hFile;
  BOOL BVar2;
  DWORD DVar3;
  char *pcVar4;
  char *pcVar5;
  int in_stack_00000010;
  char *local_140c;
  char local_1408 [5120];
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  hFile = *(char **)((&DAT_00414070)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x38);
  pcVar4 = (char *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  local_140c = hFile;
  if (pcVar4 <= param_3) {
LAB_004097fc:
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  do {
    pcVar5 = local_1408;
    do {
      if (pcVar4 <= param_3) break;
      cVar1 = *(char *)param_3;
      param_3 = param_3 + 1;
      if (cVar1 == '\n') {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *pcVar5 = '\r';
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 < local_1408 + 0x13ff);
    BVar2 = WriteFile(hFile,local_1408,(DWORD)(pcVar5 + -(int)local_1408),(LPDWORD)&local_140c,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *(DWORD *)param_1 = DVar3;
      goto LAB_004097fc;
    }
    *(int *)(param_1 + 4) = (int)(local_140c + *(int *)(param_1 + 4));
    if ((local_140c < pcVar5 + -(int)local_1408) || (pcVar4 <= param_3)) goto LAB_004097fc;
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_text_utf16le_nolock(int,char const *
// const,unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl write_text_utf16le_nolock(int param_1,char *param_2,uint param_3)

{
  short sVar1;
  BOOL BVar2;
  DWORD DVar3;
  short *psVar4;
  short *psVar5;
  int in_stack_00000010;
  uint local_1410;
  HANDLE local_140c;
  short local_1408 [2560];
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  local_140c = *(HANDLE *)
                ((&DAT_00414070)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x38);
  psVar4 = (short *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    if (psVar4 <= param_3) break;
    psVar5 = local_1408;
    do {
      if (psVar4 <= param_3) break;
      sVar1 = *(short *)param_3;
      param_3 = param_3 + 2;
      if (sVar1 == 10) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
        *psVar5 = 0xd;
        psVar5 = psVar5 + 1;
      }
      *psVar5 = sVar1;
      psVar5 = psVar5 + 1;
    } while (psVar5 < local_1408 + 0x9ff);
    BVar2 = WriteFile(local_140c,local_1408,(int)psVar5 - (int)local_1408,&local_1410,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *(DWORD *)param_1 = DVar3;
      break;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1410;
  } while ((uint)((int)psVar5 - (int)local_1408) <= local_1410);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  struct `anonymous namespace'::write_result __cdecl write_text_utf8_nolock(int,char const *
// const,unsigned int)
// 
// Library: Visual Studio 2017 Release

void __cdecl write_text_utf8_nolock(int param_1,char *param_2,uint param_3)

{
  WCHAR WVar1;
  WCHAR *pWVar2;
  uint uVar3;
  BOOL BVar4;
  DWORD DVar5;
  uint uVar6;
  WCHAR *pWVar7;
  int in_stack_00000010;
  DWORD local_1418;
  HANDLE local_1414;
  WCHAR *local_1410;
  CHAR local_140c [3416];
  WCHAR local_6b4 [854];
  uint local_8;
  
  local_8 = DAT_00413004 ^ (uint)&stack0xfffffffc;
  local_1414 = *(HANDLE *)
                ((&DAT_00414070)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x38);
  local_1410 = (WCHAR *)(in_stack_00000010 + param_3);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pWVar7 = (WCHAR *)param_3;
  if (param_3 < local_1410) {
    do {
      pWVar2 = local_6b4;
      do {
        if (local_1410 <= pWVar7) break;
        WVar1 = *pWVar7;
        pWVar7 = pWVar7 + 1;
        if (WVar1 == L'\n') {
          *pWVar2 = L'\r';
          pWVar2 = pWVar2 + 1;
        }
        *pWVar2 = WVar1;
        pWVar2 = pWVar2 + 1;
      } while (pWVar2 < local_6b4 + 0x354);
      uVar3 = ___acrt_WideCharToMultiByte
                        (0xfde9,0,local_6b4,(int)pWVar2 - (int)local_6b4 >> 1,local_140c,0xd55,0,0);
      if (uVar3 == 0) {
LAB_00409a13:
        DVar5 = GetLastError();
        *(DWORD *)param_1 = DVar5;
        break;
      }
      uVar6 = 0;
      if (uVar3 != 0) {
        do {
          BVar4 = WriteFile(local_1414,local_140c + uVar6,uVar3 - uVar6,&local_1418,
                            (LPOVERLAPPED)0x0);
          if (BVar4 == 0) goto LAB_00409a13;
          uVar6 = uVar6 + local_1418;
        } while (uVar6 < uVar3);
      }
      *(uint *)(param_1 + 4) = (int)pWVar7 - param_3;
    } while (pWVar7 < local_1410);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __write
// 
// Library: Visual Studio 2017 Release

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00414270)) {
      iVar3 = (_FileHandle & 0x3fU) * 0x38;
      if ((*(byte *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + iVar3) & 1) != 0) {
        ___acrt_lowio_lock_fh(_FileHandle);
        iVar4 = -1;
        if ((*(byte *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
        }
        else {
          iVar4 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_00409aed();
        return iVar4;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_00405844();
  }
  return -1;
}



void FUN_00409aed(void)

{
  uint unaff_ESI;
  
  ___acrt_lowio_unlock_fh(unaff_ESI);
  return;
}



// Library Function - Single Match
//  __write_nolock
// 
// Library: Visual Studio 2017 Release

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  ulong *puVar4;
  int *piVar5;
  BOOL BVar6;
  int unaff_EDI;
  ulong local_2c;
  DWORD local_28 [2];
  ulong local_20;
  ulong local_1c;
  ulong local_18;
  uint local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_8 = (char *)_Buf;
  local_14 = _MaxCharCount;
  if (_MaxCharCount == 0) {
    return 0;
  }
  if (_Buf == (void *)0x0) {
LAB_00409b3c:
    puVar4 = ___doserrno();
    *puVar4 = 0;
    piVar5 = __errno();
    *piVar5 = 0x16;
    FUN_00405844();
    return -1;
  }
  local_c = _FileHandle >> 6;
  local_10 = (_FileHandle & 0x3fU) * 0x38;
  cVar1 = *(char *)((&DAT_00414070)[local_c] + 0x29 + local_10);
  if (((cVar1 == '\x02') || (cVar1 == '\x01')) && ((~_MaxCharCount & 1) == 0)) goto LAB_00409b3c;
  if ((*(byte *)((&DAT_00414070)[local_c] + 0x28 + local_10) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  bVar3 = write_requires_double_translation_nolock(_FileHandle);
  pcVar2 = local_8;
  if (bVar3) {
    if (cVar1 == '\0') {
      puVar4 = (ulong *)write_double_translated_ansi_nolock
                                  ((int)&local_2c,(char *)_FileHandle,(uint)local_8);
    }
    else {
      if (1 < (byte)(cVar1 - 1U)) goto LAB_00409c89;
      puVar4 = (ulong *)write_double_translated_unicode_nolock((char *)&local_2c,(uint)local_8);
    }
  }
  else if (*(char *)((&DAT_00414070)[local_c] + 0x28 + local_10) < '\0') {
    if (cVar1 == '\0') {
      puVar4 = (ulong *)write_text_ansi_nolock((int)&local_2c,(char *)_FileHandle,(uint)local_8);
    }
    else if (cVar1 == '\x01') {
      puVar4 = (ulong *)write_text_utf8_nolock((int)&local_2c,(char *)_FileHandle,(uint)local_8);
    }
    else {
      if (cVar1 != '\x02') goto LAB_00409c89;
      puVar4 = (ulong *)write_text_utf16le_nolock((int)&local_2c,(char *)_FileHandle,(uint)local_8);
    }
  }
  else {
    local_2c = 0;
    local_28[0] = 0;
    local_28[1] = 0;
    BVar6 = WriteFile(*(HANDLE *)((&DAT_00414070)[local_c] + 0x18 + local_10),local_8,local_14,
                      local_28,(LPOVERLAPPED)0x0);
    if (BVar6 == 0) {
      local_2c = GetLastError();
    }
    puVar4 = &local_2c;
  }
  local_20 = *puVar4;
  local_1c = puVar4[1];
  local_18 = puVar4[2];
LAB_00409c89:
  if (local_1c != 0) {
    return local_1c - local_18;
  }
  if (local_20 != 0) {
    if (local_20 == 5) {
      piVar5 = __errno();
      *piVar5 = 9;
      puVar4 = ___doserrno();
      *puVar4 = 5;
      return -1;
    }
    ___acrt_errno_map_os_error(local_20);
    return -1;
  }
  if (((*(byte *)((&DAT_00414070)[local_c] + 0x28 + local_10) & 0x40) != 0) && (*pcVar2 == '\x1a'))
  {
    return 0;
  }
  piVar5 = __errno();
  *piVar5 = 0x1c;
  puVar4 = ___doserrno();
  *puVar4 = 0;
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

int FUN_00409cfa(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  
  local_20 = 0;
  ___acrt_lock(8);
  for (iVar2 = 3; iVar2 != DAT_00414370; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(DAT_00414374 + iVar2 * 4);
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0xc) >> 0xd & 1) != 0) {
        iVar1 = FUN_0040a279(*(FILE **)(DAT_00414374 + iVar2 * 4));
        if (iVar1 != -1) {
          local_20 = local_20 + 1;
        }
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00414374 + iVar2 * 4) + 0x20));
      FID_conflict__free(*(void **)(DAT_00414374 + iVar2 * 4));
      *(undefined4 *)(DAT_00414374 + iVar2 * 4) = 0;
    }
  }
  FUN_00409d92();
  return local_20;
}



void FUN_00409d92(void)

{
  ___acrt_unlock(8);
  return;
}



// Library Function - Single Match
//  ___acrt_stdio_free_buffer_nolock
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl ___acrt_stdio_free_buffer_nolock(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = param_1 + 3;
  if (((*puVar1 >> 0xd & 1) != 0) && ((*puVar1 >> 6 & 1) != 0)) {
    FID_conflict__free((void *)param_1[1]);
    LOCK();
    *puVar1 = *puVar1 & 0xfffffebf;
    UNLOCK();
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  __isatty
// 
// Library: Visual Studio 2017 Release

int __cdecl __isatty(int _FileHandle)

{
  int *piVar1;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00414270)) {
      return *(byte *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x38) &
             0x40;
    }
    piVar1 = __errno();
    *piVar1 = 9;
    FUN_00405844();
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___set_fpsr_sse2
// 
// Library: Visual Studio 2017 Release

void __cdecl ___set_fpsr_sse2(uint param_1)

{
  if (0 < DAT_00413bdc) {
    if (((param_1 & 0x40) == 0) || (DAT_00413750 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



// Library Function - Single Match
//  __clrfp
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __ctrlfp
// 
// Library: Visual Studio 2017 Release

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00409ee6(void)

{
  return;
}



// Library Function - Single Match
//  __statfp
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __isleadbyte_l
// 
// Library: Visual Studio 2017 Release

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  undefined2 extraout_var;
  int local_14;
  int *local_10;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,(__crt_locale_pointers *)_Locale);
  uVar1 = ___acrt_locale_get_ctype_array_value(*local_10,_C,0x8000);
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return CONCAT22(extraout_var,uVar1);
}



// Library Function - Single Match
//  public: unsigned int __thiscall <lambda_0f007d4f94c691a9a85cf1869a09f0c3>::operator()(char const
// *)const 
// 
// Library: Visual Studio 2017 Release

uint __thiscall <>::operator()(<> *this,char *param_1)

{
  uint uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = 1;
  }
  else if (param_1[1] == '\0') {
    uVar1 = 2;
  }
  else {
    uVar1 = (param_1[2] != '\0') + 3;
  }
  return uVar1;
}



// Library Function - Single Match
//  unsigned int __cdecl __crt_mbstring::__mbrtowc_utf8(wchar_t *,char const *,unsigned int,struct
// _Mbstatet *)
// 
// Library: Visual Studio 2017 Release

uint __cdecl
__crt_mbstring::__mbrtowc_utf8(wchar_t *param_1,char *param_2,uint param_3,_Mbstatet *param_4)

{
  uint uVar1;
  wchar32 local_8;
  
  uVar1 = __mbrtoc32_utf8(&local_8,param_2,param_3,param_4);
  if (uVar1 < 5) {
    if (0xffff < (uint)local_8) {
      local_8 = L'�';
    }
    if (param_1 != (wchar_t *)0x0) {
      *param_1 = (wchar_t)local_8;
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  unsigned int __cdecl __crt_mbstring::__mbsrtowcs_utf8(wchar_t *,char const * *,unsigned
// int,struct _Mbstatet *)
// 
// Library: Visual Studio 2017 Release

uint __cdecl
__crt_mbstring::__mbsrtowcs_utf8(wchar_t *param_1,char **param_2,uint param_3,_Mbstatet *param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  wchar32 in_ECX;
  wchar32 wVar4;
  wchar_t *pwVar5;
  char *pcVar6;
  wchar32 local_c;
  <> local_5;
  
  pcVar6 = *param_2;
  if (param_1 == (wchar_t *)0x0) {
    uVar1 = 0;
    while( true ) {
      uVar3 = <>::operator()(&local_5,pcVar6);
      uVar3 = __mbrtoc32_utf8((wchar32 *)0x0,pcVar6,uVar3,param_4);
      if (uVar3 == 0xffffffff) break;
      if (uVar3 == 0) {
        return uVar1;
      }
      if (uVar3 == 4) {
        uVar1 = uVar1 + 1;
      }
      pcVar6 = pcVar6 + uVar3;
      uVar1 = uVar1 + 1;
    }
    piVar2 = __errno();
    *piVar2 = 0x2a;
    uVar1 = 0xffffffff;
  }
  else {
    pwVar5 = param_1;
    local_c = in_ECX;
    if (param_3 != 0) {
      do {
        uVar1 = <>::operator()(&local_5,pcVar6);
        uVar1 = __mbrtoc32_utf8(&local_c,pcVar6,uVar1,param_4);
        if (uVar1 == 0xffffffff) {
          *param_2 = pcVar6;
          piVar2 = __errno();
          *piVar2 = 0x2a;
          return 0xffffffff;
        }
        if (uVar1 == 0) {
          pcVar6 = (char *)0x0;
          *pwVar5 = L'\0';
          break;
        }
        wVar4 = local_c;
        if (0xffff < (uint)local_c) {
          if (param_3 < 2) break;
          local_c = local_c + L'\xffff0000';
          param_3 = param_3 - 1;
          *pwVar5 = (ushort)((uint)local_c >> 10) | 0xd800;
          pwVar5 = pwVar5 + 1;
          wVar4 = local_c & 0x3ffU | 0xdc00;
        }
        *pwVar5 = (wchar_t)wVar4;
        pcVar6 = pcVar6 + uVar1;
        pwVar5 = pwVar5 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    uVar1 = (int)pwVar5 - (int)param_1 >> 1;
    *param_2 = pcVar6;
  }
  return uVar1;
}



// Library Function - Single Match
//  unsigned int __cdecl __crt_mbstring::return_illegal_sequence(struct _Mbstatet *)
// 
// Library: Visual Studio 2017 Release

uint __cdecl __crt_mbstring::return_illegal_sequence(_Mbstatet *param_1)

{
  int *piVar1;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1 = __errno();
  *piVar1 = 0x2a;
  return 0xffffffff;
}



// Library Function - Single Match
//  ___strncnt
// 
// Library: Visual Studio 2017 Release

void __cdecl ___strncnt(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (iVar2 != param_2))) {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  return;
}



// Library Function - Single Match
//  __int64 __cdecl common_lseek_nolock<__int64>(int,__int64,int)
// 
// Library: Visual Studio 2017 Release

__int64 __cdecl common_lseek_nolock<__int64>(int param_1,__int64 param_2,int param_3)

{
  byte *pbVar1;
  LARGE_INTEGER liDistanceToMove;
  HANDLE hFile;
  int *piVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD unaff_EDI;
  uint local_c;
  uint local_8;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    liDistanceToMove.s.HighPart = (LONG)&local_c;
    liDistanceToMove.s.LowPart = (undefined4)param_2;
    BVar3 = SetFilePointerEx(hFile,liDistanceToMove,param_2._4_4_,unaff_EDI);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      ___acrt_errno_map_os_error(DVar4);
    }
    else if ((local_c & local_8) != 0xffffffff) {
      pbVar1 = (byte *)((&DAT_00414070)[param_1 >> 6] + 0x28 + (param_1 & 0x3fU) * 0x38);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_0040a1ad;
    }
  }
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
LAB_0040a1ad:
  return CONCAT44(local_8,local_c);
}



// Library Function - Single Match
//  __lseeki64_nolock
// 
// Library: Visual Studio 2017 Release

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  int unaff_EBP;
  __int64 _Var1;
  
  _Var1 = common_lseek_nolock<__int64>(_FileHandle,_Offset,unaff_EBP);
  return _Var1;
}



// Library Function - Single Match
//  __putwch_nolock
// 
// Library: Visual Studio 2017 Release

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  bool bVar1;
  undefined3 extraout_var;
  BOOL BVar2;
  DWORD local_8;
  
  bVar1 = ___dcrt_lowio_ensure_console_output_initialized();
  if ((CONCAT31(extraout_var,bVar1) == 0) ||
     (BVar2 = ___dcrt_write_console(&_WCh,1,&local_8), BVar2 == 0)) {
    _WCh = L'\xffff';
  }
  return _WCh;
}



// Library Function - Single Match
//  __fclose_nolock
// 
// Library: Visual Studio 2017 Release

int __cdecl __fclose_nolock(FILE *_File)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_00405844();
    iVar2 = -1;
  }
  else {
    iVar2 = -1;
    if (((uint)_File->_flag >> 0xd & 1) != 0) {
      iVar2 = ___acrt_stdio_flush_nolock(_File);
      ___acrt_stdio_free_buffer_nolock(&_File->_ptr);
      iVar3 = __fileno(_File);
      iVar3 = __close(iVar3);
      if (iVar3 < 0) {
        iVar2 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        FID_conflict__free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
    __acrt_stdio_free_stream(_File);
  }
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

int __cdecl FUN_0040a279(FILE *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    FUN_00405844();
  }
  else {
    if (((uint)param_1->_flag >> 0xc & 1) == 0) {
      __lock_file(param_1);
      iVar2 = __fclose_nolock(param_1);
      FUN_0040a2e9();
      return iVar2;
    }
    __acrt_stdio_free_stream();
  }
  return -1;
}



void FUN_0040a2e9(void)

{
  int unaff_EBP;
  
  FUN_004082bd(*(int *)(unaff_EBP + -0x20));
  return;
}



// Library Function - Single Match
//  unsigned int __cdecl __crt_mbstring::__mbrtoc32_utf8(char32_t *,char const *,unsigned int,struct
// _Mbstatet *)
// 
// Library: Visual Studio 2017 Release

uint __cdecl
__crt_mbstring::__mbrtoc32_utf8(wchar32 *param_1,char *param_2,uint param_3,_Mbstatet *param_4)

{
  byte bVar1;
  _Mbstatet _Var2;
  _Mbstatet _Var3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint local_28;
  uint local_20;
  uint local_1c;
  byte local_16;
  _Mbstatet local_15;
  uint local_14 [4];
  
  local_14[3] = DAT_00413004 ^ (uint)&stack0xfffffffc;
  if (param_4 == (_Mbstatet *)0x0) {
    param_4 = (_Mbstatet *)&DAT_00414388;
  }
  pbVar6 = (byte *)param_2;
  if (param_2 == (char *)0x0) {
    param_3 = 1;
    pbVar6 = &DAT_00411058;
  }
  puVar7 = (uint *)(-(uint)(param_2 != (char *)0x0) & (uint)param_1);
  if (param_3 == 0) goto LAB_0040a496;
  local_28._0_1_ = SUB21(*(short *)(param_4 + 6),0);
  if (*(short *)(param_4 + 6) == 0) {
    local_16 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    if (-1 < (char)local_16) {
      if (puVar7 != (uint *)0x0) {
        *puVar7 = (uint)local_16;
      }
      goto LAB_0040a496;
    }
    if ((local_16 & 0xe0) == 0xc0) {
      _Var2 = (_Mbstatet)0x2;
    }
    else if ((local_16 & 0xf0) == 0xe0) {
      _Var2 = (_Mbstatet)0x3;
    }
    else {
      if ((local_16 & 0xf8) != 0xf0) goto LAB_0040a48f;
      _Var2 = (_Mbstatet)0x4;
    }
    local_28 = (uint)(byte)_Var2;
    uVar5 = (1 << (7U - (char)_Var2 & 0x1f)) - 1U & (uint)local_16;
    uVar4 = local_28;
    local_15 = _Var2;
    local_28._0_1_ = _Var2;
LAB_0040a3dc:
    uVar4 = uVar4 & 0xff;
    local_20 = param_3;
    if (uVar4 < param_3) {
      local_20 = uVar4;
    }
    local_1c = (int)pbVar6 - (int)param_2;
    while (local_1c < local_20) {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      local_1c = local_1c + 1;
      if ((bVar1 & 0xc0) != 0x80) goto LAB_0040a48f;
      uVar5 = uVar5 << 6 | bVar1 & 0x3f;
    }
    if (local_20 < uVar4) {
      *(ushort *)(param_4 + 4) = (ushort)(byte)_Var2;
      *(uint *)param_4 = uVar5;
      *(ushort *)(param_4 + 6) = (ushort)(byte)((char)local_28._0_1_ - (char)local_20);
      goto LAB_0040a496;
    }
    if (((uVar5 < 0xd800) || (0xdfff < uVar5)) && (uVar5 < 0x110000)) {
      local_14[0] = 0x80;
      local_14[1] = 0x800;
      local_14[2] = 0x10000;
      if ((&local_1c)[(byte)_Var2] <= uVar5) {
        if (puVar7 != (uint *)0x0) {
          *puVar7 = uVar5;
        }
        *(undefined4 *)param_4 = 0;
        *(undefined4 *)(param_4 + 4) = 0;
        goto LAB_0040a496;
      }
    }
  }
  else {
    _Var2 = param_4[4];
    uVar5 = *(uint *)param_4;
    if ((byte)((char)_Var2 - 2U) < 3) {
      uVar4 = (uint)*(ushort *)(param_4 + 6);
      _Var3 = SUB21(*(ushort *)(param_4 + 6),0);
      if ((_Var3 != (_Mbstatet)0x0) && ((byte)_Var3 < (byte)_Var2)) goto LAB_0040a3dc;
    }
  }
LAB_0040a48f:
  return_illegal_sequence(param_4);
LAB_0040a496:
  uVar5 = __security_check_cookie(local_14[3] ^ (uint)&stack0xfffffffc);
  return uVar5;
}



// Library Function - Single Match
//  ___ascii_strnicmp
// 
// Library: Visual Studio

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = (char *)((byte *)_Str1 + 1);
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar5 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_0040a731;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    _MaxCount = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_0040a731:
      _MaxCount = 0xffffffff;
      if (!bVar5) {
        _MaxCount = 1;
      }
    }
  }
  return _MaxCount;
}



// Library Function - Single Match
//  void __cdecl __dcrt_lowio_initialize_console_output(void)
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __cdecl __dcrt_lowio_initialize_console_output(void)

{
  DAT_00413860 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}



// Library Function - Single Match
//  ___dcrt_lowio_ensure_console_output_initialized
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release

bool ___dcrt_lowio_ensure_console_output_initialized(void)

{
  if (DAT_00413860 == -2) {
    __dcrt_lowio_initialize_console_output();
  }
  return DAT_00413860 != -1;
}



// Library Function - Multiple Matches With Different Base Names
//  ___dcrt_terminate_console_input
//  ___dcrt_terminate_console_output
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void FID_conflict____dcrt_terminate_console_output(void)

{
  if ((DAT_00413860 != (HANDLE)0xffffffff) && (DAT_00413860 != (HANDLE)0xfffffffe)) {
    CloseHandle(DAT_00413860);
  }
  return;
}



// Library Function - Single Match
//  ___dcrt_write_console
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release

BOOL __cdecl ___dcrt_write_console(void *param_1,DWORD param_2,LPDWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = WriteConsoleW(DAT_00413860,param_1,param_2,param_3,(LPVOID)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 6) {
      FID_conflict____dcrt_terminate_console_output();
      __dcrt_lowio_initialize_console_output();
      BVar1 = WriteConsoleW(DAT_00413860,param_1,param_2,param_3,(LPVOID)0x0);
    }
  }
  return BVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
// <lambda_218ce3db14220d0be481dae8ef3383b6>,class <lambda_628dfdc04ba53c8bfc02c9951375f3f5> &,class
// <lambda_57dc472bd5c9d5f3b2cbca59b8a843ae> >(class <lambda_218ce3db14220d0be481dae8ef3383b6>
// &&,class <lambda_628dfdc04ba53c8bfc02c9951375f3f5> &,class
// <lambda_57dc472bd5c9d5f3b2cbca59b8a843ae> &&)
// 
// Library: Visual Studio 2017 Release

int __thiscall
__crt_seh_guarded_call<int>::operator()<>
          (__crt_seh_guarded_call<int> *this,<> *param_1,<> *param_2,<> *param_3)

{
  uint _FileHandle;
  int iVar1;
  int *piVar2;
  
  ___acrt_lowio_lock_fh(*(uint *)param_1);
  _FileHandle = **(uint **)param_2;
  if ((*(byte *)((&DAT_00414070)[(int)_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3f) * 0x38) & 1)
      == 0) {
    piVar2 = __errno();
    *piVar2 = 9;
    iVar1 = -1;
  }
  else {
    iVar1 = __close_nolock(_FileHandle);
  }
  FUN_0040a861();
  return iVar1;
}



void FUN_0040a861(void)

{
  int unaff_EBP;
  
  ___acrt_lowio_unlock_fh(**(uint **)(unaff_EBP + 0x10));
  return;
}



// Library Function - Single Match
//  __close
// 
// Library: Visual Studio 2017 Release

int __cdecl __close(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int local_14;
  int *local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00414270)) &&
       ((*(byte *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x38) & 1) !=
        0)) {
      local_10 = &_FileHandle;
      local_c = _FileHandle;
      local_14 = _FileHandle;
      iVar3 = __crt_seh_guarded_call<int>::operator()<>
                        (&local_5,(<> *)&local_14,(<> *)&local_10,(<> *)&local_c);
      return iVar3;
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    FUN_00405844();
  }
  return -1;
}



// Library Function - Single Match
//  __close_nolock
// 
// Library: Visual Studio 2017 Release

int __cdecl __close_nolock(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  int iVar4;
  DWORD DVar5;
  
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_00414070 + 0x98) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_00414070 + 0x60) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_0040a912;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar5 = GetLastError();
      goto LAB_0040a964;
    }
  }
LAB_0040a912:
  DVar5 = 0;
LAB_0040a964:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_00414070)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x38) = 0;
  if (DVar5 == 0) {
    iVar4 = 0;
  }
  else {
    ___acrt_errno_map_os_error(DVar5);
    iVar4 = -1;
  }
  return iVar4;
}



// Library Function - Single Match
//  void __cdecl __acrt_stdio_free_stream(class __crt_stdio_stream)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl __acrt_stdio_free_stream(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  return;
}



void FUN_0040a9f0(void)

{
  float10 in_ST0;
  
  FUN_0040aa0e((double)in_ST0);
  return;
}



float10 __cdecl FUN_0040aa0e(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  double dVar7;
  undefined1 in_XMM0 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_c;
  
  iVar4 = 0;
  while( true ) {
    uVar6 = in_XMM0._0_8_;
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar7 = (double)(uVar6 & 0xfffffffffffff | 0x3ff0000000000000);
    uVar1 = SUB82(dVar7 + 4398046511103.008,0) & 0x7f0;
    dVar9 = (double)(uVar6 & 0xfffff80000000 | 0x3ff0000000000000);
    dVar11 = (double)(uVar6 & 0xfffff80000000 | 0x3ff0000000000000);
    dVar10 = dVar9 * *(double *)(&DAT_00411700 + uVar1) - 0.43359375;
    dVar7 = (dVar7 - dVar9) * *(double *)(&DAT_00411700 + uVar1);
    dVar8 = ((double)(uVar6 & 0xfffffffffffff | 0x3ff0000000000000) - dVar11) *
            *(double *)(&UNK_00411708 + uVar1);
    dVar9 = dVar7 + dVar10;
    in_XMM0._8_8_ = dVar8 + (dVar11 * *(double *)(&UNK_00411708 + uVar1) - 0.43359375);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar11 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((in_XMM0._8_8_ * -3.0717952561537047 + 1.775881635348345) * in_XMM0._8_8_ +
                       -1.155016766740187) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       ((dVar9 * 21.535473262846583 + -10.893557852776363) * dVar9 +
                       5.667600603343536) * dVar9 * dVar9 * dVar9 * dVar9 * dVar9 +
                       dVar9 * 0.0016161024074997105 +
                       *(double *)(&UNK_004112f8 + uVar1) + dVar11 * 2.8363394551044964e-14 +
                       (double)((ulonglong)dVar8 & *(ulonglong *)(&UNK_00411128 + iVar5)) +
                      *(double *)(&DAT_004112f0 + uVar1) + dVar10 + dVar11 * 0.30102999566395283 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_00411120 + iVar5)));
    }
    local_c = (double)-(ulonglong)(param_1 == 0.0);
    if (SUB82(local_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        local_c = 2.225073858507201e-308;
        if ((double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) == 1.0) {
          return (float10)INFINITY;
        }
        iVar4 = 0x3e9;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        local_c = -NAN;
        iVar4 = 9;
      }
      else {
        iVar4 = 0x3e9;
      }
      goto LAB_0040ac1a;
    }
    in_XMM0._0_8_ = param_1 * 4503599627370496.0;
    iVar4 = -0x34;
  }
  local_c = -INFINITY;
  iVar4 = 8;
LAB_0040ac1a:
  ___libm_error_support(&param_1,&param_1,&local_c,iVar4);
  return (float10)local_c;
}



float10 __fastcall
FUN_0040b280(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  uStack_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)dStack_c;
}



// Library Function - Single Match
//  __startOneArgErrorHandling
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,int param_2,ushort param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  float10 in_ST0;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)local_c;
}



// Library Function - Single Match
//  ___libm_error_support
// 
// Library: Visual Studio 2017 Release

void __cdecl
___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  char *local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  if (DAT_00414394 == 0) {
    pcVar2 = ___acrt_invoke_user_matherr;
  }
  else {
    pcVar2 = (code *)DecodePointer(DAT_00414534);
  }
  if (0x1a < param_4) {
    if (param_4 != 0x1b) {
      if (param_4 == 0x1c) {
        local_20 = "pow";
      }
      else if (param_4 == 0x31) {
        local_20 = "sqrt";
      }
      else if (param_4 == 0x3a) {
        local_20 = "acos";
      }
      else {
        if (param_4 != 0x3d) {
          if ((param_4 != 1000) && (param_4 != 0x3e9)) {
            return;
          }
          uVar1 = *param_1;
          goto LAB_0040b3db;
        }
        local_20 = "asin";
      }
      goto LAB_0040b43b;
    }
    local_24 = 2;
LAB_0040b481:
    local_20 = "pow";
    goto LAB_0040b488;
  }
  if (param_4 == 0x1a) {
    uVar1 = 0x3ff0000000000000;
LAB_0040b3db:
    *param_3 = uVar1;
    return;
  }
  if (0xe < param_4) {
    if (param_4 == 0xf) {
      local_20 = "exp";
    }
    else {
      if (param_4 == 0x18) {
        local_24 = 3;
        goto LAB_0040b481;
      }
      if (param_4 != 0x19) {
        return;
      }
      local_20 = "pow";
    }
    local_24 = 4;
    local_1c = *param_1;
    local_14 = *param_2;
    puVar5 = &local_24;
    local_c = *param_3;
    guard_check_icall();
    (*pcVar2)(puVar5);
    goto LAB_0040b4be;
  }
  if (param_4 == 0xe) {
    local_24 = 3;
    local_20 = "exp";
  }
  else {
    if (param_4 != 2) {
      if (param_4 == 3) {
        local_20 = "log";
      }
      else {
        if (param_4 == 8) {
          local_24 = 2;
          local_20 = "log10";
          goto LAB_0040b488;
        }
        if (param_4 != 9) {
          return;
        }
        local_20 = "log10";
      }
LAB_0040b43b:
      local_24 = 1;
      local_1c = *param_1;
      local_14 = *param_2;
      puVar5 = &local_24;
      local_c = *param_3;
      guard_check_icall();
      iVar3 = (*pcVar2)(puVar5);
      if (iVar3 == 0) {
        piVar4 = __errno();
        *piVar4 = 0x21;
      }
      goto LAB_0040b4be;
    }
    local_24 = 2;
    local_20 = "log";
  }
LAB_0040b488:
  local_1c = *param_1;
  local_14 = *param_2;
  puVar5 = &local_24;
  local_c = *param_3;
  guard_check_icall();
  iVar3 = (*pcVar2)(puVar5);
  if (iVar3 == 0) {
    piVar4 = __errno();
    *piVar4 = 0x22;
  }
LAB_0040b4be:
  *param_3 = local_c;
  return;
}



float10 __cdecl FUN_0040b4c9(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = __ctrlfp();
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype(SUB84(param_1,0),(uint)((ulonglong)param_1 >> 0x20));
    if (2 < iVar3 - 1U) {
      dVar1 = param_1 + 1.0;
      uVar5 = 8;
LAB_0040b531:
      fVar4 = (float10)__except1(uVar5,0xc,param_1,dVar1,uVar2);
      return fVar4;
    }
    __ctrlfp();
    dVar1 = param_1;
  }
  else {
    fVar4 = FUN_0040b81f(param_1);
    dVar1 = (double)fVar4;
    if (((float10)param_1 != fVar4) && ((uVar2 & 0x20) == 0)) {
      dVar1 = (double)fVar4;
      uVar5 = 0x10;
      goto LAB_0040b531;
    }
    __ctrlfp();
  }
  return (float10)dVar1;
}



undefined4 __cdecl FUN_0040b580(double param_1)

{
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = FUN_0040b81f(param_1);
    if ((float10)param_1 == fVar2) {
      fVar2 = (float10)param_1 * (float10)0.5;
      fVar3 = FUN_0040b81f((double)fVar2);
      if ((float10)(double)fVar2 == fVar3) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



undefined4 __cdecl FUN_0040b5ea(int param_1,int param_2,int param_3,int param_4,undefined8 *param_5)

{
  double dVar1;
  undefined8 uVar2;
  int iVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if (param_4 == 0x7ff00000) {
    if (param_3 != 0) goto LAB_0040b67e;
    uVar2 = 0x3ff0000000000000;
    if (dVar1 <= 1.0) {
      if (dVar1 < 1.0) {
        uVar2 = 0;
      }
      goto LAB_0040b70f;
    }
  }
  else {
    if ((param_4 == -0x100000) && (param_3 == 0)) {
      if (dVar1 <= 1.0) {
        uVar2 = 0x3ff0000000000000;
        if (dVar1 < 1.0) {
          uVar2 = 0x7ff0000000000000;
        }
      }
      else {
        uVar2 = 0;
      }
      goto LAB_0040b70f;
    }
LAB_0040b67e:
    if (param_2 != 0x7ff00000) {
      if (param_2 != -0x100000) {
        return 0;
      }
      if (param_1 != 0) {
        return 0;
      }
      iVar3 = FUN_0040b580((double)CONCAT44(param_4,param_3));
      uVar2 = 0;
      if ((double)CONCAT44(param_4,param_3) <= 0.0) {
        if (0.0 <= (double)CONCAT44(param_4,param_3)) {
          uVar2 = 0x3ff0000000000000;
        }
        else if (iVar3 == 1) {
          uVar2 = 0x8000000000000000;
        }
      }
      else {
        uVar2 = 0x7ff0000000000000;
        if (iVar3 == 1) {
          uVar2 = 0xfff0000000000000;
        }
      }
      goto LAB_0040b70f;
    }
    if (param_1 != 0) {
      return 0;
    }
    if ((double)CONCAT44(param_4,param_3) <= 0.0) {
      uVar2 = 0;
      if (0.0 <= (double)CONCAT44(param_4,param_3)) {
        uVar2 = 0x3ff0000000000000;
      }
      goto LAB_0040b70f;
    }
  }
  uVar2 = 0x7ff0000000000000;
LAB_0040b70f:
  *param_5 = uVar2;
  return 0;
}



// Library Function - Single Match
//  __87except
// 
// Library: Visual Studio 2017 Release

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_94;
  uint local_90 [12];
  undefined8 local_60;
  uint local_50;
  uint local_14;
  
  local_14 = DAT_00413004 ^ (uint)&stack0xfffffff0;
  local_94 = (uint)*param_3;
  iVar3 = *param_2;
  if (iVar3 == 1) {
LAB_0040b77d:
    uVar4 = 8;
LAB_0040b77f:
    bVar1 = FUN_0040b937(uVar4,(double *)(param_2 + 6),local_94);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_60 = *(undefined8 *)(param_2 + 4);
        local_50 = local_50 & 0xffffffe3 | 3;
      }
      else {
        local_50 = local_50 & 0xfffffffe;
      }
      __raise_exc(local_90,&local_94,uVar4,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  else {
    if (iVar3 == 2) {
      uVar4 = 4;
      goto LAB_0040b77f;
    }
    if (iVar3 == 3) {
      uVar4 = 0x11;
      goto LAB_0040b77f;
    }
    if (iVar3 == 4) {
      uVar4 = 0x12;
      goto LAB_0040b77f;
    }
    if (iVar3 == 5) goto LAB_0040b77d;
    if (iVar3 == 8) {
      uVar4 = 0x10;
      goto LAB_0040b77f;
    }
  }
  __ctrlfp();
  if (*param_2 != 8) {
    uVar2 = ___acrt_has_user_matherr();
    if ((char)uVar2 != '\0') {
      iVar3 = ___acrt_invoke_user_matherr(param_2);
      if (iVar3 != 0) goto LAB_0040b80c;
    }
  }
  __set_errno_from_matherr(*param_2);
LAB_0040b80c:
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffff0);
  return;
}



float10 __cdecl FUN_0040b81f(double param_1)

{
  return (float10)ROUND(param_1);
}



// Library Function - Single Match
//  __errcode
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __errcode(uint param_1)

{
  undefined4 uStack_8;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) != 0) {
      return 1;
    }
    if ((param_1 & 4) == 0) {
      if ((param_1 & 1) == 0) {
        return (param_1 & 2) * 2;
      }
      uStack_8 = 3;
    }
    else {
      uStack_8 = 2;
    }
  }
  else {
    uStack_8 = 5;
  }
  return uStack_8;
}



// Library Function - Single Match
//  __except1
// 
// Library: Visual Studio 2017 Release

void __cdecl __except1(uint param_1,int param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  uint local_90 [16];
  uint local_50;
  uint local_14;
  
  local_14 = DAT_00413004 ^ (uint)&stack0xfffffff0;
  bVar1 = FUN_0040b937(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_50 = local_50 & 0xfffffffe;
    __raise_exc_ex(local_90,&param_5,param_1,param_2,(uint *)&param_3,(uint *)&param_4,0);
  }
  iVar2 = __errcode(param_1);
  uVar3 = ___acrt_has_user_matherr();
  if (((char)uVar3 == '\0') || (iVar2 == 0)) {
    __set_errno_from_matherr(iVar2);
    __ctrlfp();
  }
  else {
    __umatherr(iVar2,param_2,(int)param_3,(int)((ulonglong)param_3 >> 0x20),0,0,SUB84(param_4,0),
               (int)((ulonglong)param_4 >> 0x20));
  }
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffff0);
  return;
}



bool __cdecl FUN_0040b937(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  uint local_14;
  byte bStack_10;
  undefined1 uStack_f;
  ushort uStack_e;
  uint local_8;
  
  uVar5 = param_1 & 0x1f;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_00409ee6();
    uVar5 = param_1 & 0x17;
    goto LAB_0040bb01;
  }
  if ((param_1 & param_3 & 4) != 0) {
    FUN_00409ee6();
    uVar5 = param_1 & 0x1b;
    goto LAB_0040bb01;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      dVar1 = *param_2;
      uVar5 = param_1 >> 4 & 1;
      if (dVar1 == 0.0) {
        uVar5 = 1;
      }
      else {
        fVar6 = (float10)FUN_0040bf0e(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20),
                                      (int *)&local_8);
        iVar2 = local_8 - 0x600;
        dVar1 = (double)fVar6;
        local_14 = SUB84(dVar1,0);
        bStack_10 = (byte)((ulonglong)dVar1 >> 0x20);
        uStack_f = (undefined1)((ulonglong)dVar1 >> 0x28);
        uStack_e = (ushort)((ulonglong)dVar1 >> 0x30);
        if (iVar2 < -0x432) {
          fVar6 = (float10)0 * fVar6;
          uVar5 = 1;
        }
        else {
          local_8 = (uint)(fVar6 < (float10)0);
          uStack_e = uStack_e & 0xf | 0x10;
          if (iVar2 < -0x3fd) {
            iVar2 = -0x3fd - iVar2;
            uVar3 = (uint)((ulonglong)dVar1 >> 0x20) & 0xfffff | 0x100000;
            do {
              if (((local_14 & 1) != 0) && (uVar5 == 0)) {
                uVar5 = 1;
              }
              local_14 = local_14 >> 1;
              if ((bStack_10 & 1) != 0) {
                local_14 = local_14 | 0x80000000;
              }
              uVar4 = uVar3 >> 1;
              bStack_10 = (byte)uVar4;
              uStack_f = (undefined1)(uVar4 >> 8);
              uStack_e = (ushort)(uVar3 >> 0x11);
              iVar2 = iVar2 + -1;
              uVar3 = uVar4;
            } while (iVar2 != 0);
          }
          fVar6 = (float10)(double)CONCAT26(uStack_e,CONCAT15(uStack_f,CONCAT14(bStack_10,local_14))
                                           );
          if (local_8 != 0) {
            fVar6 = -fVar6;
          }
        }
        *param_2 = (double)fVar6;
      }
      if (uVar5 != 0) {
        FUN_00409ee6();
      }
      uVar5 = param_1 & 0x1d;
    }
    goto LAB_0040bb01;
  }
  FUN_00409ee6();
  uVar5 = param_3 & 0xc00;
  if (uVar5 == 0) {
    if (*param_2 <= 0.0) {
LAB_0040ba0e:
      dVar1 = INFINITY;
      goto LAB_0040ba14;
    }
LAB_0040ba06:
    dVar1 = INFINITY;
LAB_0040ba16:
    *param_2 = dVar1;
  }
  else {
    if (uVar5 == 0x400) {
      if (*param_2 <= 0.0) goto LAB_0040ba0e;
      dVar1 = 1.79769313486232e+308;
      goto LAB_0040ba16;
    }
    if (uVar5 == 0x800) {
      if (0.0 < *param_2) goto LAB_0040ba06;
      dVar1 = 1.79769313486232e+308;
LAB_0040ba14:
      dVar1 = -dVar1;
      goto LAB_0040ba16;
    }
    if (uVar5 == 0xc00) {
      dVar1 = 1.79769313486232e+308;
      if (0.0 < *param_2) goto LAB_0040ba16;
      goto LAB_0040ba14;
    }
  }
  uVar5 = param_1 & 0x1e;
LAB_0040bb01:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_00409ee6();
    uVar5 = uVar5 & 0xffffffef;
  }
  return uVar5 == 0;
}



// Library Function - Single Match
//  __raise_exc
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  __raise_exc_ex(param_1,param_2,param_3,param_4,param_5,param_6,0);
  return;
}



// Library Function - Single Match
//  __raise_exc_ex
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl
__raise_exc_ex(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6,
              int param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  DWORD dwExceptionCode;
  
  puVar1 = param_2;
  param_1[1] = 0;
  dwExceptionCode = 0xc000000d;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    dwExceptionCode = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    dwExceptionCode = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    dwExceptionCode = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    dwExceptionCode = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    dwExceptionCode = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  param_1[2] = param_1[2] ^ (~(*param_2 << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~(*param_2 * 2) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 1) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 3) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 5) ^ param_1[2]) & 1;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  else {
    if (uVar3 == 0x400) {
      uVar3 = *param_1 & 0xfffffffd | 1;
    }
    else {
      if (uVar3 != 0x800) {
        if (uVar3 == 0xc00) {
          *param_1 = *param_1 | 3;
        }
        goto LAB_0040bca9;
      }
      uVar3 = *param_1 & 0xfffffffe | 2;
    }
    *param_1 = uVar3;
  }
LAB_0040bca9:
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    uVar3 = *param_1 & 0xffffffeb | 8;
LAB_0040bcdf:
    *param_1 = uVar3;
  }
  else {
    if (uVar3 == 0x200) {
      uVar3 = *param_1 & 0xffffffe7 | 4;
      goto LAB_0040bcdf;
    }
    if (uVar3 == 0x300) {
      *param_1 = *param_1 & 0xffffffe3;
    }
  }
  *param_1 = *param_1 ^ (param_4 << 5 ^ *param_1) & 0x1ffe0;
  param_1[8] = param_1[8] | 1;
  if (param_7 == 0) {
    param_1[8] = param_1[8] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)param_6;
  }
  else {
    param_1[8] = param_1[8] & 0xffffffe1;
    param_1[4] = *param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe1;
    param_1[0x14] = *param_6;
  }
  __clrfp();
  RaiseException(dwExceptionCode,0,1,(ULONG_PTR *)&param_1);
  uVar3 = param_1[2];
  if ((uVar3 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
    uVar3 = param_1[2];
  }
  if ((uVar3 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
    uVar3 = param_1[2];
  }
  if ((uVar3 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
    uVar3 = param_1[2];
  }
  if ((uVar3 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
    uVar3 = param_1[2];
  }
  if ((uVar3 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  uVar3 = *param_1 & 3;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  else {
    if (uVar3 == 1) {
      uVar3 = *puVar1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVar3 != 2) {
        if (uVar3 == 3) {
          *puVar1 = *puVar1 | 0xc00;
        }
        goto LAB_0040bdf5;
      }
      uVar3 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar3;
  }
LAB_0040bdf5:
  uVar3 = *param_1 >> 2 & 7;
  if (uVar3 == 0) {
    uVar3 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_0040be26;
    }
    uVar3 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar3;
LAB_0040be26:
  if (param_7 == 0) {
    *(undefined8 *)puVar2 = *(undefined8 *)(param_1 + 0x14);
  }
  else {
    *puVar2 = param_1[0x14];
  }
  return;
}



// Library Function - Single Match
//  __set_errno_from_matherr
// 
// Library: Visual Studio 2017 Release

void __cdecl __set_errno_from_matherr(int param_1)

{
  int *piVar1;
  
  if (param_1 == 1) {
    piVar1 = __errno();
    *piVar1 = 0x21;
  }
  else if (param_1 - 2U < 2) {
    piVar1 = __errno();
    *piVar1 = 0x22;
    return;
  }
  return;
}



// Library Function - Single Match
//  __umatherr
// 
// Library: Visual Studio 2017 Release

float10 __cdecl
__umatherr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  double dVar1;
  int iVar2;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_20 = 0;
  iVar2 = 0;
  do {
    if ((&DAT_00411b18)[iVar2 * 2] == param_2) {
      local_20 = *(int *)(&UNK_00411b1c + iVar2 * 8);
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1d);
  if (local_20 == 0) {
    __ctrlfp();
    __set_errno_from_matherr(param_1);
    dVar1 = (double)CONCAT44(param_8,param_7);
  }
  else {
    local_1c = param_3;
    local_18 = param_4;
    local_14 = param_5;
    local_10 = param_6;
    local_c = param_7;
    local_24 = param_1;
    uStack_8 = param_8;
    __ctrlfp();
    iVar2 = ___acrt_invoke_user_matherr(&local_24);
    if (iVar2 == 0) {
      __set_errno_from_matherr(param_1);
    }
    dVar1 = (double)CONCAT44(uStack_8,local_c);
  }
  return (float10)dVar1;
}



void __cdecl FUN_0040bf0e(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  
  dVar2 = (double)CONCAT17(param_2._3_1_,
                           CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1)));
  if (dVar2 == 0.0) {
    iVar4 = 0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    iVar4 = -0x3fd;
    uVar3 = param_2;
    if ((param_2 & 0x100000) == 0) {
      do {
        uVar1 = uVar3 * 2;
        param_2._0_2_ = (undefined2)uVar1;
        uVar3 = uVar1;
        if (param_1 < 0) {
          uVar3 = uVar1 | 1;
          param_2._0_2_ = (undefined2)uVar3;
        }
        param_1 = param_1 * 2;
        iVar4 = iVar4 + -1;
      } while ((uVar1 >> 0x10 & 0x10) == 0);
      param_2 = CONCAT22((short)(uVar1 >> 0x10),(undefined2)param_2);
    }
    uVar5 = (ushort)(param_2 >> 0x10) & 0xffef;
    param_2._2_1_ = (undefined1)uVar5;
    param_2._3_1_ = (byte)(uVar5 >> 8);
    if (dVar2 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    __set_exp(CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1))),
              0);
  }
  else {
    __set_exp(dVar2,0);
    iVar4 = (param_2 >> 0x14 & 0x7ff) - 0x3fe;
  }
  *param_3 = iVar4;
  return;
}



// Library Function - Single Match
//  __set_exp
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

float10 __cdecl __set_exp(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(int6)param_1);
  return (float10)local_c;
}



// Library Function - Single Match
//  __sptype
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  undefined4 uStack_8;
  
  if (param_2 == 0x7ff00000) {
    if (param_1 == 0) {
      return 1;
    }
  }
  else if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    uStack_8 = 3;
  }
  else {
    if (((param_2._2_2_ & 0x7ff8) != 0x7ff0) || (((param_2 & 0x7ffff) == 0 && (param_1 == 0)))) {
      return 0;
    }
    uStack_8 = 4;
  }
  return uStack_8;
}



// Library Function - Single Match
//  __fpclass
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl __fpclass(double _X)

{
  int iVar1;
  
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = __sptype(_X._0_4_,(uint)((ulonglong)_X >> 0x20));
    if (iVar1 == 1) {
      return 0x200;
    }
    if (iVar1 == 2) {
      iVar1 = 4;
    }
    else {
      if (iVar1 != 3) {
        return 1;
      }
      iVar1 = 2;
    }
    return iVar1;
  }
  if ((((ulonglong)_X & 0x7ff0000000000000) == 0) &&
     ((((ulonglong)_X & 0xfffff00000000) != 0 || (_X._0_4_ != 0)))) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff90) + 0x80;
  }
  if (_X == 0.0) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff08) + 0x100;
}



BOOL IsProcessorFeaturePresent(DWORD ProcessorFeature)

{
  BOOL BVar1;
  
                    // WARNING: Could not recover jumptable at 0x0040c11d. Too many branches
                    // WARNING: Treating indirect jump as call
  BVar1 = IsProcessorFeaturePresent(ProcessorFeature);
  return BVar1;
}



// Library Function - Single Match
//  __FindPESection
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)(pImageBase + 0x3c);
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// Library Function - Single Match
//  __IsNonwritableInCurrentImage
// 
// Library: Visual Studio 2019 Release

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00413004 ^ 0x412420;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



// Library Function - Single Match
//  __ValidateImageBase
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if (((*(short *)pImageBase == 0x5a4d) &&
      (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) &&
     ((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b)) {
    return 1;
  }
  return 0;
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __alloca_probe_16
// 
// Library: Visual Studio 2017 Release

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __alloca_probe
// 
// Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&stack0x00000000 - (int)in_EAX & ~-(uint)(&stack0x00000000 < in_EAX))
  ;
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = unaff_retaddr;
  return;
}



uint FUN_0040c4f1(void)

{
  uint uVar1;
  ushort uVar2;
  unkbyte10 in_ST0;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  uStack_1c = (uint)((unkuint10)in_ST0 >> 0x20);
  uStack_18 = (ushort)((unkuint10)in_ST0 >> 0x40);
  uVar2 = uStack_18 & 0x7fff;
  uVar1 = (uint)((short)uStack_18 < 0);
  if (uVar2 < 0x3fff) {
    return 0;
  }
  if ((int)uStack_1c < 0) {
    if (uVar2 < 0x401e) {
      return (uStack_1c >> (0x3eU - (char)uVar2 & 0x1f) ^ -uVar1) + uVar1;
    }
    if (((uVar2 < 0x401f) && (uVar1 != 0)) && (uStack_1c == 0x80000000)) {
      return uStack_1c;
    }
  }
  return 0x80000000;
}



uint FUN_0040c5a7(void)

{
  ushort uVar1;
  unkbyte10 in_ST0;
  uint uStack_1c;
  ushort uStack_18;
  
  uStack_1c = (uint)((unkuint10)in_ST0 >> 0x20);
  uStack_18 = (ushort)((unkuint10)in_ST0 >> 0x40);
  uVar1 = uStack_18 & 0x7fff;
  if ((short)uStack_18 < 0) {
    if (uVar1 < 0x3fff) {
      return 0;
    }
  }
  else {
    if (uVar1 < 0x3fff) {
      return 0;
    }
    if (((int)uStack_1c < 0) && (uVar1 < 0x401f)) {
      return uStack_1c >> (0x3eU - (char)uVar1 & 0x1f);
    }
  }
  return 0xffffffff;
}



undefined8 FUN_0040c62e(void)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  unkuint10 in_ST0;
  undefined8 local_20;
  undefined2 uStack_18;
  
  local_20._0_4_ = (uint)in_ST0;
  uVar2 = (uint)local_20;
  local_20._4_4_ = (uint)(in_ST0 >> 0x20);
  uVar1 = local_20._4_4_;
  local_20 = (undefined8)in_ST0;
  uStack_18 = (ushort)(in_ST0 >> 0x40);
  uVar4 = uStack_18 & 0x7fff;
  if (uVar4 < 0x3fff) {
    return 0;
  }
  if ((int)uVar1 < 0) {
    if (uVar4 < 0x403e) {
      bVar3 = 0x3e - (char)uVar4;
      uVar5 = uVar1;
      if (0x1f < bVar3) {
        uVar5 = 0;
        uVar2 = uVar1;
      }
      uVar2 = uVar2 >> (bVar3 & 0x1f) | uVar5 << 0x20 - (bVar3 & 0x1f);
      uVar5 = uVar5 >> (bVar3 & 0x1f);
      if ((short)uStack_18 < 0) {
        bVar6 = uVar2 != 0;
        uVar2 = -uVar2;
        uVar5 = -(uVar5 + bVar6);
      }
      return CONCAT44(uVar5,uVar2);
    }
    if (((uVar4 < 0x403f) && ((in_ST0 & 0x7fffffff00000000) == 0 && uVar2 == 0)) &&
       ((short)uStack_18 < 0)) {
      return local_20;
    }
  }
  return 0x8000000000000000;
}



undefined8 FUN_0040c70c(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  unkbyte10 in_ST0;
  uint local_20;
  uint uStack_1c;
  ushort uStack_18;
  
  local_20 = (uint)in_ST0;
  uStack_1c = (uint)((unkuint10)in_ST0 >> 0x20);
  uStack_18 = (ushort)((unkuint10)in_ST0 >> 0x40);
  uVar2 = uStack_18 & 0x7fff;
  if ((short)uStack_18 < 0) {
    if (uVar2 < 0x3fff) {
      return 0;
    }
  }
  else {
    if (uVar2 < 0x3fff) {
      return 0;
    }
    if (((int)uStack_1c < 0) && (uVar2 < 0x403f)) {
      bVar1 = 0x3e - (char)uVar2;
      uVar3 = uStack_1c;
      if (0x1f < bVar1) {
        uVar3 = 0;
        local_20 = uStack_1c;
      }
      return CONCAT44(uVar3 >> (bVar1 & 0x1f),
                      local_20 >> (bVar1 & 0x1f) | uVar3 << 0x20 - (bVar1 & 0x1f));
    }
  }
  return 0xffffffffffffffff;
}



undefined1 (*) [16] __cdecl FUN_0040c8b0(undefined1 (*param_1) [16],byte param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  byte *pbVar9;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte *pbVar10;
  
  if (DAT_00413bdc != 0) {
    if (DAT_00413bdc < 2) {
      auVar14 = pshuflw(ZEXT216(CONCAT11(param_2,param_2)),ZEXT216(CONCAT11(param_2,param_2)),0);
      uVar3 = -1 << (sbyte)((uint)param_1 & 0xf);
      pcVar8 = (char *)((int)param_1 - ((uint)param_1 & 0xf));
      pauVar7 = (undefined1 (*) [16])0x0;
      while( true ) {
        auVar13[0] = -(*pcVar8 == '\0');
        auVar13[1] = -(pcVar8[1] == '\0');
        auVar13[2] = -(pcVar8[2] == '\0');
        auVar13[3] = -(pcVar8[3] == '\0');
        auVar13[4] = -(pcVar8[4] == '\0');
        auVar13[5] = -(pcVar8[5] == '\0');
        auVar13[6] = -(pcVar8[6] == '\0');
        auVar13[7] = -(pcVar8[7] == '\0');
        auVar13[8] = -(pcVar8[8] == '\0');
        auVar13[9] = -(pcVar8[9] == '\0');
        auVar13[10] = -(pcVar8[10] == '\0');
        auVar13[0xb] = -(pcVar8[0xb] == '\0');
        auVar13[0xc] = -(pcVar8[0xc] == '\0');
        auVar13[0xd] = -(pcVar8[0xd] == '\0');
        auVar13[0xe] = -(pcVar8[0xe] == '\0');
        auVar13[0xf] = -(pcVar8[0xf] == '\0');
        auVar12[0] = -(*pcVar8 == auVar14[0]);
        auVar12[1] = -(pcVar8[1] == auVar14[1]);
        auVar12[2] = -(pcVar8[2] == auVar14[2]);
        auVar12[3] = -(pcVar8[3] == auVar14[3]);
        auVar12[4] = -(pcVar8[4] == auVar14[4]);
        auVar12[5] = -(pcVar8[5] == auVar14[5]);
        auVar12[6] = -(pcVar8[6] == auVar14[6]);
        auVar12[7] = -(pcVar8[7] == auVar14[7]);
        auVar12[8] = -(pcVar8[8] == auVar14[0]);
        auVar12[9] = -(pcVar8[9] == auVar14[1]);
        auVar12[10] = -(pcVar8[10] == auVar14[2]);
        auVar12[0xb] = -(pcVar8[0xb] == auVar14[3]);
        auVar12[0xc] = -(pcVar8[0xc] == auVar14[4]);
        auVar12[0xd] = -(pcVar8[0xd] == auVar14[5]);
        auVar12[0xe] = -(pcVar8[0xe] == auVar14[6]);
        auVar12[0xf] = -(pcVar8[0xf] == auVar14[7]);
        uVar5 = (ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar13[0xf] >> 7) << 0xf) & uVar3;
        if (uVar5 != 0) break;
        uVar3 = (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar12[0xf] >> 7) << 0xf) & uVar3;
        iVar6 = 0x1f;
        if (uVar3 != 0) {
          for (; uVar3 >> iVar6 == 0; iVar6 = iVar6 + -1) {
          }
        }
        if (uVar3 != 0) {
          pauVar7 = (undefined1 (*) [16])(pcVar8 + iVar6);
        }
        uVar3 = 0xffffffff;
        pcVar8 = pcVar8 + 0x10;
      }
      uVar3 = (uVar5 * 2 & uVar5 * -2) - 1 &
              (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar12[0xf] >> 7) << 0xf) & uVar3;
      iVar6 = 0x1f;
      if (uVar3 != 0) {
        for (; uVar3 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      pauVar4 = (undefined1 (*) [16])(pcVar8 + iVar6);
      if (uVar3 == 0) {
        pauVar4 = pauVar7;
      }
      return pauVar4;
    }
    uVar3 = (uint)param_2;
    if (uVar3 == 0) {
      pcVar8 = (char *)((uint)param_1 & 0xfffffff0);
      auVar14[0] = -(*pcVar8 == '\0');
      auVar14[1] = -(pcVar8[1] == '\0');
      auVar14[2] = -(pcVar8[2] == '\0');
      auVar14[3] = -(pcVar8[3] == '\0');
      auVar14[4] = -(pcVar8[4] == '\0');
      auVar14[5] = -(pcVar8[5] == '\0');
      auVar14[6] = -(pcVar8[6] == '\0');
      auVar14[7] = -(pcVar8[7] == '\0');
      auVar14[8] = -(pcVar8[8] == '\0');
      auVar14[9] = -(pcVar8[9] == '\0');
      auVar14[10] = -(pcVar8[10] == '\0');
      auVar14[0xb] = -(pcVar8[0xb] == '\0');
      auVar14[0xc] = -(pcVar8[0xc] == '\0');
      auVar14[0xd] = -(pcVar8[0xd] == '\0');
      auVar14[0xe] = -(pcVar8[0xe] == '\0');
      auVar14[0xf] = -(pcVar8[0xf] == '\0');
      uVar3 = (uint)(ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar14[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
      while (uVar3 == 0) {
        auVar11[0] = -(pcVar8[0x10] == '\0');
        auVar11[1] = -(pcVar8[0x11] == '\0');
        auVar11[2] = -(pcVar8[0x12] == '\0');
        auVar11[3] = -(pcVar8[0x13] == '\0');
        auVar11[4] = -(pcVar8[0x14] == '\0');
        auVar11[5] = -(pcVar8[0x15] == '\0');
        auVar11[6] = -(pcVar8[0x16] == '\0');
        auVar11[7] = -(pcVar8[0x17] == '\0');
        auVar11[8] = -(pcVar8[0x18] == '\0');
        auVar11[9] = -(pcVar8[0x19] == '\0');
        auVar11[10] = -(pcVar8[0x1a] == '\0');
        auVar11[0xb] = -(pcVar8[0x1b] == '\0');
        auVar11[0xc] = -(pcVar8[0x1c] == '\0');
        auVar11[0xd] = -(pcVar8[0x1d] == '\0');
        auVar11[0xe] = -(pcVar8[0x1e] == '\0');
        auVar11[0xf] = -(pcVar8[0x1f] == '\0');
        pcVar8 = pcVar8 + 0x10;
        uVar3 = (uint)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar11[0xf] >> 7) << 0xf);
      }
      iVar6 = 0;
      if (uVar3 != 0) {
        for (; (uVar3 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
        }
      }
      pauVar7 = (undefined1 (*) [16])(pcVar8 + iVar6);
    }
    else {
      pauVar7 = (undefined1 (*) [16])0x0;
      uVar5 = (uint)param_1 & 0xf;
      while (uVar5 != 0) {
        if ((byte)(*param_1)[0] == uVar3) {
          pauVar7 = param_1;
        }
        if ((byte)(*param_1)[0] == 0) {
          return pauVar7;
        }
        param_1 = (undefined1 (*) [16])(*param_1 + 1);
        uVar5 = (uint)param_1 & 0xf;
      }
      do {
        pauVar4 = param_1 + 1;
        iVar6 = pcmpistri(ZEXT416(uVar3),*param_1,0x40);
        if ((undefined1 (*) [16])0xffffffef < param_1) {
          pauVar7 = (undefined1 (*) [16])(pauVar4[-1] + iVar6);
        }
        param_1 = pauVar4;
      } while (pauVar4 != (undefined1 (*) [16])0x0);
    }
    return pauVar7;
  }
  iVar6 = -1;
  do {
    pauVar7 = param_1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pauVar7 = (undefined1 (*) [16])(*param_1 + 1);
    puVar2 = *param_1;
    param_1 = pauVar7;
  } while (*puVar2 != '\0');
  iVar6 = -(iVar6 + 1);
  pbVar10 = pauVar7[-1] + 0xf;
  do {
    pbVar9 = pbVar10;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pbVar9 = pbVar10 + -1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar9;
  } while (param_2 != bVar1);
  pauVar7 = (undefined1 (*) [16])(pbVar9 + 1);
  if ((*pauVar7)[0] != param_2) {
    pauVar7 = (undefined1 (*) [16])0x0;
  }
  return pauVar7;
}



// Library Function - Single Match
//  __filter_x86_sse2_floating_point_exception_default
// 
// Library: Visual Studio 2019 Release

int __cdecl __filter_x86_sse2_floating_point_exception_default(int param_1)

{
  uint uVar1;
  
  if ((DAT_00413bdc < 1) || ((param_1 != -0x3ffffd4c && (param_1 != -0x3ffffd4b)))) {
    return param_1;
  }
  uVar1 = MXCSR ^ 0x3f;
  if ((uVar1 & 0x81) != 0) {
    if ((uVar1 & 0x204) == 0) {
      return -0x3fffff72;
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 & 0x408) == 0) {
        return -0x3fffff6f;
      }
      if ((uVar1 & 0x810) != 0) {
        if ((uVar1 & 0x1020) != 0) {
          return param_1;
        }
        return -0x3fffff71;
      }
      return -0x3fffff6d;
    }
  }
  return -0x3fffff70;
}


