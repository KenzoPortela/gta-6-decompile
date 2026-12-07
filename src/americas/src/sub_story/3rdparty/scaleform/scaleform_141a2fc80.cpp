#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

void sub_141a2fc80(struct s_141a2fc80_0 *a1)
{
    uint8_t v1, v3;
    struct s_141a2fc80_32 *v2;
    struct s_141a2fc80_35 *v4;
    struct s_140dd1dd0_3 *v5;
    struct s_141a2fc80_33 *v6;
    struct s_141a2fc80_34 *v7;

    v1 = a1->f0x94_16;
    if ((v1 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_141a2fc80_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (v3 == 3) {
        v4 = (struct s_141a2fc80_35 *)sub_144e63d10(v2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_140dd1dd0_3 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31();
            if (v5 != NULL) {
                ((struct class_146535450 *)((struct class_146535450 *)v4))->vf59(0, 3, v5);
            }
            v4->f0x237_8 = v4->f0x237_8 & 0xef;
        }
    } else {
        if (v3 != 4 || (v1 & 0x10) != 0) {
            a1->f0x94_8 = a1->f0x94_8 & 0xdf;
            return;
        }
        v6 = (struct s_141a2fc80_33 *)sub_1450bb780(v2->f0x9c_32);
        if (v6 != NULL) {
            VCALL(v6, 59)(v6, 0, 0, 0);
            sub_14531dd40(v2, 0, 0, 0);
            VCALL(v2, 104)(v2);
            v7 = (struct s_141a2fc80_34 *)v2->f0x38_64;
            if (v7 != NULL) {
                v7->f0x18_8 = v7->f0x18_8 & 0x9f;
            }
            sub_1415a7a10(v6->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    }
    a1->f0x94_8 = a1->f0x94_8 & 0xdf;
    return;
}
