#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea2740.h"
#include "americas/src/sub_story/game/task/ai_140062af0.h"
#include "americas/src/sub_story/game/task/ai_140062b00.h"
#include "americas/src/sub_story/game/audio/audio_144ea2720.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/audio/audio_144ea2d50.h"

void sub_144ea2740(void *a1)
{
    int32_t v1, v12, v13, v43;
    uint64_t v2, v5, v15, v19, v20, v21, v23, v26, v27;
    void *v3, *v14, *v18, *v38;
    uint32_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v16, v17, v24, v25, v29, v30, v31, v32, v33, v34, v35, v37, v39,
        v40, v41, v42;
    float v22, v28, v36;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;

    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   < 2) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1);
    if (v1 < 2) {
        return;
    }
    v2 = (uint32_t)v1;
    v3 = a1 + ((uint64_t)(uint32_t)(v1 - 2) << 6) + 160;
    v4 = v1 - 1;
    for (;;) {
        v5 = (uint32_t)(v2 - 1);
        VCALL(a1, 5)(a1, &local_128, v5);
        VCALL(a1, 6)(a1, &local_138, v5);
        v6 = VCALL(a1, 9)(a1, v5);
        v7 = local_138;
        v8 = local_128;
        VCALL(a1, 5)(a1, &local_128, v5);
        VCALL(a1, 6)(a1, &local_138, v5);
        v9 = VCALL(a1, 10)(a1, v5);
        if ((uint32_t)v2 < 3) break;
        v10 = (uint32_t)v9;
        v11 = (uint32_t)v6;
        v12 = (uint32_t)v2 - 4;
        v13 = v12 < 2 ? 1 : v12;
        v14 = v3;
        v15 = v4;
        v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v7, v8);
        v17 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_138, local_128);
        do {
            v18 = *(ptr_u *)a1;
            v19 = *(uint64_u *)(v18 + 40);
            if (v19 != (uint64_t)class_1465261f0__vf5) {
                ((fn_t)v19)(a1, &local_128, (uint32_t)(v15 - 1));
                v18 = *(ptr_u *)a1;
            } else {
                local_128 = *(uint128_t *)v14;
            }
            v20 = *(uint64_u *)(v18 + 48);
            if (__builtin_expect(!!(v20 != (uint64_t)class_1465261f0__vf6), 0)) {
                ((fn_t)v20)(a1, &local_138, (uint32_t)(v15 - 1));
                v18 = *(ptr_u *)a1;
            } else {
                local_138 = *(uint128_t *)(v14 + 16);
            }
            v21 = *(uint64_u *)(v18 + 72);
            if (__builtin_expect(!!(v21 != (uint64_t)class_1465261f0__vf9), 0)) {
                v22 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v21))(a1, (uint32_t)(v15 - 1)));
                v18 = *(ptr_u *)a1;
            } else {
                v22 = *(float_u *)(v14 + 40);
            }
            v23 = *(uint64_u *)(v18 + 40);
            v24 = (uint128_t)as_u32(0.05f + v22);
            v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0)), local_138, local_128);
            if (__builtin_expect(!!(v23 != (uint64_t)class_1465261f0__vf5), 0)) {
                ((fn_t)v23)(a1, &local_128, (uint32_t)(v15 - 1));
                v18 = *(ptr_u *)a1;
            } else {
                local_128 = *(uint128_t *)v14;
            }
            v26 = *(uint64_u *)(v18 + 48);
            if (__builtin_expect(!!(v26 != (uint64_t)class_1465261f0__vf6), 0)) {
                ((fn_t)v26)(a1, &local_138, (uint32_t)(v15 - 1));
                v18 = *(ptr_u *)a1;
            } else {
                local_138 = *(uint128_t *)(v14 + 16);
            }
            v27 = *(uint64_u *)(v18 + 80);
            if (__builtin_expect(!!(v27 != (uint64_t)class_1465261f0__vf10), 0)) {
                v28 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v27))(a1, (uint32_t)(v15 - 1)));
            } else {
                v28 = *(float_u *)(v14 + 44);
            }
            v29 = (uint128_t)as_u32(0.05f + v28);
            v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), local_138, local_128);
            if ((uint8_t)sub_144ea2c20(&local_110, local_10c, v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3), (uint32_t)v17, (uint32_t)(v17 >> 32), (uint32_t)v25, (uint32_t)(v25 >> 32), (uint32_t)v30, (uint32_t)(v30 >> 32)) == 0) goto continue_b18;
            v31 = local_110;
            VCALL(a1, 5)(a1, &local_f8, v5);
            v32 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v17, v16), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v16), local_f8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32(rsqrtss((uint32_t)v35));
            v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32);
            VCALL(a1, 6)(a1, &local_108, v5);
            v38 = *(ptr_u *)a1;
            v39 = v_shuffle32x4(v_fmul32x4(v32, local_108), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) {
                VTCALL(v38, 12)(a1, v5, v37);
                VCALL(a1, 5)(a1, &local_128, v5);
                VCALL(a1, 6)(a1, &local_138, v5);
                v42 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v5);
                v17 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), local_138, local_128);
            } else {
                VTCALL(v38, 11)(a1, v5, v37);
                VCALL(a1, 5)(a1, &local_128, v5);
                VCALL(a1, 6)(a1, &local_138, v5);
                v41 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, v5);
                v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0)), local_138, local_128);
            }
        continue_b18:
            v43 = (uint32_t)v15 - 1;
            v14 = v14 - 64;
            v15 = (uint32_t)v43;
        } while (v13 < v43);
        v2 = v5;
        v3 = v3 - 64;
        v4 = v4 - 1;
    }
    return;
}
