#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b4580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/camera/camera_14362b1c0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4c0.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

void sub_1420b4580(struct s_1420b4580_0 *a1, void *a2)
{
    struct s_140e6f9e0_0 *v1;
    struct s_14127f5d0_0 *v2;
    struct s_1420b4580_32 *v3;
    struct s_1420b4580_33 *v4;
    uint64_t v5;
    uint32_t v6, v8, v9;
    struct s_1420b4580_34 *v7;
    void *v10;
    struct s_1420b4580_35 *v11;
    struct s_144b51f70_0 *v12;
    uint128_t local_28;

    v1 = (struct s_140e6f9e0_0 *)a1->f0x1258_64;
    if (v1 != NULL) {
        local_28 = *(uint128_t *)a2;
        sub_14362c020(v1, &local_28);
    }
    v2 = (struct s_14127f5d0_0 *)a1->f0x1250_64;
    if (v2 != NULL) {
        v3 = (struct s_1420b4580_32 *)sub_144f3a220(a1->f0xe80_32);
        if (v3 != NULL) {
            if ((int32_t)sub_1454c6bf0((void *)a1 + 32) > 1) {
                sub_14127f5d0(v2, 0.0);
            } else if (a1->f0x1260_32 == 7) {
                sub_14127f5d0(v2, 0.0);
            } else {
                v4 = (struct s_1420b4580_33 *)sub_144fa1860(v3->f0x9c_32);
                if (v4 != NULL) {
                    if ((uint8_t)sub_140e6e370(v4->f0x8_64) != 0) {
                        sub_14127f5d0(v2, 0.0);
                    }
                }
            }
        }
    }
    v5 = 64;
    do {
        v6 = *(uint32_u *)((void *)a1 + v5);
        if (v6 == 0x1ffff) goto continue_b12;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b12;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b12;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b12;
        v11 = (struct s_1420b4580_35 *)sub_144da10f0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
        if (v11 == NULL) goto continue_b12;
        v12 = (struct s_144b51f70_0 *)sub_144eb7510(v11->f0x650_64, 218);
        if (v12 != NULL) {
            sub_144b51f70(v12);
        }
    continue_b12:
        v5 = v5 + 192;
    } while (v5 != 3712);
    return;
}
