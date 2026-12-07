#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133bb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int32_t sub_14133bb70(struct s_14133bb70_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_14133bb70_32 *v4;
    struct s_14133bb70_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_14133bb70_32 *)sub_14133bbd0(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_14133bb70_33 *)sub_144eaa5a0(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                sub_141154cf0(v5->f0x14_32, v5->f0x28_64, local_18);
                v3 = *(uint32_u *)local_18;
            }
        }
    }
    return v3;
}
