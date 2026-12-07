#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106c10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

struct s_1400044d0_16 *class_146651b80::vf137(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    float v1, v2, v23, v24, v25, v26;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;

    sub_1414a76d0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    if ((this->f0x734_8 & 1) != 0) {
        return a2;
    }
    v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x640_32) * 0.002f;
    v2 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v1), 0, 32) & insert128(0x3f800000, as_u32((1.0f - v1) * 0.0f), 0, 32)));
    if (!(v2 > 0.0f)) {
        return a2;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 1792);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v6) > 1e-6f)) {
        return a2;
    }
    v7 = *(uint128_t *)(((char *)((void *)this)) + 1808);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)) & as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10))) > 0.2f)) {
        return a2;
    }
    v13 = rsqrtps(v6);
    v14 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v7, v3), v12), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fmul32x4(v16, v16);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v23 = as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20)));
    if (!(f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23) > 0.08726646f)) {
        return a2;
    }
    v24 = as_f32((uint32_t)a4) * 2.5f;
    v25 = as_f32((uint32_t)a4) * a2->f0x8_f32;
    if (!(0.0f > v23)) {
        v26 = f32_max_x86(v24, v25);
    } else {
        v26 = f32_min_x86(v24, v25);
        if (v23 > v26) {
            v26 = v23;
            a2->f0x8_f32 = f32_fma(v26 - v25, v2, v25) / as_f32((uint32_t)a4);
            return a2;
        }
    }
    if (v23 > 0.0f && v26 > v23) {
        v26 = v23;
    }
    a2->f0x8_f32 = f32_fma(v26 - v25, v2, v25) / as_f32((uint32_t)a4);
    return a2;
}
