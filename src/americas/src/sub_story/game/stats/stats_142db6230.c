#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142db6230.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/script/script_144f62390.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_142db6230(void *a1)
{
    uint8_t v1, v2, v3;
    void *v4;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(uint8_t *)(a1 + 35);
    v2 = *(uint8_t *)(a1 + 29);
    v3 = *(uint8_t *)(a1 + 47);
    if ((v1 | v2 | v3) == 0) {
        return;
    }
    v4 = a1 + 1600;
    if (v2 != 0) {
        sub_144f62390(v4, 0);
    }
    if (v1 != 0) {
        sub_144f62390(v4, 1);
    }
    if (v3 != 0) {
        sub_144f62390(v4, 3); return;
    }
    return;
}
