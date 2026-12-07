#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_142704960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"

void sub_143011870(struct s_143011870_0 *a1)
{
    struct s_143011870_32 *v1, *v4;
    struct s_143011870_33 *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_e0[200];

    v1 = (struct s_143011870_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_143011870_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x5dcc_32 & 7) != 1) {
            sub_142dc3b00(v2, 1);
            v1 = (struct s_143011870_32 *)a1->f0x0_64;
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        sub_142637be0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_1456a2550(8);
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v3 != NULL) {
        ((struct class_146246de0 *)((struct class_146246de0 *)local_e0))->ctor(a1->f0x0_64, a1->f0x8_64);
        v3->vt->vf1(v3, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        v4 = (struct s_143011870_32 *)a1->f0x0_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
                sub_1445314e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            }
        }
    }
    return;
}
