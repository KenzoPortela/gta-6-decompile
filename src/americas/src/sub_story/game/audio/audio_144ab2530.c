#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void *sub_144ab2530(struct s_144ab2530_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v10;
    void *v7;
    struct s_144310e90_0 *v9;
    struct s_1401d89d0_1 *v11;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_64;
    v4 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_18 = v4;
    *(uint64_u *)&local_18[8] = v3;
    if (v4 == 0) {
        v5 = v1;
        v6 = (uint64_t)v2 << 32;
    } else {
        v7 = (void *)sub_14133bbd0(local_18);
        if (v7 != NULL) {
            return v7;
        }
        v5 = a1->f0x0_32;
        v6 = (uint64_t)a1->f0x4_32 << 32;
        v3 = a1->f0x8_64;
    }
    v8 = v5 | v6;
    *(uint64_u *)local_18 = v8;
    *(uint64_u *)&local_18[8] = v3;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (struct s_144310e90_0 *)sub_14526e340(local_18);
    if (v9 != NULL) {
        v10 = sub_144310e90(v9);
        if (v10 != 0) {
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                return sub_1401d89d0(v10 + 128, v11);
            }
        }
    }
    return NULL;
}
