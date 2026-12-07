#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575d160.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"

void sub_14575d160(struct s_14575d160_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_14575d160_0 *v6, *v7;
    uint64_t v9;
    float v10;
    uint8_t v11;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
        return;
    }
    v6 = (struct s_14575d160_0 *)a1->f0xb0_64;
    if (a1->f0xd7_8 != 0) {
        v7 = a1;
    } else {
        v8 = *(uint128_t *)a3;
        v9 = sub_140962c50(v6, a1->f0xde_8);
        if ((uint8_t)v9 != 0) {
            v10 = v6->f0x40_f32;
            if (!(v10 > 0.0f)) {
                v11 = 0;
            } else {
                v12 = v_fmul32x4(v8, v8);
                v13 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rsqrtps(v14);
                v16 = v_fmul32x4(v8, v1);
                v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
                v21 = rsqrtps(v20);
                v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
                v23 = v_fmul32x4(v18, v18);
                v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v11 = !(as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v22)) & 0x7fffffff) * 57.295776f > v10);
            }
            a1->f0xdb_8 = v11;
            a1->f0xda_8 = 1;
            v7 = v6;
            goto L_b11;
        }
        v7 = v6;
    }
    if (v6 != NULL && v6->f0x60_32 == 2) {
        a1->f0xda_16 = 256;
    }
L_b11:
    *(uint8_t *)a4 = (uint8_t)sub_140c34df0(((uint64_t)v7 & 0xffffffffffffff00) | a1->f0xdb_8);
    return;
}
