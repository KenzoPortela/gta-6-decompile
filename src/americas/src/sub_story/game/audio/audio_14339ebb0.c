#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339ebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14339ebb0(struct s_14339ebb0_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_31;
    uint8_t local_30[24];

    local_31 = 0;
    v1 = *(uint32_u *)(sub_144fa4a90(a1->f0x9c_32) + 360);
    *(uint64_u *)local_30 = 0x1ffff;
    *(ptr_u *)&local_30[8] = a1;
    *(uint64_u *)&local_30[16] = 0;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_30, v1, &local_31, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1, 0xffffffff, 0, 0);
        if (local_31 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
