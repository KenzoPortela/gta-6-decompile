#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196b3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"

void sub_14196b3f0(struct class_146663950 *a1)
{
    struct s_14196b470_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14196b470_0 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_1411d22a0(a1) == 0) {
        v2 = 0;
    } else {
        v2 = sub_14196b470(v1);
    }
    if ((uint8_t)v2 != 0 || (a1->f0x1cc_32 & 0x20000) == 0) {
        v3 = a1->f0x4c0_64;
        if ((uint8_t)v2 != (uint8_t)(((uint32_t)v3 >> 30) & 1)) {
            a1->f0x4c0_64 = ((uint32_t)(uint8_t)v2 << 30) | (v3 & 0xffffffffbfffffff);
        }
    }
    return;
}

int8_t sub_14196b470(struct s_14196b470_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;

    if ((uint8_t)(a1->f0xfa_8 - 7) < 8) {
        return 0;
    }
    v1 = sub_1411d1950(a1->f0x30_8, a1->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        v2 = *(uint128_t *)((void *)a1 + 96);
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v11 = (uint32_t)v8;
        v12 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
        v18 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v10));
        v19 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v20 = rcpps(v19);
        v21 = v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20));
        v22 = (uint32_t)v18;
        v23 = v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = rsqrtps(v23);
        v25 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v25), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v25));
        v27 = v_select32x4(v26, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v8, 1, 3), v_shuffle64x2(v8, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
        v28 = v_select32x4(v26, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v18, v17, 1, 3), v17, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
        v29 = rcpps(v27);
        v30 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v28);
        v32 = rcpps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v33, v34)));
        v38 = v_select32x4(v_fcmp_oeq32x4(v27, v30), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v27, v30), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
        if (as_f32(as_u32(as_f32((uint32_t)v38) * 57.295776f) & 0x7fffffff) > 35.0f) {
            return 1;
        }
        v39 = v_select32x4(v26, v38, v_fmul32x4(v19, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
        v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
        return as_f32((uint32_t)(insert128(v40, as_u32(as_f32((uint32_t)v40) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 40.0f;
    }
    return 0;
}
