#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc20.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"

int32_t sub_144e4bc20(void)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_144e4bc50();
    v2 = *(uint32_u *)&g_14a9ec590 - *(uint32_u *)&g_14926abe0;
    return (uint32_t)v1 - (~(v2 >> 31) & v2);
}
