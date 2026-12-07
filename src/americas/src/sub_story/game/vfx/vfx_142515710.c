#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142515710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140ef1cb0.h"
#include "americas/src/sub_story/game/scene/scene_140ef1d90.h"
#include "americas/src/sub_story/game/audio/audio_14116b8a0.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_142515710(struct s_142515710_0 *a1)
{
    struct s_142515710_32 *v1;
    struct s_142515710_33 *v2;
    struct s_142515710_34 *v3;
    struct s_142515710_35 *v4;

    v1 = (struct s_142515710_32 *)sub_140ef1d90(a1->f0x48_64, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142515710_33 *)a1->f0x60_64;
    if (v2 != NULL) {
        v3 = (struct s_142515710_34 *)v2->f0x28_64;
        if (v3 != NULL) {
            v4 = (struct s_142515710_35 *)v3->f0x10_64;
            if ((uint8_t)sub_141a1b600(0x94638209, v4->f0x374_32, v4->f0x378_64) != 0) {
                a1->f0x4a4_8 = a1->f0x4a4_8 | 7;
            }
        }
    }
    return;
}
