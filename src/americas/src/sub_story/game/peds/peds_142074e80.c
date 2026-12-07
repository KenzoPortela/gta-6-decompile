#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142074e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

void sub_142074e80(void *a1, uint32_t a2, struct s_142074e80_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v11, v13;
    uint16_t v3, v6, v10;
    uint32_t v4, v5, v7, v9;
    void *v8;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v46, v50, v51, v52;
    float v40, v41, v44, v45, v47, v48, v49, v53, v54;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((int8_t)(a3->f0x98_32 >> ((uint8_t)a4 & 0x1f)) > -1) {
        return;
    }
    v1 = a4;
    v2 = v1 << 1;
    v3 = *(uint16_u *)((void *)a3 + v2 + 144);
    if (v3 >= a2) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v4 = ~a4 & 1;
    v5 = shl32(128, (uint8_t)v4);
    v6 = v3;
    v7 = 0;
    for (;;) {
        v8 = a1 + (uint64_t)v6 * 272;
        v9 = *(uint32_u *)(v8 + 152) & v5;
        if (((v7 > 1) | (v9 != 0)) != 0) break;
        v10 = *(uint16_u *)(v8 + v2 + 144);
        if (__builtin_expect(!!(v10 >= a2), 0)) {
            return;
        }
        v6 = v10;
        v7 = v7 + 1;
    }
    if (v9 == 0) {
        return;
    }
    v11 = (uint64_t)v8 + (v4 << 4) + 64;
    v12 = *(uint128_t *)v11;
    v13 = (uint64_t)a3 + (v1 << 4) + 64;
    v14 = *(uint128_t *)v13;
    v15 = v_fsub32x4(v14, v12);
    v16 = v_fmul32x4(v15, v15);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.01f)) {
        return;
    }
    v17 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)(v8 + 16));
    v18 = v_fsub32x4(v14, v_fadd32x4(v17, v12));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        return;
    }
    v21 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a3 + 16));
    v22 = v_fsub32x4(v_fadd32x4(v21, v14), v12);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
        return;
    }
    v25 = v_fmul32x4(v17, v17);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v26 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v27 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v17);
        v32 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), 0x3f800000));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v26 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    }
    local_88 = v21;
    local_78 = v14;
    v37 = v_shuffle32x4(v_fmul32x4(v26, v12), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    local_98 = v_shuffle32x4(v26, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_78, &local_88, &local_98, &local_9c, 0) != 0) {
        v39 = local_9c;
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = v_fmul32x4(v21, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        v43 = v_fmul32x4(v21, v21);
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        v46 = v_fmul32x4(v42, v42);
        v47 = f32_max_x86(f32_max_x86(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44) & (uint32_t)-(int32_t)(1.1754944e-38f <= v44)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40))) * 1.5f, 1.0f);
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v49 = as_f32(rsqrtss(as_u32(v48)));
        if (v47 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48))) {
            v50 = v_fadd32x4(v42, v14);
            v51 = v_fsub32x4(v50, v12);
            v52 = v_fmul32x4(v51, v51);
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v54 = as_f32(rsqrtss(as_u32(v53)));
            if (__builtin_expect(!!(v47 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v53), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53), 0, 32)))), 0)) {
                *(uint128_t *)v13 = v50;
                *(uint128_t *)v11 = v50;
            }
        }
    }
    return;
}
