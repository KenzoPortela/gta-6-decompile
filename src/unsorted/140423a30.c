#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140423a30.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140167e60.h"

void sub_140423a30(void)
{
    sub_140423a40(); return;
}

void sub_140423a40(void)
{
    sub_140423a60(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 180)); return;
}

int8_t sub_140423a60(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 1)) {
        return 1;
    }
    return *(uint32_u *)&g_149251cf4 != 0;
}
