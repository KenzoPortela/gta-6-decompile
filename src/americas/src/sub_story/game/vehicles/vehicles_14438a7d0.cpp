#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a570.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void *class_1465ea8b0::vf29(void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144e46d50(a2)));
    this->vt->vf19(this, &local_38, *(uint32_u *)v1);
    local_58 = *(uint128_t *)a2;
    v2 = (void *)sub_144e46d60(&local_48, &local_58);
    v3 = local_38;
    v4 = rcpps(v3);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), local_48);
    return v2;
}
