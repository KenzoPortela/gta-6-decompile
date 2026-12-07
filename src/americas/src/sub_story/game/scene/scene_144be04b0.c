#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be04b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_144be04b0(struct s_144be04b0_0 *a1, float a2)
{
    struct s_144be04b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be04b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x14e9_8 = 1;
            v1->f0x14e4_32 = as_u32(a2);
            sub_1409072e0((void *)v1 + 5296); return;
        }
    }
    return;
}
