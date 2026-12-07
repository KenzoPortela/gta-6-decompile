#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d0cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_14121f000.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"

void sub_143d0cf30(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_14026e160_1 *v2;
    uint128_t v3;

    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144efcdd0(*(uint32_u *)(v1 + 156)) == 0) {
        v2 = *(ptr_u *)(v1 + 56);
        if (v2 != NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
            sub_14026e160(a2, v2, (uint32_t)(uint16_t)v3 | 0x10000); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143d0cf90(struct s_143d0cf90_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_143d0cf90_32 *v2;
    void *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12;
    struct s_143d0cf90_34 *v5;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_14121f000(a1, &local_48);
    sub_143d0cf30(a1->f0x8_64, &local_58);
    v2 = *(ptr_u *)(v1 + 56);
    sub_144e43930(v2, &local_60);
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v4 = *(uint128_t *)((void *)v2 + 128);
        v5 = *(ptr_u *)(v2->f0x8_64 + 32);
        v6 = v5->f0x54_32;
        v7 = v5->f0x58_32;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v5->f0x50_32;
        v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
    } else {
        VCALL(v3, 34)(v3, &local_38, local_60);
        v10 = local_38;
    }
    v11 = v_fsub32x4(*(uint128_t *)a3, v10);
    v12 = local_58;
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))), local_48);
    return;
}
