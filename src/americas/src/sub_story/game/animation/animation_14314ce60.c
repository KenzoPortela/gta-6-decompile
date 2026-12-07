#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314ce60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14314ce60(struct s_14314ce60_0 *a1, struct s_14314ce60_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_14314ce60_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xaa0_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    a1->f0xaa4_32 = a3;
    return;
}
