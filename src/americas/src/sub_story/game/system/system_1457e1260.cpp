#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457e1260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/system/system_141943a60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_1450703b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1457e1260(struct s_1457e1260_0 *a1)
{
    struct s_1457e1260_32 *v1;
    struct class_1462b03e0 *v2;
    struct s_1457e1260_33 *v3;
    struct s_1457e1260_34 *v4;
    uint8_t local_e0[192];

    v1 = (struct s_1457e1260_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x224_8 = v1->f0x224_8 & 0xfb;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624f3e0 *)((struct class_14624f3e0 *)local_e0))->ctor(a1, 0);
    v2->vt->vf1(v2, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    v1->f0x224_8 = v1->f0x224_8 & 0xf7;
    v1->f0x36c_64 = 0;
    v1->f0x340_16 = 0;
    v1->f0x342_8 = 1;
    v1->f0x344_32 = 0x3f800000;
    v1->f0x3ad_8 = 0;
    v3 = (struct s_1457e1260_33 *)sub_144e258f0(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_1450703b0(((struct s_140007c20_0 *)(v3->f0x170_64))) != 0) {
            sub_1457e1350(v3);
        }
    }
    if (v1->f0x398_64 == 0) {
        v4 = (struct s_1457e1260_34 *)sub_144ec2d10(a1->f0x9c_32);
        if (v4 != NULL) {
            v4->f0xfd_8 = v4->f0xfd_8 & 0xfe;
        }
    }
    return;
}

void sub_1457e1350(struct s_1457e1350_0 *a1)
{
    struct s_1457e1350_32 *v1;

    v1 = (struct s_1457e1350_32 *)a1->f0x170_64;
    if ((uint8_t)sub_1450703b0(v1) == 0) {
        return;
    }
    v1->f0x51a_8 = v1->f0x51a_8 & 0xf7;
    sub_1402b17b0(a1); return;
}
