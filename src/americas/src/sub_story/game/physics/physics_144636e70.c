#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144636e70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_144636e70(struct s_144636e70_0 *a1, struct s_144636e70_1 *a2)
{
    v256_t v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 1968) = *(v256_u *)((void *)a2 + 16);
    v2 = (void *)a1 + 1952;
    *(v256_u *)v2 = v1;
    sub_144fdafd0((void *)a1 + 2000, (void *)a2 + 48);
    v3 = a2->f0x4b_32;
    a1->f0x7e8_32 = a2->f0x48_32;
    a1->f0x7eb_32 = v3;
    v4 = *(uint128_t *)v2;
    v5 = a1->f0x7ac_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    a1->f0x9f1_8 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6)), v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)a1 + 1984)), 0)) & 7) != 0;
    return;
}
