#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1b90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

uint64_t sub_1402a1b90(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            sub_140225110(*(uint64_u *)&g_1491f90b8, 50);
            return sub_14516b7d0();
        }
    }
    sub_144fb0e90();
    sub_140225110(*(uint64_u *)&g_1491f90b8, 50);
    return sub_14516b7d0();
}
