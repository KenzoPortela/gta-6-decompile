#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db7f60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141857930.h"
#include "americas/src/sub_story/game/peds/peds_145bb0290.h"

void class_146731200::vf11(uint64_t a2, struct s_140aa0d40_1 *a3)
{
    uint32_t v1, v8;
    double v2, v5;
    bool v3;
    struct s_141db7f60_32 *v4;
    struct s_141db7f60_33 *v6;
    struct s_141db7f60_35 *v7;
    struct s_141857930_0 *v9;
    uint64_t local_28;
    uint8_t local_20[16];

    if ((uint32_t)a2 == 1) {
        v1 = a3->f0x0_32 & 0x1f;
        if (v1 - 2 <= 2) {
            if (v1 == 4) {
                v2 = as_f64((uint64_t)as_u128(modf(a3->f0x10_64, &local_28)));
                v3 = f64_unordered(v2, 0.0);
                if (f64_lessgreater(v2, 0.0) || v3) {
                    v4 = (struct s_141db7f60_32 *)this->f0x28_64;
                    goto L_b14;
                }
            }
            sub_140d3f3e0(a3, local_20, &local_28);
            if (*(uint8_t *)local_20 != 1) {
                return;
            }
            v5 = as_f64(local_28);
            if (!(0.0 > v5)) {
                sub_145bb0290(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), (uint32_t)f64_to_i64_trunc(v5));
                return;
            }
            v4 = (struct s_141db7f60_32 *)this->f0x28_64;
        L_b14:
            v6 = (struct s_141db7f60_33 *)v4->f0x98_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1005, ((struct class_146634c98 *)(*(uint64_u *)(v6->f0x10_64 + 536))));
            sub_1417f52d0(v6, local_20);
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) {
                return;
            }
            sub_140d0a190(v7, __noarg);
            return;
        }
        v9 = ((struct s_1412aef40_0 *)(((char *)((void *)this)) + 64));
        a2 = 1;
    } else {
        v9 = ((struct s_1412aef40_0 *)(((char *)((void *)this)) + 64));
    }
    sub_141857930(v9, a2, ((struct s_14041fc70_0 *)(a3))); return;
}
