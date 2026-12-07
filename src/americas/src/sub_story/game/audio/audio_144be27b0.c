#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be27b0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f0e0.h"

void sub_144be27b0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v7;
    int64_t v5;

    v1 = *(uint16_u *)&g_14a9e8a38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8a30;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + ((v3 << 7) + (v3 << 3));
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 136;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (((uint32_t)v1 << 7) + ((uint64_t)v1 << 3)) && *(uint32_u *)v4 == a1) {
        v7 = (uint64_t)v4 + 4;
        if (*(uint64_u *)&g_146dd5860 != v7) {
            *(uint64_u *)&g_146dd5860 = v7;
        }
    }
    return;
}
