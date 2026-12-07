#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e930.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_143e5e930(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_142d0f170(*(uint64_u *)&g_149aa53b0);
        }
    }
    return 1;
}
