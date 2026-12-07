#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f7910.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144da9e30.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/system/system_144e3f0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"

void sub_1451f7910(struct s_1451f7910_0 *a1, int32_t a2)
{
    struct s_1451f7910_32 *v1, *v4;
    uint32_t v2, v7, v9;
    uint64_t v3, v5, v8, v12;
    struct s_1451f7910_33 *v6;
    struct s_14405e490_0 *v10;
    void *v11;
    uint8_t local_58[16];
    uint8_t local_48[12];

    v1 = (struct s_1451f7910_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x0_32 >= a2) {
        return;
    }
    *(uint128_t *)local_58 = *(uint128_u *)v1;
    v2 = v1->f0x4_32;
    v1->f0x0_32 = a2;
    v1->f0x4_32 = 0;
    v3 = sub_144d9c140(16, a2 * a1->f0x8_32);
    *(uint64_u *)(a1->f0x0_64 + 8) = v3;
    v4 = (struct s_1451f7910_32 *)a1->f0x0_64;
    memset(v4->f0x8_64, 0, a1->f0x8_32 * v4->f0x0_32);
    if (*(uint32_u *)a1->f0x0_64 != 0) {
        v5 = 0;
        do {
            sub_1451f7a40(a1, (uint32_t)v5);
            v5 = v5 + 1;
        } while ((uint64_t)*(uint32_u *)a1->f0x0_64 << 4 > v5);
    }
    if (v2 != 0) {
        sub_144ff08e0(local_48, local_58, a1->f0x10_64);
        v6 = *(ptr_u *)local_48;
        v7 = v6->f0x0_32;
        if (v7 != 0) {
            v8 = 0;
            v9 = v7;
            do {
                if ((uint8_t)sub_144da9e30(v6->f0x8_64, *(uint32_u *)&local_48[8], (uint32_t)v8) == 0) {
                    v10 = (struct s_14405e490_0 *)a1->f0x10_64;
                    v11 = (void *)sub_14074c9e0(a1, sub_144e3f0d0(local_48, (uint32_t)v8));
                    sub_14405e490(v10, sub_144e3f0d0(local_48, (uint32_t)v8), v11);
                    v6 = *(ptr_u *)local_48;
                    v9 = v6->f0x0_32;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v9 << 4 > v8);
        }
    }
    v12 = *(uint64_u *)&local_58[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

void sub_1451f7a40(struct s_1451f7a40_0 *a1, int32_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    memset(sub_144e3f0d0(a1, (uint32_t)a2), 0, v1);
    v2 = (uint32_t)a2 & 0xf;
    *(uint8_t *)(sub_144da9e60(*(uint64_u *)(a1->f0x0_64 + 8), a1->f0x8_32, (uint32_t)(a2 >> 4)) + v2) = 128;
    return;
}
