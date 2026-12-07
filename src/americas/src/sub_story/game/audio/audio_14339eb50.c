#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339eb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14339eb50(struct s_14339eb50_0 *a1)
{
    uint32_t v1;
    struct s_140b6c9d0_0 *v2;

    v1 = *(uint32_u *)(sub_144fa4a90(a1->f0x9c_32) + 356);
    v2 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v1, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1, 0xffffffff, 0, 0);
    sub_140b6c9d0(v2); return;
}
