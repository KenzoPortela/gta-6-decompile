#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

int8_t sub_144fdb1a0(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = movemask64x2(v_sext16to64x2((uint32_t)v_eq16x8(*(uint128_t *)a1, *(uint128_u *)a2)));
    if (__builtin_expect(!!(((uint8_t)v1 & 2) == 0), 1)) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    return v2 & 1;
}
