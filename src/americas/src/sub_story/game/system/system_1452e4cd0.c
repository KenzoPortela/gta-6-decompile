#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e4cd0.h"
#include "americas/src/sub_story/game/system/system_1405115a0.h"
#include "americas/src/sub_story/game/script/script_140888690.h"

void sub_1452e4cd0(void *a1, uint32_t a2, void *a3, struct s_1452e4cd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v8, v10, v14, v18, v19;
    uint64_t v2;
    uint128_t v3, v4, v7, v9, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2 * 0x19660d;
    v2 = *(uint128_t *)a4;
    v3 = a4->f0x8_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2 * 0x17385ca9;
    v6 = v5 + 0x56e31fc9;
    v7 = *(uint128_t *)a5;
    v8 = v1 + 0x2aa7c22;
    v9 = (uint128_t)as_u32(a4->f0xc_f32 - as_f32((uint32_t)v4));
    v10 = ((v6 >> 16) ^ v6) * 0x19660d + ((v8 >> 16) ^ v8);
    v11 = (uint128_t)as_u32(as_f32(((v10 >> 9) ^ (v10 >> 25)) | 0x3f800000) + -1.0f);
    v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), v4);
    if ((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_88 = *(uint128_t *)a3;
        local_98 = v12;
        sub_1405115a0(&local_78, a2, &local_88, &local_98);
        v13 = local_78;
    } else {
        v13 = *(uint128_t *)a3;
    }
    v14 = v1 + 0x581f3ce;
    v15 = (uint32_t)v2;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v2;
    v18 = v5 + 0xa4c0f2e1;
    v19 = ((v18 >> 16) ^ v18) * 0x19660d + ((v14 >> 16) ^ v14);
    v20 = (uint128_t)as_u32(as_f32(((v19 >> 9) ^ (v19 >> 25)) | 0x3f800000) + -1.0f);
    v21 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    *(uint128_t *)a1 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v13), u128(0x3f800000, 0x0)), v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle64x2(v17, v17, 0, 0), v16), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v16), v7), 0, 1, 2, 7);
    return;
}
