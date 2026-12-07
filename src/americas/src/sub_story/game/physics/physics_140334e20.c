#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334e20.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"

uint128_t class_14667ae50__vf10(struct class_14667ae50 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)((void *)self + 1392);
    v3 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 1, 2, 4, 7), *(uint128_u *)a2));
    v6 = (uint32_t)v5;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v9 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6));
    v10 = v_fadd32x4(v1, v_fmuladd32x4(v9, *(uint128_u *)((void *)self + 992), v_fneg32x4(v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 976), v_fmul32x4(v7, *(uint128_u *)((void *)self + 960))))));
    v11 = v_fadd32x4(v5, v_fmuladd32x4(v9, *(uint128_u *)((void *)self + 1088), v_fneg32x4(v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 1072), v_fmul32x4(v7, *(uint128_u *)((void *)self + 1056))))));
    *(uint128_t *)(a3 + 16) = v10;
    v12 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 2, 0, 5, 7), v11));
    *(uint128_t *)a3 = v12;
    return v12;
}
