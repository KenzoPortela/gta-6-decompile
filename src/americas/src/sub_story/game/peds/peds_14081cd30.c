#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081cd30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_14081cd30(struct s_14081cd30_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x428_8;
    if (__builtin_expect(!!(v1 != 255), 0)) {
        a1->f0x428_8 = 255;
        if ((uint8_t)sub_144ddb170(*(uint16_u *)&g_149e74e40) != 0) {
            v2 = (uint64_t)v1 * 752;
            if (*(uint8_t *)(g_149e75171 + v2) == 1) {
                *(uint8_t *)(g_149e7516e + v2) = 1;
            }
        }
    }
    return;
}
