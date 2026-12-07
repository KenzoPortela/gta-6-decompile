#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7f840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

uint64_t sub_140d7f840(struct s_140d7f840_0 *a1, void *a2, float a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    struct s_140d7f840_32 *v2;
    struct s_140d7f840_33 *v12;
    uint64_t v13;
    float v16;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140d7f840_32 *)sub_140d7faf0();
    if (a1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = *(uint64_u *)(((v2->f0x29c_8 & 2) != 0 ? (uint64_t)v2 + 208 : (uint64_t)v2 + 32) + 16);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000))), v7, v_fneg32x4(v7)), v3);
    v9 = v_fmul32x4(v8, v1);
    v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (struct s_140d7f840_33 *)sub_144eda820(a1->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v12->f0x10_8 & 0x40) >> 6);
    }
    v14 = v_fmul32x4(v8, v8);
    v15 = v_fmul32x4(v1, v1);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7))));
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = v_fmul32x4(v22, v22);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v28), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v28, v26));
    return (v13 & 0xffffffffffffff00) | (((v16 >= a3 + 0.25f) | (!(0.0f >= as_f32((uint32_t)v_select32x4(v_shuffle64x2(v20, v20, 1, 3), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)))) ^ (uint8_t)v13)) & (v16 >= 0.25f));
}
