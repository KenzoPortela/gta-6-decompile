#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf960.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

float sub_143eaf960(void)
{
    uint64_t local_10;

    QueryPerformanceCounter(&local_10);
    return (float)(int64_t)(local_10 - *(uint64_u *)&g_1498f8280) * *(float_u *)&g_149e4f5c4;
}
