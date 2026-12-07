#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a99470.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30a80.h"

int32_t sub_144a99470(struct s_141d5b2d0_0 *a1)
{
    uint32_t v1;
    uint8_t local_a8[153];

    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[14] = 0;
    *(v256_u *)&local_a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[128] = 0;
    *(uint32_u *)&local_a8[136] = 0;
    *(uint64_u *)&local_a8[144] = 0xffffffffffffffff;
    *(uint8_t *)&local_a8[152] = 0;
    *(ptr_u *)&local_a8[120] = (void *)&g_1466fe130;
    if ((uint8_t)sub_141d5b2d0(a1, 0, local_a8) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_142b30a80(*(uint64_u *)&g_14a922f78, local_a8);
    }
    return v1;
}
