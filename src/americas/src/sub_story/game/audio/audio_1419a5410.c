#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a5410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_1419a5410(struct s_1419a5410_0 *a1, struct s_1419a5410_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41;
    uint32_t v35;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (void *)a7;
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)a4;
    v8 = v_fmul32x4(v5, v5);
    v9 = v_fadd32x4(v6, v5);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fsub32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fcmp_olt32x4(v12, 0);
    v15 = v_fcmp_olt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7);
    if ((v15 & v14 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v16 = v_fmul32x4(v6, v5);
    v17 = v_fmul32x4(v6, v6);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = rcpps(v19);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v24 = (uint128_t)as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21));
    v25 = v_fmul32x4(v23, v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v12)));
    if ((v_fcmp_olt32x4(v25, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v26 = rsqrtps(v25);
    v27 = *(uint128_t *)a3;
    v28 = rcpps(v27);
    v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25);
    if (__builtin_expect(!!((v14 & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v31 = v_fmuladd32x4(v_fneg32x4(v23), v21, v30);
        v32 = a2->f0x8_32;
        *(uint128_t *)v3 = v31;
        v33 = a1->f0x8_32;
        v34 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        v1 = v4;
        v35 = 1;
    } else {
        v36 = v_fmul32x4(v21, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = v_fsub32x4(v36, v30);
        *(uint128_t *)v3 = v37;
        if (((v_fcmp_olt32x4(v37, 0) | v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        *(uint128_t *)v2 = v_fadd32x4(v30, v36);
        v38 = a2->f0x8_32;
        v39 = a1->f0x8_32;
        *(uint128_t *)v4 = v_fmuladd32x4(v29, v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)v3, v_shuffle32x4(v39, v39, 0, 0, 0, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (__builtin_expect(!!((v15 & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            return 1;
        }
        v40 = a2->f0x8_32;
        v41 = a1->f0x8_32;
        v34 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)v2, v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        v35 = 2;
    }
    *(uint128_t *)v1 = v_fmuladd32x4(v34, v29, u128(0x3f0000003f000000, 0x3f0000003f000000));
    return v35;
}
