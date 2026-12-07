#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc7340.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

int32_t sub_140bc7340(struct s_140bc7340_0 *a1)
{
    uint32_t v1, v2, v5;
    struct s_140bc7340_33 *v3;
    struct s_140bc7340_34 *v4;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(sub_144eea0b0(a1) + 44);
        if ((a1->f0x154_8 & 1) == 0) {
            return v2;
        }
        v3 = (struct s_140bc7340_33 *)a1->f0x48_64;
        if (v3 == NULL || v3->f0x30_8 != 4) {
            return v2;
        }
        v4 = (struct s_140bc7340_34 *)sub_144eea0c0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0xc54_32;
            if (v5 != -1) {
                return v2 == -1 ? v5 : (v5 > v2 ? v5 : v2);
            }
        }
        v1 = v2;
    }
    return v1;
}
