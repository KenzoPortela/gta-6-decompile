#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140689110.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/144e6cf90.h"

void sub_140689110(void *a1)
{
    uint64_t v1, v2;

    sub_140689190(a1);
    v1 = sub_140689160();
    VCALL(a1, 54)(a1, v1, 3);
    v2 = sub_140689160();
    VCALL(a1, 40)(a1, *(uint16_u *)&g_147b9a1fc, v2); return;
}

void *sub_140689160(void)
{
    return *(ptr_u *)(*(uint32_u *)&g_147b9a0dc != 0 ? *(uint64_u *)&g_147b9a090 + 8 : (uint64_t)&g_14a958670);
}

void sub_140689190(void *a1)
{
    uint64_t v1;

    v1 = sub_144e6cf90(g_147b9a098);
    VCALL(a1, 25)(a1, *(uint16_u *)&g_147b9a23a, *(uint64_u *)(g_147b9a098 + ((uint64_t)(uint32_t)v1 << 3))); return;
}
