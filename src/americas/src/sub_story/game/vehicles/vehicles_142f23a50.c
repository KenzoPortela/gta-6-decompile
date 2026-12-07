#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f23a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/network/network_142f235b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145d273b0.h"

void sub_142f23a50(struct s_142f23a50_0 *a1, struct s_142f23a50_1 *a2)
{
    struct s_142f23a50_32 *v1;
    struct s_142f23a50_33 *v2;
    uint32_t v3, v6;
    struct s_144ef62d0_0 *v4;
    struct s_142d4b990_0 *v5;

    if ((a1->f0x15b1_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_142f23a50_32 *)a1->f0x1408_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142f23a50_33 *)sub_1451ad2b0(v1->f0x2a78_32);
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            if ((uint8_t)sub_1400818b0(v3) != 0) goto L_b5;
            if ((uint8_t)sub_1407d4520(v3) != 0) goto L_b5;
        }
    }
    if ((uint8_t)sub_145d273b0(a2, v2) == 0) {
        v4 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v4, 0) != 0) {
            v5 = (struct s_142d4b990_0 *)sub_142f235b0(a1, a2);
            if (v5 != NULL) {
                sub_142d4b990(v5, a2);
            }
        }
    }
L_b5:
    v6 = a1->f0x15b0_32;
    if (!((v6 >> 11) & 1)) {
        a1->f0x15b0_16 = v6 | 0x800;
    }
    a1->f0x1440_8 = 1;
    return;
}
