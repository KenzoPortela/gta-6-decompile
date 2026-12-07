#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144431550.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void *sub_144431550(void *a1, void *a2, struct s_144431550_2 *a3)
{
    uint128_t v1, v2, v3;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 416), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 400), v_fmuladd32x4(*(uint128_t *)(a1 + 384), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(a1 + 432))));
    return a2;
}
