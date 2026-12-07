#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a54f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_1465d59d0__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1458a54f0_2 *a3)
{
    uint64_t v1, v46;
    struct s_1458a54f0_33 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48;
    float v7;

    v1 = sub_144ecff10(a3->f0x8_64);
    v2 = (struct s_1458a54f0_33 *)sub_1415b8f20(*(uint64_u *)(a3->f0x20_64 + 144));
    if (v2 != NULL) {
        v3 = *(uint128_t *)((void *)v2 + 80);
        v4 = *(uint128_t *)((void *)v2 + 64);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + -1.0f;
        if (!(0.1f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
            v3 = *(uint128_t *)(v1 + 80);
        }
        v8 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
        v14 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f800000, 0x0));
        v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v13, v13, 1, 2, 4, 7)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        v24 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v17));
        sub_1413f8920(a2, 0, 0xffffffff);
        v25 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
        v26 = v_shuffle32x4(v15, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        v27 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v15, 0, 5, 2, 3);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
        v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
        v30 = v_fadd32x4(v29, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
        v31 = (uint32_t)v_fcmp_olt32x4(0, v30);
        v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_shuffle32x4(v24, v15, 4, 5, 2, 3), v23, 2, 0, 5, 4);
        v35 = v_fadd32x4(v34, v28);
        v36 = v_fsub32x4(v34, v28);
        v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
        v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
        v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v23;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v25) & v_fcmp_olt32x4(v42, v25), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v43), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v32, 0, 5, 2, 3), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
        v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v45 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v4));
        v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
        *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
        v47 = v_fmuladd32x4(v24, v24, v_fmuladd32x4(v23, v23, v_fmul32x4(v15, v15)));
        v48 = rsqrtps(v47);
        *(uint128_t *)((void *)a2 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
        sub_1413f8920(a2, v2->f0x80_64, 0xffffffff);
    }
    return v2 != NULL;
}
