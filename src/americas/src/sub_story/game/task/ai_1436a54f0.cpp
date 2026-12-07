#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a54f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/streaming/streaming_143698af0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"

int8_t class_1464cdd50::vf146(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1436a54f0_32 *v1;
    uint8_t v2;
    struct s_144fbd2b0_0 *v3;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1436a54f0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)(v1->f0xfa_8 - 5) < 2;
    }
    v3 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(sub_144fbd2b0(v3))) + 20);
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_58);
    local_68 = local_58;
    return sub_1436a55a0(a2, &local_68, v2, v4, a3, a4);
}

int8_t sub_1436a55a0(struct s_1436a55a0_0 *a1, void *a2, uint8_t a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v15;
    struct s_1436a55a0_32 *v2;
    struct s_1436a55a0_33 *v3;
    float v7, v8, v9, v11, v12, v16, v18;
    bool v10;
    void *v13, *v14;
    uint64_t v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1436a55a0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436a55a0_33 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v4 = v_fsub32x4(local_58, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7;
    v10 = 1.1754944e-38f <= v7;
    if (a3 != 0) {
        v11 = 5.0f;
    } else {
        v11 = 1.0f;
    }
    v12 = f32_max_x86(as_f32((uint32_t)-(int32_t)v10 & as_u32(v9)), 0.1f);
    v13 = (void *)a6;
    v14 = (void *)a5;
    if (v3->f0x425_8 != 0) {
        v15 = 0x41200000;
    } else {
        v15 = 0x40200000;
    }
    v16 = as_f32((uint32_t)(insert128(v15, as_u32(as_f32((uint32_t)v15) * v11 / v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    *(float_u *)v14 = v16;
    *(float_u *)v13 = v16 + v16;
    v17 = sub_144ef6280(a1->f0x9c_32);
    if (v17 == 0) {
        return 1;
    }
    if ((*(uint8_t *)(v17 + 137) & 2) == 0 && (*(uint8_t *)(v17 + 277) & 2) == 0) {
        return 1;
    }
    if (a4 > 0.8f) {
        v18 = 0.0f;
    } else {
        if (!(a4 > 0.5f)) {
            return 1;
        }
        v18 = f32_fma(a4, -3.3333333f, 2.6666665f) * *(float_u *)v14;
    }
    *(float_u *)v14 = v18;
    return 1;
}
