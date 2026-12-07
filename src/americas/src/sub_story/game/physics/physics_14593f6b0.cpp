#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14593f6b0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"

uint64_t class_14667b160::vf35(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4, 0, 4, 1, 5);
    v4 = v_fsub32x4(v2, v3);
    local_18 = v_fadd32x4(v3, v2);
    local_28 = v4;
    return this->vt->vf36(this, v4, v2, &local_28, &local_18);
}
