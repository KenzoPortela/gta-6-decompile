#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455c9610.h"

uint64_t sub_1455c9610(uint128_t a1, uint128_t a2)
{
    bool v1;
    uint64_t v2;

    v1 = f32_unordered(as_f32((uint32_t)a1), as_f32((uint32_t)a2));
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a1), as_f32((uint32_t)a2)) || v1), 0)) {
        v2 = (uint32_t)(v_fcmp_olt32x4(0xc0c80e7f, a1) | v_fcmp_olt32x4(a2, 0x40c80e7f));
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
