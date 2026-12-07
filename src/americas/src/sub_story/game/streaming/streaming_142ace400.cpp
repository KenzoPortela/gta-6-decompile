#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141a16220.h"
#include "americas/src/sub_story/game/script/script_142ace480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14632eaa0::vf6()
{
    uint64_t v1;
    uint32_t v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((uint64_t)(sub_142ace460(this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    v3 = this->f0x14_32;
    return (((v2 & v3) ^ v3) | (this->f0x18_32 & v2)) == 0;
}

void *sub_142ace460(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_142ace480(a1);
    return (void *)(v1 != 0 ? v1 + 4 : v1);
}
