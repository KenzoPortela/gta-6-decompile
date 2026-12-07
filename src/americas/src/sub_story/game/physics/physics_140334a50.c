#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334a50.h"

void sub_140334a50(uint8_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    v1 = *(ptr_u *)(a4 + ((uint64_t)a2 << 3) + 16);
    v2 = *(ptr_u *)(a4 + ((uint64_t)a1 << 3) + 16);
    v3 = *(uint128_t *)(v1 + 48);
    v4 = *(uint128_t *)(v1 + 224);
    v5 = *(uint128_t *)(v2 + 224);
    v6 = *(uint128_t *)(v2 + 48);
    v7 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7), *(uint128_u *)(v2 + 208)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(v1 + 208)))), *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return;
}
