#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"

int8_t sub_144e685d0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return (*(uint32_u *)(*(uint64_u *)&g_14abcc5a0 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}
