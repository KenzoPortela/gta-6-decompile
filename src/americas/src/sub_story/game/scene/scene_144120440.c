#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144120440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"
#include "americas/src/sub_story/game/scene/scene_14241dc10.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/frontend/frontend_1458049d0.h"

void sub_144120440(struct s_144120440_0 *a1)
{
    uint32_t v1;
    struct s_144120440_32 *v2;
    struct s_144120440_33 *v3;
    struct s_144120440_34 *v4;
    struct s_144120440_35 *v5;
    struct s_1452cda60_1 *v6;
    uint32_t local_3cc;
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    v1 = a1->f0x4c_32;
    v2 = (struct s_144120440_32 *)sub_141014680(a1->f0xa8_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144120440_33 *)sub_144123d40(sub_144dd30b0(v2->f0x9c_32));
    if (v3 == NULL) {
        return;
    }
    sub_1452b3070(local_3c8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
    sub_144123d70(v3, local_3c8);
    sub_145469660(sub_144ddb100(1), &local_3cc, v1);
    if ((uint8_t)sub_1458049d0(v3, local_3cc, 0, local_3c8) != 0) {
        v4 = (struct s_144120440_34 *)v3->f0x48_64;
        v5 = (struct s_144120440_35 *)v4->f0x8_64;
        if (v5 != NULL && (v5->f0x4_8 & 1) == 0) {
            v6 = (struct s_1452cda60_1 *)sub_1452cda10(v3->f0x40_64);
            sub_1452cda60(v4, v6, 1, 1);
        }
    }
    sub_144de1380(local_4e);
    return;
}
