#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3fe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_145d3fe50(struct s_145d3fe50_0 *a1, void *a2, void *a3, struct s_145d3fe50_3 *a4)
{
    struct s_145d3fe50_32 *v1;
    float v2, v21;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v22, v23;
    struct s_140264ac0_0 *v24;
    uint8_t local_29;

    a1->f0x48_64 = (uint64_t)a4;
    v1 = (struct s_145d3fe50_32 *)a4->f0x1eb0_64;
    v2 = v1->f0x3cc_f32;
    a1->f0x40_16 = ((uint64_t)(v2 > 0.0f) << 1) - 1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v12 = rsqrtps(v11);
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = v_fmul32x4(v13, v13);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v19));
    v21 = f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20)) * 57.295776f;
    a1->f0x18_f32 = v21;
    v22 = v1->f0xf0_32;
    if (v22 == 0x5da46b68 || v22 == 0x4a79916b) {
        a1->f0x40_16 = 0;
        a1->f0x24_32 = 0;
        v23 = 0;
    } else if (!(v2 > 0.0f)) {
        a1->f0x24_32 = 2;
        v23 = 2;
    } else {
        a1->f0x24_32 = 3;
        v23 = 3;
    }
    if (90.0f > v21) {
        a1->f0x24_32 = 0;
        v23 = 0;
    }
    a4->f0x2bb8_32 = v23;
    a4->f0x2bc0_64 = 0xe9390b120219809d;
    v24 = (struct s_140264ac0_0 *)sub_1452c44c0(a4->f0x8_64 & 0xfffffffffffffff0);
    if (v24 != NULL) {
        local_29 = 1;
        sub_140264ac0(v24, 0x97778e8a, &local_29, 1);
    }
    a1->f0x42_16 = 1;
    a1->f0x1c_32 = 0;
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
    return;
}
