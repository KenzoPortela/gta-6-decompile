#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab6ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

int8_t sub_144ab6ff0(struct s_144ab6ff0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab6ff0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab6ff0_32 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_14526c780(v4) != 0) {
                v5 = *(uint32_u *)(sub_144e72cf0(v4) + 156);
                sub_143867f10(v5, 0);
                return 1;
            }
        }
    }
    return 0;
}
