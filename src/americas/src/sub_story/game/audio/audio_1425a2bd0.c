#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"

void sub_1425a2bd0(struct s_1425a2bd0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    int32_t v2;
    uint64_t v23, v24, v27, v30, v33, v36, v39, v42, v45;
    void *v25, *v28, *v29, *v31, *v34, *v35, *v37, *v40, *v41, *v43, *v46, *v47;
    float v26, v32, v38, v44;

    if (a1 == NULL) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v3 = *(uint128_t *)a3;
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)(v2 - 1) << 3) + 20);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v3, v5)), v5, v3);
    *(uint128_t *)a3 = v6;
    v7 = a1->f0x14_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v8, v6)), v8, v6);
    *(uint128_t *)a3 = v9;
    if (v2 == 1) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v10, v11));
        v17 = rcpps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fsub32x4(v11, v9));
        v19 = v_fmuladd32x4(v18, v_fsub32x4(v13, v14), v14);
        v20 = v_fmuladd32x4(v18, v_fsub32x4(v15, v11), v11);
        v21 = v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v_fmuladd32x4(v18, v_fsub32x4(v10, v15), v15), v20));
        v22 = rcpps(v21);
        v1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v_fsub32x4(v20, v9)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v_fmuladd32x4(v18, v_fsub32x4(v12, v13), v13), v19), v19);
        *(uint128_t *)a2 = v1;
        return;
    }
    v23 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 24;
    v24 = 1;
    for (;;) {
        v25 = (void *)a1 + (v24 << 3);
        v26 = *(float_u *)(v25 + 20);
        if (v26 >= as_f32((uint32_t)v9)) {
            v27 = (uint64_t)(uint32_t)(v24 + 0xffffffff) << 3;
            v28 = (void *)a1 + v27;
            v29 = (void *)(v23 + v27);
            v12 = *(uint32_u *)(v25 + 24);
            v10 = v_shuffle32x4(0, (uint128_t)as_u32(v26), 4, 1, 2, 3);
            v11 = *(uint32_u *)(v28 + 20);
            v14 = *(uint32_u *)(v28 + 24);
            v15 = *(uint32_u *)v29;
            v13 = *(uint32_u *)(v29 + 4);
            break;
        }
        v24 = v24 + 1;
        if (v2 == v24) {
            v12 = 0;
            v10 = 0;
            v11 = 0;
            v14 = 0;
            v15 = 0;
            v13 = 0;
            break;
        }
    }
    v30 = 1;
    for (;;) {
        v31 = (void *)a1 + (v30 << 3);
        v32 = *(float_u *)(v31 + 20);
        if (__builtin_expect(!!(v32 >= as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))), 1)) {
            v33 = (uint64_t)(uint32_t)(v30 + 0xffffffff) << 3;
            v34 = (void *)a1 + v33;
            v35 = (void *)(v23 + v33);
            v12 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)(v31 + 24), 0, 4, 2, 3);
            v10 = v_shuffle32x4(v10, (uint128_t)as_u32(v32), 0, 4, 2, 3);
            v11 = v_shuffle32x4(v11, (uint128_t)*(uint32_u *)(v34 + 20), 0, 4, 2, 3);
            v14 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)(v34 + 24), 0, 4, 2, 3);
            v15 = v_shuffle32x4(v15, (uint128_t)*(uint32_u *)v35, 0, 4, 2, 3);
            v13 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)(v35 + 4), 0, 4, 2, 3);
            break;
        }
        v30 = v30 + 1;
        if (v2 == v30) break;
    }
    v36 = 1;
    for (;;) {
        v37 = (void *)a1 + (v36 << 3);
        v38 = *(float_u *)(v37 + 20);
        if (v38 >= as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))) {
            v39 = (uint64_t)(uint32_t)(v36 + 0xffffffff) << 3;
            v40 = (void *)a1 + v39;
            v41 = (void *)(v23 + v39);
            v12 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)(v37 + 24), 0, 1, 4, 3);
            v10 = v_shuffle32x4(v10, (uint128_t)as_u32(v38), 0, 1, 4, 3);
            v11 = v_shuffle32x4(v11, (uint128_t)*(uint32_u *)(v40 + 20), 0, 1, 4, 3);
            v14 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)(v40 + 24), 0, 1, 4, 3);
            v15 = v_shuffle32x4(v15, (uint128_t)*(uint32_u *)v41, 0, 1, 4, 3);
            v13 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)(v41 + 4), 0, 1, 4, 3);
            break;
        }
        v36 = v36 + 1;
        if (v2 == v36) break;
    }
    v42 = 1;
    for (;;) {
        v43 = (void *)a1 + (v42 << 3);
        v44 = *(float_u *)(v43 + 20);
        if (v44 >= as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7))) break;
        v42 = v42 + 1;
        if (v2 == v42) {
            v16 = v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v10, v11));
            v17 = rcpps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fsub32x4(v11, v9));
            v19 = v_fmuladd32x4(v18, v_fsub32x4(v13, v14), v14);
            v20 = v_fmuladd32x4(v18, v_fsub32x4(v15, v11), v11);
            v21 = v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v_fmuladd32x4(v18, v_fsub32x4(v10, v15), v15), v20));
            v22 = rcpps(v21);
            v1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v_fsub32x4(v20, v9)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v_fmuladd32x4(v18, v_fsub32x4(v12, v13), v13), v19), v19);
            *(uint128_t *)a2 = v1;
            return;
        }
    }
    v45 = (uint64_t)((uint32_t)v42 - 1) << 3;
    v46 = (void *)a1 + v45;
    v47 = (void *)(v23 + v45);
    v10 = v_shuffle32x4(v10, (uint128_t)as_u32(v44), 0, 1, 2, 4);
    v11 = v_shuffle32x4(v11, (uint128_t)*(uint32_u *)(v46 + 20), 0, 1, 2, 4);
    v12 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)(v43 + 24), 0, 1, 2, 4);
    v13 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)(v47 + 4), 0, 1, 2, 4);
    v14 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)(v46 + 24), 0, 1, 2, 4);
    v15 = v_shuffle32x4(v15, (uint128_t)*(uint32_u *)v47, 0, 1, 2, 4);
    v16 = v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v10, v11));
    v17 = rcpps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fsub32x4(v11, v9));
    v19 = v_fmuladd32x4(v18, v_fsub32x4(v13, v14), v14);
    v20 = v_fmuladd32x4(v18, v_fsub32x4(v15, v11), v11);
    v21 = v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v_fmuladd32x4(v18, v_fsub32x4(v10, v15), v15), v20));
    v22 = rcpps(v21);
    v1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v_fsub32x4(v20, v9)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v_fmuladd32x4(v18, v_fsub32x4(v12, v13), v13), v19), v19);
    *(uint128_t *)a2 = v1;
    return;
}
