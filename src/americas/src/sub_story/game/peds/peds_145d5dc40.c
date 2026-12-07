#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5dc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

void sub_145d5dc40(void)
{
    uint8_t local_78[16];
    uint32_t local_5c;
    uint8_t local_56[14];
    uint128_t local_48;
    uint8_t local_38[37];

    *(uint16_u *)&g_1487703b8 = (uint16_t)sub_1408e8930(0xf6c3ff80, 3);
    *(uint16_u *)&g_1487703ba = (uint16_t)sub_1408e8930(0xee6d70ad, 3);
    sub_14501f4a0(local_56, 28, 1, 1, 1, 0, 255, 1, 1);
    *(ptr_u *)local_38 = &local_5c;
    *(uint64_u *)&local_38[8] = 4;
    *(uint128_u *)&local_38[16] = 0;
    local_5c = 0x7e0000;
    *(uint64_u *)&local_38[29] = 0;
    local_48 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)&g_1487703c0 = sub_145204e60(0, local_56, 0, 2, local_38, 8, 0, &local_48, *(uint64_u *)local_78, __unset(stack_50));
    return;
}
