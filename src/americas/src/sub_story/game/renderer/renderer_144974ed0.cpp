#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144974ed0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

uint64_t sub_144974ed0(uint64_t a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint128_t local_48;
    uint64_t local_30;

    ((struct class_146698b00 *)((struct class_146698b00 *)&local_30))->ctor_2(((void *)(a1)), a2, a3);
    local_30 = (uint64_t)&g_14669b070;
    local_48 = *(uint128_t *)a4;
    return sub_144974f20(&local_30, &local_48);
}

uint64_t sub_144974f20(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[16];

    VCALL(a1, 7)(a1, &local_48);
    VCALL(a1, 4)(a1, local_30);
    v1 = *(uint128_t *)a2;
    local_58 = local_48;
    local_68 = v1;
    return sub_1415f96f0(((struct s_14001cf40_32 *)(local_30)), &local_58, &local_68);
}
