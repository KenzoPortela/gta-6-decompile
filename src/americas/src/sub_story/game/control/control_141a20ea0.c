#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a20ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/animation/animation_141a20f20.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"

int32_t sub_141a20ea0(void *a1, float a2, struct s_141a20f20_1 *a3)
{
    uint8_t local_a8[22];
    uint8_t local_90[129];

    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(uint16_u *)&local_a8[20] = 0;
    *(v256_u *)&local_90[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_90 = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[60] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_90[104] = 0;
    *(uint32_u *)&local_90[112] = 0;
    *(uint64_u *)&local_90[120] = 0xffffffffffffffff;
    *(uint8_t *)&local_90[128] = 0;
    *(ptr_u *)&local_90[96] = (void *)&g_1466fe130;
    *(float_u *)&local_a8[16] = a2;
    sub_141a20f20(local_90, a3);
    return sub_141a20fa0(*(uint64_u *)&g_14a4bbff8, local_a8);
}
