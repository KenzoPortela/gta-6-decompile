#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26480.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c26480(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_14abcc594;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14abcc598, (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_14abcc598;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14abcc598 = v1;
    *(uint32_u *)&g_14abcc590 = a1;
    return;
}
