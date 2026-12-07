#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9ed0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

uint32_t sub_1455a9ed0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab5d020;
    return v1 < 33 ? v1 : 33;
}
