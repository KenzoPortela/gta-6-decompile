#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd9c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_141fd9c10(struct s_141fd9c10_0 *a1, struct s_144e8f3d0_0 *a2)
{
    struct s_141fd9c10_32 *v1;
    uint64_t v2, v4, v6, v8, v10;
    uint32_t v3, v5, v7;
    uint8_t v9;

    if ((a1->f0x10_8 & 3) != 0) {
        if ((uint8_t)sub_144e8f2f0(a2, &g_147c32f50) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x240_32;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = v1->f0x28_64;
    v5 = (uint32_t)v2 & 0x1ffff;
    v6 = (uint64_t)v3 - 1;
    v7 = (*(uint32_u *)(v4 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)((void *)a1 + (v8 << 3) + 580) != v7;
        v4 = (v4 & 0xffffffffffffff00) | v9;
        v10 = v8 + 1;
        if ((v9 & (v6 != v8)) == 0) {
            return v4;
        }
        v8 = v10;
    }
}
