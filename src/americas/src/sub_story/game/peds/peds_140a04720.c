#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a04720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140a04720(struct s_140a04730_0 *a1)
{
    sub_140a04730(a1); return;
}

void sub_140a04730(struct s_140a04730_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    v256_t v3;
    uint32_t v4;
    uint16_t v5, v6;

    sub_140004b40(&g_14a92ea60);
    if (a1->f0x45_8 != 0) {
        sub_144d9dab0(&g_14a92ea60); return;
    }
    v1 = *(uint32_u *)&g_14a931aa0;
    if (*(int32_u *)&g_14a931aa4 >= 32 - v1) {
        sub_144d9dab0(&g_14a92ea60); return;
    }
    *(uint32_u *)&g_14a931aa0 = v1 + 1;
    v2 = (31 - (int64_t)v1) << 7;
    *(uint32_u *)(g_14a930b10 + v2) = a1->f0x50_32;
    v3 = *(v256_u *)((void *)a1 + 16);
    *(v256_u *)(g_14a930acb + v2) = *(v256_u *)((void *)a1 + 27);
    *(v256_u *)(g_14a930ac0 + v2) = v3;
    *(uint16_u *)(g_14a930af4 + v2) = a1->f0x44_16;
    v4 = a1->f0x40_32;
    *(uint32_u *)(g_14a930af0 + v2) = v4;
    if (a1->f0x45_8 == 1) {
        v5 = atomic_add16((uint64_t)&g_14a931aa8, 1);
        v6 = (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | v5) + 1;
    } else {
        v6 = 0;
    }
    *(uint16_u *)(g_14a930b02 + v2) = v6;
    *(uint16_u *)(g_14a930b00 + v2) = 0xffff;
    sub_144d9dab0(&g_14a92ea60); return;
}
