#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e89ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_145e89ba0(struct s_145e89ba0_0 *a1, struct s_145e89ba0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v18, *v25, *v33, *v34, *v65;
    struct s_144e40a00_0 *v2;
    struct s_145e89ba0_32 *v3;
    uint128_t v4, v9, v12, v13, v14, v15, v16, v17, v19, v23, v24, v26, v27, v28, v29, v39, v43, v48,
        v49, v51, v52, v53, v54, v55, v56, v57, v58, v64, v66, v67, v68;
    struct s_145e89ba0_33 *v5, *v32;
    float v6, v8, v10, v11, v20, v21, v22, v36, v37, v38, v40, v41, v42, v44, v45, v46, v47, v50, v59,
        v60, v61, v62;
    bool v7;
    uint8_t v30;
    uint64_t v31, v35;
    uint32_t v63;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a5;
    *(uint128_t *)v1 = 0;
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e89ba0_32 *)a2->f0x20_64;
    if (v3 == NULL) {
        v4 = VCALL(a2, 66)(a2);
    } else {
        v4 = v3->f0x2c_32;
    }
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4))) {
        return;
    }
    v5 = (struct s_145e89ba0_33 *)a1->f0x18_64;
    v6 = v5->f0x54_f32;
    v7 = a4 == 0;
    if (v7) {
        v8 = as_f32(v5->f0x50_32);
    } else {
        v8 = 0.0f;
    }
    v9 = *(uint128_t *)((void *)a2 + 80);
    v10 = *(float_u *)&g_14a958364;
    v11 = f32_max_x86(0.0f, v6);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v9);
    *(uint128_t *)((void *)a1 + 64) = v16;
    a1->f0x60_f32 = v8;
    a1->f0x64_f32 = v11;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) {
        v17 = *(uint128_t *)((void *)a1 + 32);
        v18 = (void *)a1 + 48;
        v19 = *(uint128_t *)v18;
        v20 = f32_fma(v8, v10 * (v11 + v11), 1.0f);
        v21 = v8 * v8 * v10;
        v22 = v21 * v10;
        v23 = (uint128_t)as_u32(1.0f / (v22 + v20));
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        *(uint128_t *)v18 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v16, v17), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v19), v24);
        v16 = v_fmul32x4(v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)))), v24);
    } else {
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a1 + 80);
    }
    v25 = (void *)a1 + 32;
    *(uint128_t *)v25 = v16;
    sub_144e40a00(v2, &local_98);
    v26 = *(uint128_t *)v25;
    v27 = v_shuffle32x4(v_fmul32x4(v26, local_98), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (a2->f0x30_8 == 2) {
        v30 = a2->f0xfa_8;
        if ((v30 > 6 || !(((uint32_t)98 >> ((uint32_t)v30 & 0x1f)) & 1)) && (uint8_t)(v30 - 9) >= 3) {
            v31 = sub_144dd09f0(a2->f0x9c_32);
            v32 = (struct s_145e89ba0_33 *)a1->f0x18_64;
            if ((uint8_t)v31 == 0) {
                v33 = (void *)v32 + 24;
                v34 = (void *)v32 + 36;
                v35 = 52;
            } else {
                v33 = (void *)v32 + 28;
                v34 = (void *)v32 + 40;
                v35 = 56;
            }
        } else {
            v32 = (struct s_145e89ba0_33 *)a1->f0x18_64;
            v33 = (void *)v32 + 28;
            v34 = (void *)v32 + 40;
            v35 = 56;
        }
    } else {
        v32 = (struct s_145e89ba0_33 *)a1->f0x18_64;
        v33 = (void *)v32 + 24;
        v34 = (void *)v32 + 36;
        v35 = 52;
    }
    v36 = *(float_u *)v33;
    v37 = *(float_u *)v34;
    v38 = v32->f0x20_f32;
    if (v32->f0x30_8 == 1) {
        v39 = (uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (as_f32((uint32_t)v39) > as_f32((uint32_t)v29)) {
            v40 = v32->f0x3c_f32;
            v41 = *(float_u *)((void *)v32 + v35);
            v42 = as_f32((uint32_t)v39) - v40;
            if (!(v42 >= 1e-6f)) {
                v43 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) <= as_f32((uint32_t)v29)), 0, 32), (uint128_t)as_u32(v36), (uint128_t)as_u32(v41));
                goto L_b15;
            }
            v44 = (as_f32((uint32_t)v29) - v40) / v42;
            v43 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), v36 - v41, v41));
            goto L_b15;
        }
    }
    v45 = v32->f0x2c_f32;
    v46 = v45 - v38;
    if (v46 >= 1e-6f) {
        v47 = (as_f32((uint32_t)v29) - v38) / v46;
        v43 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47))), v37 - v36, v36));
    } else {
        v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 <= as_f32((uint32_t)v29)), (uint128_t)as_u32(v37), (uint128_t)as_u32(v36));
    }
L_b15:
    v48 = *(uint128_t *)((void *)a2 + 112);
    v49 = *(uint128_t *)a3;
    v50 = as_f32(a6);
    local_a8 = v_sub16x8(v49, v48);
    v51 = v_shuffle32x4(v_fsub32x4(v49, v48), local_a8, 0, 1, 2, 7);
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v32->f0x40_64;
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = v_fmul32x4(v55, v55);
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 3, 3));
    v60 = v59 - as_f32((uint32_t)v57);
    if (!(v60 >= 1e-6f)) {
        v61 = as_f32((uint32_t)-(int32_t)(v59 <= as_f32((uint32_t)v58)) & 0x3f800000);
    } else {
        v62 = (as_f32((uint32_t)v58) - as_f32((uint32_t)v57)) / v60;
        v61 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62)));
    }
    v63 = v32->f0x4c_32;
    v64 = insert128(v43, as_u32(f32_fma(v61, as_f32((uint32_t)v43), v50)), 0, 32);
    v65 = (void *)a1 + 112;
    if (v7) {
        v66 = v32->f0x48_32;
    } else {
        v66 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(v65, v64, v66, v63, 1,   &v67);
    v68 = (uint128_t)as_u32(as_f32((uint32_t)v67) * as_f32((uint32_t)v4));
    *(uint128_t *)v1 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v26);
    return;
}
