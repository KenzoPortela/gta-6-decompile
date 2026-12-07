#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d2faa0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

uint64_t class_14672f820::vf25(uint32_t a2, struct s_144d2faa0_2 *a3)
{
    struct s_144d2faa0_33 *v1;
    uint32_t v2, v5, v12, v14;
    struct s_144d2faa0_34 *v3;
    struct s_144d2faa0_35 *v4;
    bool v6;
    void *v7;
    uint64_t v8, v10;
    struct s_144d2faa0_36 *v9;
    struct s_144d2faa0_39 *v11;
    struct s_144d2faa0_37 *v13;
    uint8_t local_30[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    if (a2 == 1) {
        v2 = a3->f0x0_32;
        v3 = (struct s_144d2faa0_34 *)a3->f0x10_64;
        v4 = (struct s_144d2faa0_35 *)sub_1453f0c50(v1, v2, v3);
        v5 = v2 & 0x1f;
        v6 = v5 == 0;
        if (!v6) {
            if (v5 == 10) {
                v7 = (void *)v3->f0x8_64;
                if ((uint64_t)v7 + 128 == (uint64_t)v3) goto L_b18;
            } else if (v5 == 12 && v3 == NULL) goto L_b19;
            if ((v4->f0x88_8 & 0x20) == 0) {
                v8 = (uint64_t)local_30;
                v9 = (struct s_144d2faa0_36 *)v1->f0x10_64;
                v10 = 1107;
                goto L_b10;
            }
            if (v6) goto L_b19;
            if (v5 == 12) {
                if (v3 != NULL) goto L_b20;
                goto L_b19;
            }
            if (v5 != 10) goto L_b20;
            v7 = (void *)v3->f0x8_64;
        L_b18:
            if ((uint64_t)v7 + 128 != (uint64_t)v3) goto L_b20;
        }
    L_b19:
        v3 = (struct s_144d2faa0_34 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(v1->f0x208_64 + 208))));
    L_b20:
        v11 = (struct s_144d2faa0_39 *)v3->f0x28_64;
        v12 = v11->f0x90_32 - 2;
        if (v12 > 3) {
            return ((uint64_t)(sub_140d42460(this, v11)));
        }
        switch ((uint64_t)v12) {
        case 0:
            return v1->f0x268_64;
        case 1:
            return v1->f0x270_64;
        case 2:
            return v1->f0x278_64;
        case 3:
            return v1->f0x280_64;
        default:
            __unreachable();
        }
    }
    v8 = (uint64_t)local_30;
    v9 = (struct s_144d2faa0_36 *)v1->f0x10_64;
    v10 = 1128;
L_b10:
    sub_1417f52e0(((struct s_1400262f0_0 *)(v8)), v10, ((struct class_146634c98 *)(v9->f0x218_64)));
    sub_1445df7b0(v1, ((void *)(v8)));
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v8 + 8)));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
    return this->f0x28_64;
}
