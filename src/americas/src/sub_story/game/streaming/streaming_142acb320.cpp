#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb2d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14632ef20::vf6(struct s_140308e40_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = this->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v1 = this->f0x10_64;
    }
    v2 = a2->f0x28_32;
    if ((~v2 & (uint32_t)v1) != 0) {
        v3 = 0;
    } else {
        v4 = this->f0x18_64;
        v5 = a2->f0x2c_32;
        v3 = (((uint32_t)(v4 >> 32) & v5) | ((v2 & (uint32_t)v4) | (~v5 & (uint32_t)(v1 >> 32)))) == 0;
    }
    return v3;
}
