#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dda80.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

float sub_1456dda80(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    uint32_t v3, v5;
    float v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    local_98 = v1;
    sub_1452444e0(local_88, &local_98);
    v3 = *(uint32_u *)&local_88[16];
    local_a8 = *(uint128_t *)local_88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v3, 1,   &v4);
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    local_b8 = v2;
    sub_1452444e0(local_88, &local_b8);
    v5 = *(uint32_u *)&local_88[16];
    local_c8 = *(uint128_t *)local_88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v5, 1,   &v6);
    v7 = sub_1456ddd30(v4);
    v8 = sub_1456ddd30(v6);
    if ((as_f32((uint32_t)v7) > 0.0f) ^ !(as_f32((uint32_t)v8) > 0.0f)) {
        v9 = as_f32((uint32_t)sub_1456ddd30(as_f32((uint32_t)v6) - as_f32((uint32_t)v4)));
    } else {
        v9 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(1.5707964f < f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))), 0, 32), v7, v8));
    }
    v10 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v25 = v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v24));
    return f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)) * v9;
}

uint128_t sub_1456ddd30(float a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
}
