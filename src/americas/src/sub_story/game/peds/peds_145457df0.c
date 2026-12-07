#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145457df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a78e40.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_145457df0(struct s_145457df0_0 *a1, struct s_145457df0_1 *a2)
{
    uint32_t v1;

    if (a1 != NULL && a2 != NULL) {
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
            v1 = a1->f0x4_32;
            sub_140a78e40(a2, v1, sub_140a78f00(a2)); return;
        }
    }
    return;
}
