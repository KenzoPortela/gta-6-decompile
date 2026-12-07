#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975080.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_14212bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

uint64_t sub_144975080(uint64_t a1, uint8_t a2, uint32_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_58;
    uint64_t local_48;

    v1 = a5;
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_48))->ctor_2(((void *)(a1)), a2, a3);
    v2 = (uint128_t)as_u32(a4);
    local_48 = (uint64_t)&g_14669b070;
    local_58 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return sub_14212bed0(&local_48, &local_58, v1);
}
