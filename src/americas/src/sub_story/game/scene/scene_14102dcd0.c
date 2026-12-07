#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/peds/peds_1404240e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/peds/peds_143c93a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

uint64_t sub_14102dcd0(struct s_14102dcd0_0 *a1, struct s_14102de30_1 *a2, struct s_14102dcd0_2 *a3, struct s_14102dcd0_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    struct s_143c93a30_0 *v6;
    float v7, v10;
    struct s_14102dcd0_33 *v8;
    struct s_14102dcd0_34 *v9;

    v1 = (void *)a5;
    if ((uint8_t)sub_14102de30(a1, a2, a3) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if (((a3 == NULL) | ((uint8_t)sub_144e238f0(v2) ^ 1)) != 0) {
        return 0;
    }
    v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v1 + 48), *(uint128_u *)(v1 + 32)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (1.0f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
        return 0;
    }
    v6 = (struct s_143c93a30_0 *)sub_144d9f7c0(v2);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e637a0(v6, 1) == 0) {
        return 0;
    }
    v7 = (float)(int32_t)(uint32_t)*(uint8_t *)(a3->f0x1a8_64 + 224) * 0.04f;
    v8 = (struct s_14102dcd0_33 *)sub_1404240e0(a2);
    if (v8 != NULL && (int32_t)v8->f0x4c_32 >= 1) {
        v9 = (struct s_14102dcd0_34 *)v8->f0x50_64;
        if (v9 != NULL) {
            v10 = f32_max_x86(0.0f, v9->f0x10_f32 - v9->f0x0_f32);
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v10 * v7), (uint128_t)as_u32(v10)));
        }
    }
    if (v7 > 0.0f) {
        *(uint64_u *)v1 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), 0x408000003fa66666);
        a4->f0x4_64 = 0x43fa0000000003e8;
        a4->f0x10_32 = 0x44160000;
        a4->f0x18_64 = 0x3ca3d70a3d4ccccd;
        return 0x43fa000000000301;
    }
    return 0;
}

int8_t sub_14102de30(struct s_14102de30_0 *a1, struct s_14102de30_1 *a2, struct s_14063a740_0 *a3)
{
    struct s_14102de30_32 *v1;
    struct s_14026db50_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if ((a2->f0xee_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_14102de30_32 *)sub_144eb0080(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x63_8 == 0) {
        v2 = (struct s_14026db50_1 *)a1->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
        sub_14026db50(local_78, v2, (uint32_t)(uint16_t)v3 | 0x10000);
        v4 = *(uint128_t *)((void *)a2 + 112);
        local_a8 = v4;
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_98), *(uint128_u *)local_78), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            sub_14063a740(a3, local_78);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)&local_78[48]);
            v9 = v_fmul32x4(v8, v8);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.15f)) {
                if (!(0.9f > a2->f0x68_f32)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
