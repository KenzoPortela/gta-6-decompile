#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534f0a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5e0.h"

void sub_14534f0a0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a3 == 2) {
        v1 = sub_144e7d5e0(2);
        a2 = (uint32_t)a2;
        v2 = 16;
    } else {
        v1 = (rax & 0xffffffffffffff00) | (uint8_t)(a3 == 3);
        v2 = 8;
    }
    v3 = (uint8_t)a2;
    *(uint64_u *)a1 = *(uint64_u *)((void *)&g_14849c040 + v3 + (v3 * 9 + v3 * 18) + ((uint8_t)v1 != 0 ? v2 : 0));
    return;
}
