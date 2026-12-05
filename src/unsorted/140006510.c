#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140006510.h"

void sub_140006510(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_140006520(a2, a3, a4); return;
}

uint64_t sub_140006520(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_146793d40)(a1, a2, a3, 0);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 0)) {
        v1 = (uint32_t)-(int32_t)((uint32_t)((fn_t)*(uint64_u *)&g_146793ca0)()   != 0x2733);
    }
    return v1;
}
