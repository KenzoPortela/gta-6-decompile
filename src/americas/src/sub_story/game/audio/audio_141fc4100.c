#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc4100.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

void sub_141fc4100(struct s_141fc4100_0 *a1)
{
    struct s_141fc4100_32 *v1;
    struct s_141fc4100_33 *v2;

    a1->f0x1e_8 = 0;
    a1->f0x1c_16 = 0;
    v1 = (struct s_141fc4100_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_14534beb0(v1) != 0) {
        if (sub_144f98d80(v1) != 0) {
            v2 = (struct s_141fc4100_33 *)sub_144ed0b20(v1->f0xc_32);
            if (v2 != NULL) {
                a1->f0x1e_8 = v2->f0x204_8 == 1;
                a1->f0x1d_8 = v2->f0x1e8_f32 >= 1.0f;
                a1->f0x1c_8 = ((int32_t)v2->f0x208_32 < 3) & (v2->f0x215_8 >> 1);
            }
        }
    }
    return;
}
