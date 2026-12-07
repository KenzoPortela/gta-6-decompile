#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bb4b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"

void sub_1407bb4b0(struct s_1407b7730_0 *a1, struct s_1407b7730_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4)
{
    if (a4 == NULL) {
        sub_1407bb4e0(a1, a2, a3); return;
    }
    sub_1407b7730(a1, a2, a3, a4, 0);
    return;
}

void sub_1407bb4e0(struct s_1407bb4e0_0 *a1, void *a2, void *a3)
{
    float v1, v3, v7, v8, v9, v19, v22, v27;
    int32_t v2;
    struct s_144eae720_0 *v4, *v6;
    uint64_t v5;
    void *v10;
    struct s_1407bb4e0_32 *v11;
    struct s_1407bb4e0_33 *v12;
    struct s_1407bb4e0_34 *v13;
    uint128_t v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26;
    uint32_t v28;
    struct s_1407bb4e0_36 *v29;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(float_u *)&g_14929bc60;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v2 = (a1->f0x11e8_32 & 1) + (uint64_t)a1->f0x14_32 - 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 * v1;
    v4 = (void *)a1 + 24;
    local_160 = (uint64_t)a2;
    local_164 = 0;
    v5 = 0;
    v6 = v4;
    v7 = 3.4028235e38f;
    v8 = 0.0f;
    v9 = 0.0f;
    do {
        v5 = v5 + 1;
        v10 = (void *)v4 + (uint64_t)((uint32_t)v5 % a1->f0x14_32) * 40;
        v11 = (struct s_1407bb4e0_32 *)sub_144eae720(v6);
        v12 = (struct s_1407bb4e0_33 *)sub_144eae720(v10);
        if (v11 == NULL || v12 == NULL) goto continue_b6;
        v13 = (struct s_1407bb4e0_34 *)v11->f0x0_64;
        v14 = v13->f0x48_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(uint32_u *)(v12->f0x0_64 + 72);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        sub_145337d80(v13, v11->f0x10_32, &local_108, local_158);
        sub_145337d80(v12->f0x0_64, v12->f0x10_32, &local_118, &local_f8);
        v18 = *(uint128_t *)a3;
        v19 = *(float_u *)&local_158[8];
        v20 = v_fmuladd32x4(v15, *(uint128_t *)local_158, local_108);
        v21 = v_fsub32x4(v_fmuladd32x4(v17, local_f8, local_118), v20);
        local_128 = v21;
        local_148 = v18;
        local_138 = v20;
        v22 = as_f32((uint32_t)sub_144e9cad0(&local_138, &local_128, &local_148));
        v23 = v_fmuladd32x4(v21, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v20);
        v24 = v_fsub32x4(v23, v18);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (!(v3 > as_f32((uint32_t)v26)) || !(v7 > as_f32((uint32_t)v26))) goto continue_b6;
        if (((uint8_t)(v_fcmp_uge32x4(v23, v18) >> 64) & 1) != 0) {
            v27 = *(float_u *)(v11->f0x0_64 + 76);
            v8 = v19 * f32_fma(v22, as_f32((uint32_t)v17) - as_f32((uint32_t)v15), as_f32((uint32_t)v15));
            local_164 = as_u32(v19 * f32_fma(v22, *(float_u *)(v12->f0x0_64 + 76) - v27, v27));
            v7 = as_f32((uint32_t)v26);
            v9 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)) - v8;
        }
    continue_b6:
        v6 = (void *)v6 + 40;
    } while ((uint32_t)v2 != v5);
    v28 = local_164;
    v29 = (struct s_1407bb4e0_36 *)local_160;
    v29->f0x10_f32 = v8;
    v29->f0x14_32 = v28;
    v29->f0x18_f32 = v9;
    if (v7 != 3.4028235e38f) {
        v29->f0x1c_f32 = f32_sqrt(v7);
    }
    return;
}
