#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b71230.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141b71230(struct class_1465b5bc0 *a1, struct s_141b71230_1 *a2, struct s_1422099f0_1 *a3)
{
    bool v1, v13;
    uint32_t v2, v8, v10, v12, v14;
    uint64_t v3, v4, v5, v6, v7, v9, v11;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    v1 = a2 == NULL;
    if (v1 || a2->f0x0_32 != 1) {
        if ((uint8_t)sub_1422099f0(a1, a3, 0) == 0) {
            v2 = a1->f0x110_32;
            v3 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v4);
            local_30 = v2;
            local_38 = v3;
            local_40 = 51;
            local_48 = 0xc61dc9c3;
            v5 = 4;
            v6 = 1656;
        } else {
            v7 = sub_141898960(a1, a2);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v8 = a1->f0x110_32;
            v9 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v4);
            local_30 = v8;
            local_38 = v9;
            local_40 = 51;
            local_48 = 0xcef5b52f;
            v5 = 4;
            v6 = 1657;
        }
        sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
        if (v1) {
            return 0;
        }
    } else {
        v10 = a1->f0x110_32;
        v11 = a1->vt->vf7(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v11, v10);
        sub_1457d1ec0(&g_146dd5b28, 1, 1653, 0x5bd70b18);
    }
    if (a2->f0x0_32 == 2) {
        return 0;
    }
    a2->f0x0_32 = 1;
    a2->f0x4_32 = 0xffffffff;
    v12 = atomic_cas32((uint64_t)a2, 1, 2);
    v13 = v12 == 1;
    v14 = v13 ? 1 : (uint64_t)v12;
    if (v12 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v14);
    }
    return 0;
}
