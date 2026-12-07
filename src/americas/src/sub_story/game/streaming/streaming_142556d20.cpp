#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142556d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_142556890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461fc9a0::vf2(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_21;

    v1 = this->f0x8_64;
    v2 = this->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_21 = this->f0x14_8;
    return ((fn_t)v1)(*(uint64_u *)a2, ((char *)((void *)this)) + 24, &local_21, v2);
}
