#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141826ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_141826ff0(struct s_141826ff0_0 *a1)
{
    struct s_141826ff0_32 *v1, *v3;
    uint32_t v2, v4, v12, v14;
    uint64_t v5, v6;
    struct s_141826ff0_35 *v7;
    struct s_141826ff0_33 *v8, *v9, *v10;
    struct s_141826ff0_34 *v11;
    struct s_141826ff0_36 *v13;
    uint8_t local_50[32];
    uint8_t local_30[16];

    v1 = (struct s_141826ff0_32 *)a1->f0x58_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1 - 32;
    *(uint32_u *)local_50 = v2;
    *(uint64_u *)&local_50[8] = v1->f0x8_64;
    v4 = v2 & 0x1f;
    *(uint128_u *)&local_50[16] = *(uint128_u *)((void *)v1 + 16);
    a1->f0x58_64 = (uint64_t)v3;
    if (v4 != 12) {
        if (v4 == 0) {
            v5 = 1010;
            v6 = (uint64_t)local_30;
            v7 = (struct s_141826ff0_35 *)a1->f0x10_64;
            goto L_b20;
        }
        if (v4 != 10) {
            v8 = *(ptr_u *)&local_50[16];
            goto L_b2;
        }
        v9 = *(ptr_u *)&local_50[16];
        v10 = (struct s_141826ff0_33 *)(v9->f0x8_64 + 128);
        v8 = v9;
    } else {
        v10 = *(ptr_u *)&local_50[16];
        v9 = NULL;
        v8 = v10;
    }
    if (v10 == v9) {
        v5 = 1009;
        v6 = (uint64_t)local_30;
        v7 = (struct s_141826ff0_35 *)a1->f0x10_64;
        goto L_b20;
    }
L_b2:
    v11 = (struct s_141826ff0_34 *)sub_1453f0c50(a1, v2, v8);
    if ((v11->f0x88_8 & 0x20) != 0) {
        if ((uint8_t)sub_141827150(a1, v3, v11) != 0) goto L_b4;
        v12 = v3->f0x0_32;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        }
        v3->f0x0_32 = (v3->f0x0_32 & 0xffffffe0) | 0xc;
        *(uint64_u *)((void *)v1 - 16) = 0;
        goto L_b4;
    }
    v6 = (uint64_t)local_30;
    v7 = (struct s_141826ff0_35 *)a1->f0x10_64;
    v5 = 1041;
L_b20:
    sub_1417f52e0(v6, v5, v7->f0x218_64);
    sub_1445df7b0(a1, v6);
    v13 = *(ptr_u *)(v6 + 8);
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
L_b4:
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    return;
}
