#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b92c10.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"

void *sub_144b92c10(uint64_t a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    void *v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(a2 + 96);
    v2 = *(uint128_t *)(a2 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = (void *)sub_14010a570(a1 + 32);
    local_48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2);
    local_38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v1);
    sub_140682df0(v5, &local_38, &local_48);
    return v5;
}
