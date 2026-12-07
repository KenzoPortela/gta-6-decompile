#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d950.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"

void sub_14302d950(struct class_1462e68f0 *a1, struct class_146712648 *a2)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    uint32_t v5;

    v1 = a2->f0x100_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a2 + 16;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        if (v5 != 0) {
            sub_144138a90(a1, v5, 0);
            v4 = a2->f0x100_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v4);
    return;
}
