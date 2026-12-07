#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1710.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

int32_t sub_145cb1710(void)
{
    uint64_t v1;
    uint8_t local_8[8];

    v1 = sub_144e4ba80();
    sub_144e52400(&g_14ab7ef38, (uint32_t)v1);
    return QueryPerformanceCounter(local_8);
}
