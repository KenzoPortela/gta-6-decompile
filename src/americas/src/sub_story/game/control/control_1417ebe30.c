#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417ebe30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1417ebe30(struct s_1417ebe30_0 *a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1417ebe30_32 *v2;
    uint32_t v3, v4;

    v1 = (a3 != 0) & a2;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffffdf) | ((uint32_t)v1 << 5);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x5f8_32 = v4;
    return;
}
