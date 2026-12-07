#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140952140.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4c50.h"

void sub_140952140(struct s_140952140_0 *a1)
{
    struct s_140952140_32 *v1;

    v1 = (struct s_140952140_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((v1->f0x68_8 & 1) == 0) {
            sub_140952170(v1, a1);
            a1->f0x8_8 = a1->f0x8_8 | 1;
        }
    }
    return;
}

void sub_140952170(struct s_140952170_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v9;
    void *v3, *v5, *v6, *v10;
    uint64_t v7;

    v1 = a1->f0x2d0_32;
    v2 = a1->f0x2d4_32;
    if (((v2 ^ 2) | (v1 ^ 2)) == 0) {
        v3 = (void *)sub_144d9c140(8, 128);
        v4 = a1->f0x2d4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x2d8_64;
            if (v4 != 2) {
                memcpy(v3, v5, (uint64_t)v4 << 3);
            } else {
                *(uint128_u *)v3 = *(uint128_u *)v5;
            }
        }
        v6 = (void *)a1->f0x2d8_64;
        if (((v6 == NULL) | ((uint64_t)a1 + 736 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        a1->f0x2d8_64 = (uint64_t)v3;
        a1->f0x2d0_32 = 16;
        v7 = a1->f0x2d4_32;
        v8 = 16;
    } else {
        v7 = v2;
        v8 = v1;
    }
    if ((uint32_t)v7 == v8) {
        v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        sub_145ed4c50((void *)a1 + 720, v9);
        v7 = a1->f0x2d4_32;
    }
    v10 = (void *)a1->f0x2d8_64;
    a1->f0x2d4_32 = v7 + 1;
    *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
    return;
}
