#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b66ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int8_t sub_141b66ee0(struct class_1463c9130 *a1, struct s_141b66ee0_1 *a2, struct s_140c848e0_1 *a3)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_141b66ee0_32 *v3;
    struct s_141b66fe0_2 *v4;
    void *v6;
    uint128_t v7, v8, v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141b66ee0_32 *)sub_1416689b0(a1->f0x408_32);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_141b66fe0_2 *)v3->f0x90_64;
        }
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        v5 = sub_1419a0f70(a1);
        local_88 = 0;
        sub_140c848e0(&local_68, a3, &local_58, (uint8_t)v5, 1, 0, __unset(stack_38), __unset(stack_40));
        v6 = (void *)(v1 + 5264);
        v7 = v_fsub32x4(local_68, local_58);
        v8 = sub_141b66fe0(a2, v6, v4);
        v9 = v_fmul32x4(v7, v7);
        v2 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v8) * as_f32((uint32_t)v8)) << 2;
    }
    return v2;
}

float sub_141b66fe0(struct s_144e2d5a0_1 *a1, struct s_144e2d5a0_0 *a2, struct s_141b66fe0_2 *a3)
{
    float v1, v2, v3, v4, v6, v8, v9, v10, v11, v12, v14, v15;
    uint128_t v5, v13;
    uint32_t v7;
    uint8_t local_50[4];
    uint8_t local_4c[4];

    if (a3 == NULL) {
        v1 = *(float_u *)&g_149a63164;
        v2 = *(float_u *)&g_149a6315c;
        v3 = *(float_u *)&g_149a63160;
        v4 = *(float_u *)&g_149a63158;
        v5 = sub_144e2d5a0(a2, a1, local_4c, 2, 0);
        v6 = v3 - v4;
        if (!(v6 >= 1e-6f)) {
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= as_f32((uint32_t)v5)), (uint128_t)as_u32(v1), (uint128_t)as_u32(v2));
        } else {
            v8 = (as_f32((uint32_t)v5) - v4) / v6;
            v7 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), v1 - v2, v2));
        }
    } else {
        v9 = a3->f0x28_f32;
        v10 = a3->f0x1c_f32;
        v11 = a3->f0x20_f32;
        v12 = a3->f0x24_f32;
        v13 = sub_144e2d5a0(a2, a1, local_50, 2, 0);
        v14 = v12 - v10;
        if (!(v14 >= 1e-6f)) {
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 <= as_f32((uint32_t)v13)), (uint128_t)as_u32(v9), (uint128_t)as_u32(v11));
        } else {
            v15 = (as_f32((uint32_t)v13) - v10) / v14;
            v7 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v9 - v11, v11));
        }
    }
    return as_f32(v7);
}
