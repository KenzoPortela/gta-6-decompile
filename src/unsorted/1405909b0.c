#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405909b0.h"

void sub_1405909b0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_1405909c0(a2, a3, a4); return;
}

uint64_t sub_1405909c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_146793d28)(a1, a2, a3, 0);
    if ((uint32_t)v1 == -1) {
        v1 = (uint32_t)-(int32_t)((uint32_t)((fn_t)*(uint64_u *)&g_146793ca0)()   != 0x2733);
    }
    return v1;
}
