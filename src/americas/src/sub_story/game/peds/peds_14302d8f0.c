#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_14302d8f0(struct class_1462e68f0 *a1, struct s_1428470f0_0 *a2)
{
    void *v1;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            if ((uint8_t)sub_1428470f0(a2) != 0) {
                sub_142847130(v1, a2); return;
            }
        }
    }
    return;
}
