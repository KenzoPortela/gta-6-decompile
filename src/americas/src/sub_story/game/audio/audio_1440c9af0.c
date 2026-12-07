#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c9af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1440c9af0(struct s_1440c9af0_0 *a1, struct s_141aeec50_1 *a2)
{
    uint64_t v1;

    v1 = sub_1450da490(a1->f0x9c_32);
    if (v1 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = sub_1450da490(a1->f0x9c_32);
        if (v1 == 0) {
            return;
        }
    }
    sub_141aeec30(v1, a2, 0); return;
}
