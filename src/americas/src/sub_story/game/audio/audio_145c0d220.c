#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0d220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/task/ai_140fd6a20.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c0d220(void)
{
    *(uint32_u *)&g_1499a8150 = 0;
    *(v256_u *)&g_1499a8130 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1499a8154 = 0;
    }
    *(uint16_u *)&g_1499a8160 = 0;
    *(uint64_u *)&g_1499a8158 = 0;
    *(uint32_u *)&g_1499a8164 = 0;
    return;
}
