#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144974f80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_1448e9900.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

uint64_t sub_144974f80(uint64_t a1, uint8_t a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_68;
    uint64_t local_58;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_58))->ctor_2(((void *)(a1)), a2, a3);
    local_58 = (uint64_t)&g_14669b070;
    local_68 = *(uint128_t *)a4;
    return sub_1448e9990(&local_58, &local_68, v3, v1, v2);
}
