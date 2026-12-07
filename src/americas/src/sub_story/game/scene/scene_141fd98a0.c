#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd98a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_141fd98a0(struct s_141fd98a0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v11;
    uint32_t v2;
    struct s_141fd98a0_32 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (void *)a7;
    *(uint8_t *)v3 = 1;
    v4 = (struct s_141fd98a0_32 *)sub_1450ed6c0(a1->f0x9c_32);
    v5 = 1;
    if (v4 == NULL || v4->f0x10_64 != (uint64_t)a4) {
        return v5;
    }
    v6 = *(uint128_t *)a3;
    v7 = v4->f0x6c_32;
    v8 = v4->f0x60_32;
    v9 = v4->f0x64_32;
    v10 = v4->f0x68_32;
    if (a4 != NULL && (uint32_t)(int16_t)v4->f0x148_16 != v2) {
        return v5;
    }
    if (((uint8_t)~v4->f0x150_32 & 0x52) == 0) {
        v11 = (void *)v4 + 80;
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)a2;
        v14 = v_fcmp_ole32x4(v13, v_fadd32x4(u128(0x4040000040400000, 0x4040000040400000), v12));
        v15 = v_eq32x4(v14, v14);
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xc0400000c0400000, 0xc0400000c0400000)), v13) & v14) & v15) == 0) {
            *(uint8_t *)v3 = 0;
            v16 = *(uint128_t *)v11;
            v17 = *(uint128_t *)a2;
            v18 = *(uint128_t *)v1;
            if ((~(v_fcmp_ole32x4(v_fsub32x4(v16, v18), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, v18))) & v15) == 0) {
                v19 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
                v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                v21 = v_shuffle32x4(v20, v19, 0, 5, 2, 7);
                v22 = v_shuffle32x4(v20, v19, 4, 1, 2, 7);
                v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v20, 1, 2), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v19))));
                v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
                v27 = rsqrtps(v26);
                v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
                v29 = v_fmul32x4(v24, v24);
                v30 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v31 = v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), v28, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v28));
                v5 = (v_fcmp_olt32x4(v_fadd32x4(v31, v31) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3db2b8c23db2b8c2, 0x3db2b8c23db2b8c2)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return v5;
}
