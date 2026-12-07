#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454045f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"

void sub_1454045f0(struct s_1454045f0_0 *a1, struct s_140066b50_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v9, v10, v11, v12, v13;
    float v4, v8;
    uint32_t v5;
    uint64_t v6;
    struct s_1454045f0_32 *v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (!(v4 > 0.01f)) {
        return;
    }
    if ((uint8_t)sub_140066b50(a2, 0x8907318a) != 0) {
        return;
    }
    if ((uint8_t)sub_140066b50(a2, 0x12f4e3119) != 0) {
        return;
    }
    v5 = a1->f0x9c_32;
    v6 = sub_145203940(v5);
    if (v6 == 0) {
        return;
    }
    if ((*(uint8_t *)(v6 + 2992) & 1) == 0 || (*(uint8_t *)(v6 + 2928) & 8) == 0) {
        return;
    }
    v7 = (struct s_1454045f0_32 *)sub_140702390(a1->f0x20_64, v5);
    if (v7 != NULL && v7->f0x108_8 == 1) {
        v8 = v7->f0x10c_f32;
        if (v4 > v8 * v8) {
            v9 = *(uint128_t *)a3;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            *(uint128_t *)a3 = v_fmul32x4(v_fmul32x4(v9, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        }
    }
    return;
}
