#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_141ffc0f0(struct s_141ffc0f0_0 *a1, struct s_144eb5520_1 *a2, struct s_144eb5520_2 *a3)
{
    struct s_141ffc0f0_32 *v1, *v27;
    struct s_141ffc0f0_33 *v2;
    uint32_t v3, v5;
    void *v4;
    struct s_141ffc0f0_34 *v6;
    uint128_t v7, v8, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28;
    float v10, v13, v14, v15;
    uint8_t v26, v29;
    uint128_t local_88;
    uint64_t local_78;

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    v1 = (struct s_141ffc0f0_32 *)a1->f0x408_64;
    v2 = (struct s_141ffc0f0_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x60_32;
    if (((uint8_t)v3 & 2) == 0) {
        return 0;
    }
    v4 = (void *)a1 + 160;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        return 0;
    }
    v5 = a1->f0xd0_64;
    if (((uint8_t)v5 & 4) == 0) {
        v6 = (struct s_141ffc0f0_34 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, a2, a3);
        if (__builtin_expect(!!(v6 == NULL || v6->f0x1a_8 == 0), 1)) {
            return 0;
        }
    }
    v7 = v_fsub32x4(*(uint128_u *)a3, *(uint128_u *)a2);
    VCALL(v1, 138)(v1, &local_88, 0);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32))) > 0.1f)) {
        return 0;
    }
    v11 = v_fsub32x4(*(uint128_t *)v4, local_88);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)) > 0.1f)) {
        return 0;
    }
    v15 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    if (!(3.0f > f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15))) {
        return 0;
    }
    v16 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), v7);
    v19 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v11), v18);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), 0x3f800000)), v11);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_fcmp_uge32x4(0x3e9e353f, v22) | v_fcmp_uge32x4(insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v24))), 0, 32), 0x41700000);
    if (__builtin_expect(!!((uint8_t)(((v5 & 2) >> 1) & (v3 >> 3)) != 0), 0)) {
        v27 = (struct s_141ffc0f0_32 *)a1->f0x408_64;
        VCALL(v27, 142)(v27, &local_78, 0, u128(0x8000000080000000, 0x8000000080000000));
        v28 = v_fmul32x4((uint128_t)local_78, v18);
        v29 = !(0.71f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
    } else {
        v29 = 0;
    }
    if ((!(as_f32((uint32_t)v22) > 0.7071f) & v26) == 0 && v29 == 0) {
        return 1;
    }
    return 0;
}
