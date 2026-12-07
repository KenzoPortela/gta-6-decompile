#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f30c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"

float class_1465ca8c0__vf14(uint64_t a1, struct s_1442f30c0_1 *a2, struct s_1442f30c0_2 *a3)
{
    struct s_1442f30c0_32 *v1;
    float v2, v5, v15;
    uint128_t v3, v12, v14;
    struct s_144e40a00_0 *v4;
    uint32_t v6, v9, v10;
    uint64_t v7, v11;
    void *v8, *v13;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[32];

    v1 = (struct s_1442f30c0_32 *)sub_144e6ea00(a3->f0x20_64, 0);
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, local_88);
    v2 = *(float_u *)&local_88[8];
    sub_144fde390((void *)a2 + 528, local_78, 0);
    v3 = *(uint128_t *)&local_78[16];
    v4 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0.0f;
    } else {
        sub_144e40a00(v4, local_78);
        v5 = *(float_u *)&local_78[8];
    }
    v6 = a2->f0x174_32;
    if (v6 != a2->f0x170_32) {
        v7 = v6;
        v8 = (void *)a2->f0x178_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        v10 = a2->f0x174_32;
        if (v10 != 0) {
            memcpy(v8, a2->f0x178_64, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a2->f0x178_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a2->f0x178_64 = (uint64_t)v8;
        a2->f0x170_32 = v9;
        v7 = a2->f0x174_32;
    }
    a2->f0x174_32 = v7 + 1;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v8 + (uint64_t)(uint32_t)v7 * 12;
    *(uint32_u *)v13 = 0xd0ca0e5d;
    v14 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v3);
    v15 = v5 + (v2 - as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)));
    *(float_u *)(v13 + 4) = v15;
    *(uint8_t *)(v13 + 8) = 1;
    return v15;
}
