#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcb0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/audio/audio_1457c0bc0.h"

void *sub_1411db8b0(struct s_1411db8b0_0 *a1, struct s_1411db8b0_1 *a2, struct s_141126d90_0 *a3)
{
    uint64_t v1, v2, v3, v7, v8, v9;
    void *v4, *v5, *v11, *v12;
    int64_t v6;
    struct s_1405960e0_1 *v10;
    uint32_t v13, v15;
    struct s_1411db8b0_34 *v14;
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_40[16];

    if (a2->f0x8_64 == 0) {
        return NULL;
    }
    if (*(int32_u *)&g_149e31258 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e31258);
        if (*(uint32_u *)&g_149e31258 == -1) {
            *(ptr_u *)&g_149e31248 = "Vector.<";
            *(uint64_u *)&g_149e31250 = 8;
            sub_1455db934(&g_149e31258);
        }
    }
    v1 = a2->f0x8_64;
    v2 = *(uint64_u *)&g_149e31250;
    v3 = v1 - v2;
    if (v1 > v2 && v2 == (v1 >= v3 ? v2 : 0)) {
        v4 = (void *)a2->f0x0_64;
        v5 = *(ptr_u *)&g_149e31248;
        if (v5 != v4) {
            if (v4 == NULL || v5 == NULL) goto L_b8;
            if ((uint32_t)strncmp(v4, v5, v2) != 0) goto L_b8;
        }
        v6 = sub_1411dbcb0(v4, v1, 62);
        if (v6 < 1) {
            return NULL;
        }
        v7 = v1 < v2 ? v1 : v2;
        v8 = v1 - v6;
        v9 = v1 - v7;
        *(ptr_u *)local_40 = v4 + v7;
        *(uint64_u *)&local_40[8] = v9 < v8 ? 0 : v9 - v8;
        v10 = (struct s_1405960e0_1 *)sub_1411db8b0(a1, local_40, a3);
        if (v10 == NULL) {
            return NULL;
        }
        sub_1405960e0(&local_70, v10);
        v11 = (void *)sub_1457c0bc0(*(uint64_u *)(a1->f0x260_64 + 208));
        v12 = (void *)sub_140d64af0(*(uint64_u *)(VCALL(v11, 25)(v11, 1, &local_70)   + 208));
        if (a1->f0xb8_8 == 1) {
            sub_14571eb00(a1);
        }
        v13 = local_70;
        if ((v13 & 0x1e) < 10) {
            return v12;
        }
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(&local_70);
            return v12;
        }
        sub_145282af0(&local_70);
        return v12;
    }
L_b8:
    sub_1411dbb40(&local_70, a1, a2);
    v14 = (struct s_1411db8b0_34 *)sub_141126b80(a1, &local_70, a3);
    if (v14 == NULL) {
        v12 = NULL;
    } else {
        VCALL(v14, 11)(v14);
        v12 = (void *)sub_140d64af0(v14->f0xd0_64);
        if (a1->f0xb8_8 == 1) {
            sub_14571eb00(a1);
            v12 = NULL;
        }
    }
    v15 = local_60;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(&local_60);
        } else {
            sub_145282af0(&local_60);
        }
    }
    sub_140a86af0(local_68);
    return v12;
}
