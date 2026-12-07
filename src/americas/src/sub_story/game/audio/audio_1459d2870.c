#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d2870.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/audio/audio_141cb7170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_1459d2870(uint64_t a1, struct s_1459d2870_1 *a2, struct s_1459d2870_2 *a3, struct s_141cb7170_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140ea93e0_1 *v1;
    uint32_t v2, v3, v11, v14;
    struct s_1459d2870_32 *v4, *v12;
    struct s_1459d2870_34 *v5;
    struct s_140ea93a0_1 *v6;
    bool v7;
    struct s_1459d2870_35 *v8;
    uint64_t v9, v10, v13;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;

    v1 = (struct s_140ea93e0_1 *)a6;
    v2 = a5;
    v3 = a3->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 0) {
            if (v3 != 10) {
                if (v2 == 0) goto L_1459d2a10;
                if (v3 == 12) goto L_1459d28a9;
            } else {
                v4 = (struct s_1459d2870_32 *)a3->f0x10_64;
                if (v4->f0x8_64 + 128 == (uint64_t)v4) goto L_1459d290f;
                if (v2 == 0) goto L_1459d2a10;
            }
            v5 = *(ptr_u *)(a2->f0x10_64 + 536);
            local_58 = (uint64_t)v5 + 72;
            v5->f0x60_32 = v5->f0x60_32 + 1;
            sub_141126550(v1, local_60, &local_58);
            if (*(uint8_t *)local_60 == 1) {
                *(uint64_u *)local_60 = 0;
                v6 = (struct s_140ea93a0_1 *)a2->f0x1d8_64;
                v7 = sub_141126350(sub_1453f0c50(a2, a3->f0x0_32, a3->f0x10_64), &local_58, v6, local_60, 0) != 0;
                sub_141cb7170(a4, v7);
            }
            v8 = (struct s_1459d2870_35 *)local_58;
            goto L_b11;
        }
    } else if (a3->f0x10_64 != 0) {
        if (v2 == 0) goto L_1459d2a10;
        goto L_1459d28a9;
    }
L_1459d290f:
    sub_1417f52e0(&local_58, 1009, *(uint64_u *)(a2->f0x10_64 + 536));
    sub_1445df7b0(a2, &local_58);
    v9 = (uint64_t)&local_58;
    v8 = *(ptr_u *)(v9 + 8);
    goto L_b11;
L_1459d2a10:
    sub_1417f52e0(&local_58, 1063, *(uint64_u *)(a2->f0x10_64 + 536));
    sub_1445daf30(a2, &local_58);
    v10 = (uint64_t)&local_58;
    v8 = *(ptr_u *)(v10 + 8);
L_b11:
    v11 = v8->f0x18_32;
    v8->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    sub_140d0a190(v8, __noarg);
    return;
L_1459d28a9:
    sub_140ea93a0(&local_58, a2->f0x1d8_64, v1);
    v12 = (struct s_1459d2870_32 *)a3->f0x10_64;
    v13 = VCALL(v12, 6)(v12, &local_58, 0);
    sub_141cb7170(a4, (uint8_t)v13);
    v14 = local_48;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    sub_140a86af0(local_50);
    return;
}
