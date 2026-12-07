#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449750e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

float sub_1449750e0(uint64_t a1, uint8_t a2, uint32_t a3, float a4)
{
    uint128_t v1, v2;
    uint128_t local_58;
    uint64_t local_48;

    ((struct class_146698b00 *)((struct class_146698b00 *)&local_48))->ctor_2(((void *)(a1)), a2, a3);
    local_48 = (uint64_t)&g_14669b070;
    sub_144e48af0(((struct s_14212dc80_1 *)(&local_48)), &local_58);
    v1 = local_58;
    v2 = rcpps(v1);
    return f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v2), as_f32((uint32_t)v2)) * a4;
}
