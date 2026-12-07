#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975010.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

uint64_t sub_144975010(uint64_t a1, uint8_t a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    v1 = a6;
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_38))->ctor_2(((void *)(a1)), a2, a3);
    v2 = a5;
    local_38 = (uint64_t)&g_14669b070;
    local_48 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_58 = *(uint128_t *)a4;
    return sub_1403a3400(&local_38, &local_58, &local_48, v1);
}
