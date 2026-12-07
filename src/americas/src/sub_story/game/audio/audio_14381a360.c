#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14381a360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/audio/audio_144553dc0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

void sub_14381a360(struct s_14381a360_0 *a1, struct s_14381a360_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    struct s_14381a360_32 *v4;
    struct s_14381a360_33 *v6;
    struct s_14381a360_34 *v7;

    v1 = a2->f0x8_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        sub_144553f20(a1, 0);
        v3 = a1->f0x9c_32;
        v4 = (struct s_14381a360_32 *)sub_144eb3750(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else if ((uint8_t)sub_144e52860(v4->f0x9c_32) == 0) {
            v5 = v3;
        } else {
            sub_142910600(0xb2df0f32, 23);
            v5 = a1->f0x9c_32;
        }
        v6 = (struct s_14381a360_33 *)sub_14502b780(v5);
        if (v6 != NULL) {
            v6->f0x254_8 = v6->f0x254_8 & 0xbf;
        }
        v2 = a2->f0x8_32;
    }
    if (v2 == 3) {
        sub_144553f20(a1, 0);
        v7 = (struct s_14381a360_34 *)sub_144eb3750(a1->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_144e52860(v7->f0x9c_32) != 0) {
                sub_142910600(0xb2df0f32, 23); return;
            }
        }
    }
    return;
}
