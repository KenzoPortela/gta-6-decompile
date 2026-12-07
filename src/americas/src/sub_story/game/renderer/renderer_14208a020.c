#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208a020.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

uint128_t sub_14208a020(struct class_14653e240 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_144ef6280(*(uint32_u *)(v1 + 156));
    if (v2 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 87) & 4) != 0 || (*(uint8_t *)(v2 + 227) & 4) != 0), 0)) {
            a2 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2) + *(float_u *)(a1->f0x928_64 + 72)));
        }
    }
    if ((uint8_t)(*(uint8_t *)(a1->f0x928_64 + 12) - 1) <= 1) {
        v3 = a1->f0x648_f32;
        if (v3 != -1000000.0f) {
            v4 = *(uint128_t *)(v1 + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
            v10 = *(uint128_t *)((void *)a1 + 1632);
            v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v11));
            v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v12));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
            a2 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 3, 4, 5)) * a1->f0xa48_f32) + as_f32((uint32_t)a2));
        }
    }
    return a2;
}
