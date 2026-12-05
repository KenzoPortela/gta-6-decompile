#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b4480.h"

void sub_1400b4480(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148fc0178;
    *(uint32_u *)&g_148fc0178 = v1 + 1;
    *(uint32_u *)(g_148f71f50 + (uint64_t)*(uint32_u *)&g_148fc0170 * 0x27108 + ((uint64_t)v1 << 2) + 8) = a1;
    return;
}
