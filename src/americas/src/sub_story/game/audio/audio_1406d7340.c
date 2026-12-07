#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d7340.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/animation/animation_141fca820.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

void *sub_1406d7340(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a955208 + ((uint64_t)(a1 % *(uint32_u *)&g_14a955210) << 2));
    if (v1 == -1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9551f8;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return NULL;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_14a955184 & 0x3f) << 22) | v7;
            if ((uint8_t)sub_141fca820(v8) != 0) {
                v9 = *(ptr_u *)sub_144fb5500(&g_14a955178, v8);
                return v9;
            }
        }
    }
    return NULL;
}
