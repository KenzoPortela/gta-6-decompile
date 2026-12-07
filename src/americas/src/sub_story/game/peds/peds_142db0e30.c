#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db0e30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/peds/peds_1418bd790.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142db0e30(struct s_142db0e30_0 *a1)
{
    struct s_142db0e30_32 *v1;
    uint16_t v2, v6;
    struct s_1400ff260_0 *v3;
    uint64_t v4, v8, v12;
    struct s_141293e30_2 *v5;
    struct s_1418bcf30_0 *v7;
    struct s_142db0e30_33 *v9;
    struct s_141293e30_2 *v10;
    struct s_1418bcf30_0 *v11;

    v1 = *(ptr_u *)&g_14ab7f650;
    v2 = v1->f0xc0_16;
    v3 = (struct s_1400ff260_0 *)v1->f0xb8_64;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = (struct s_141293e30_2 *)sub_1400ff260(v3, v2, 0xf96ca728);
    if (v5 == NULL) {
        v6 = v2;
    } else {
        v7 = (struct s_1418bcf30_0 *)a1->f0x21a8_64;
        if (v7 != NULL) {
            v8 = 0xf96ca728;
        } else {
            v7 = (struct s_1418bcf30_0 *)sub_144f97130(5440);
            if (v7 != NULL) {
                sub_1418bd790(v7);
            }
            a1->f0x21a8_64 = (uint64_t)v7;
            v8 = __clobbered_r8;
        }
        sub_1418bcf30(v7, v5, (v8 & 0xffffffffffffff00) | 1, 0, v4, 0, v4, 0);
        v9 = *(ptr_u *)&g_14ab7f650;
        v3 = (struct s_1400ff260_0 *)v9->f0xb8_64;
        v6 = v9->f0xc0_16;
    }
    v10 = (struct s_141293e30_2 *)sub_1400ff260(v3, v6, 0x186396bb);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1418bcf30_0 *)a1->f0x21b0_64;
    if (v11 != NULL) {
        v12 = 0x186396bb;
    } else {
        v11 = (struct s_1418bcf30_0 *)sub_144f97130(5440);
        if (v11 != NULL) {
            sub_1418bd790(v11);
        }
        a1->f0x21b0_64 = (uint64_t)v11;
        v12 = __clobbered_r8;
    }
    sub_1418bcf30(v11, v10, (v12 & 0xffffffffffffff00) | 1, 0, v4, 0, v4, 0);
    return;
}
