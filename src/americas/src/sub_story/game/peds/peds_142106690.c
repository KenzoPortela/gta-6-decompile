#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142106690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f62d70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

uint64_t sub_142106690(struct class_1462e6510 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = class_1462e6510__vf36(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        *(uint8_t *)a2 = 0;
    } else {
        v1 = *(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        *(uint8_t *)a2 = 0;
        if (v1 != 0) {
            v1 = sub_144f62d70(*(uint64_u *)(v1 + 40));
            if (v1 != 0) {
                *(uint8_t *)a2 = (*(uint8_t *)(v1 + 232) >> 2) & 1;
            }
        }
    }
    return v1;
}
