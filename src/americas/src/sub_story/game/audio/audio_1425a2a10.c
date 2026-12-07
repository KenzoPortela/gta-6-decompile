#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2a10.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"

void sub_1425a2a10(struct s_1425a2a10_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v16, v20, v24;
    void *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27;
    float v14, v18, v22, v26;

    v1 = a1->f0x10_32;
    v2 = *(uint32_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 3) + 20);
    v3 = v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a3 = v3;
    v4 = a1->f0x14_32;
    v5 = v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
    *(uint128_t *)a3 = v5;
    if (v1 < 2) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = v_fsub32x4(v7, v6);
        v11 = rcpps(v10);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fsub32x4(v5, v6)), v_fsub32x4(v8, v9), v9);
        return;
    }
    v12 = 1;
    for (;;) {
        v13 = (void *)a1 + (v12 << 3);
        v14 = *(float_u *)(v13 + 20);
        if (v14 >= as_f32((uint32_t)v5)) {
            v15 = (void *)a1 + ((uint64_t)(uint32_t)(v12 + 0xffffffff) << 3);
            v8 = *(uint32_u *)(v13 + 24);
            v7 = v_shuffle32x4(0, (uint128_t)as_u32(v14), 4, 1, 2, 3);
            v6 = *(uint32_u *)(v15 + 20);
            v9 = *(uint32_u *)(v15 + 24);
            break;
        }
        v12 = v12 + 1;
        if (v1 == v12) {
            v8 = 0;
            v7 = 0;
            v6 = 0;
            v9 = 0;
            break;
        }
    }
    v16 = 1;
    for (;;) {
        v17 = (void *)a1 + (v16 << 3);
        v18 = *(float_u *)(v17 + 20);
        if (v18 >= as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))) {
            v19 = (void *)a1 + ((uint64_t)(uint32_t)(v16 + 0xffffffff) << 3);
            v8 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)(v17 + 24), 0, 4, 2, 3);
            v7 = v_shuffle32x4(v7, (uint128_t)as_u32(v18), 0, 4, 2, 3);
            v6 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(v19 + 20), 0, 4, 2, 3);
            v9 = v_shuffle32x4(v9, (uint128_t)*(uint32_u *)(v19 + 24), 0, 4, 2, 3);
            break;
        }
        v16 = v16 + 1;
        if (v1 == v16) break;
    }
    v20 = 1;
    for (;;) {
        v21 = (void *)a1 + (v20 << 3);
        v22 = *(float_u *)(v21 + 20);
        if (v22 >= as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) {
            v23 = (void *)a1 + ((uint64_t)(uint32_t)(v20 + 0xffffffff) << 3);
            v8 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)(v21 + 24), 0, 1, 4, 3);
            v7 = v_shuffle32x4(v7, (uint128_t)as_u32(v22), 0, 1, 4, 3);
            v6 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(v23 + 20), 0, 1, 4, 3);
            v9 = v_shuffle32x4(v9, (uint128_t)*(uint32_u *)(v23 + 24), 0, 1, 4, 3);
            break;
        }
        v20 = v20 + 1;
        if (v1 == v20) break;
    }
    v24 = 1;
    for (;;) {
        v25 = (void *)a1 + (v24 << 3);
        v26 = *(float_u *)(v25 + 20);
        if (v26 >= as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7))) break;
        v24 = v24 + 1;
        if (v1 == v24) {
            v10 = v_fsub32x4(v7, v6);
            v11 = rcpps(v10);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fsub32x4(v5, v6)), v_fsub32x4(v8, v9), v9);
            return;
        }
    }
    v27 = (void *)a1 + ((uint64_t)((uint32_t)v24 - 1) << 3);
    v6 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(v27 + 20), 0, 1, 2, 4);
    v7 = v_shuffle32x4(v7, (uint128_t)as_u32(v26), 0, 1, 2, 4);
    v8 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)(v25 + 24), 0, 1, 2, 4);
    v9 = v_shuffle32x4(v9, (uint128_t)*(uint32_u *)(v27 + 24), 0, 1, 2, 4);
    v10 = v_fsub32x4(v7, v6);
    v11 = rcpps(v10);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fsub32x4(v5, v6)), v_fsub32x4(v8, v9), v9);
    return;
}
