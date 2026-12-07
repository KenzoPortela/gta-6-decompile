#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bddde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/network/network_1419bacb0.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/script/script_141bde060.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144b056d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd37f0.h"

int32_t sub_141bddde0(struct class_146663950 *a1)
{
    uint32_t v1, v7, v10, v15, v18, v19, v20;
    struct s_141bddde0_32 *v2, *v13;
    struct s_141bddde0_34 *v3;
    uint64_t v4, v5, v6, v9, v14, v17;
    struct s_141bddde0_33 *v8;
    struct s_141bddde0_36 *v11;
    struct s_1458c5350_1 *v12;
    struct s_1446aebe0_0 *v16;
    struct s_141bde060_1 *v21;
    uint8_t local_25;
    uint32_t local_24;
    uint64_t local_20;

    if ((uint8_t)sub_140482910(a1->f0x10_64, 1) != 0) {
        return 2;
    }
    v1 = a1->f0x1c0_32;
    v2 = (struct s_141bddde0_32 *)a1->f0x10_64;
    if ((v1 >> 22) & 1) {
        sub_14210dd90(a1, a1->f0x314_32);
        v3 = (struct s_141bddde0_34 *)sub_1410eaa40(a1, 1);
        if (v3 == NULL) {
            v4 = 0x853024c8;
        } else {
            sub_144b05710(v3->f0x9c_32);
            v4 = 0x853024c8;
        }
    } else if ((v1 >> 23) & 1) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1446da380)(a1, 180)   != 0) {
            if (sub_14167d0d0(a1) != 0) {
                if ((uint8_t)sub_14167d240(a1) == 0) goto L_b22;
            }
            sub_14210dd90(a1, a1->f0x314_32);
            sub_1446dcb40(a1, 2);
            v4 = 0xec314641;
            goto L_b3;
        }
    L_b22:
        if (sub_14167d0d0(a1) == 0) {
            sub_141ab3840(a1, a1->f0x318_32);
            v5 = 3;
            sub_1446dcb40(a1, v5);
            v4 = 0x9e6668cb;
        } else {
            if ((uint8_t)sub_14167d240(a1) == 0) {
                sub_141ab3840(a1, a1->f0x318_32);
                v6 = 3;
            } else {
                v6 = 4;
            }
            sub_1446dcb40(a1, v6);
            v4 = 0x9e6668cb;
        }
    } else {
        v4 = 0x6b1829b4;
    }
L_b3:
    sub_1419bacb0(a1, v4);
    v7 = a1->f0x140_32;
    v8 = (struct s_141bddde0_33 *)sub_140d761f0(v7);
    if (v8 != NULL) {
        v9 = sub_1400f7490(v8->f0x9c_32) + 19;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x80;
        if ((a1->f0x1c1_8 & 0x40) != 0) {
            v10 = v2->f0x9c_32;
            v11 = (struct s_141bddde0_36 *)sub_144e63d10(v10);
            if (sub_1450021f0(v11->f0x234_32, v11->f0xb30_32) != 0) {
                sub_145bd37f0(sub_144e63d10(v10), 0, 0);
            }
        }
    } else {
        v12 = (struct s_1458c5350_1 *)sub_1411d14d0(v7);
        if (v12 != NULL) {
            sub_1458c5350(v2->f0x9c_32, v12);
        }
    }
    v13 = (struct s_141bddde0_32 *)a1->f0x10_64;
    v14 = sub_144da28f0(v13->f0x9c_32);
    v15 = a1->f0x140_32;
    if ((uint8_t)v14 != 0) {
        v16 = (struct s_1446aebe0_0 *)sub_1411d14d0(v15);
        if (v16 == NULL) {
            v17 = v15;
        } else {
            sub_1446aebe0(v16, v13, 1);
            v18 = a1->f0x140_32;
            v19 = *(uint32_u *)(sub_1411d14d0(v18) + 156);
            if ((uint8_t)sub_144dd0a60(v19) == 0) {
                v17 = v18;
            } else {
                local_25 = 1;
                v20 = *(uint32_u *)(sub_1411d14d0(v18) + 156);
                sub_140d8f3e0(&local_24, v20);
                local_20 = local_24;
                sub_14262ca10(0x43ba8bfb, &local_25, &local_20, 0);
                v17 = a1->f0x140_32;
            }
        }
    } else {
        v17 = v15;
    }
    v21 = (struct s_141bde060_1 *)sub_1411d14d0(v17);
    sub_141bde060(a1->f0x10_64, v21);
    sub_1451ba480(a1, 4);
    return 0;
}
