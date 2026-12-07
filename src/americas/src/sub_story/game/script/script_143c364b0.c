#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c364b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/script/script_143c2bb90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"

void sub_143c364b0(struct s_143c364b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_143c36610_0 *v3;
    struct s_143c364b0_32 *v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c36610_0 *)sub_140350170(local_48);
        if (a2 == 0) {
            if (v3 == NULL) {
                return;
            }
            v4 = (struct s_143c364b0_32 *)sub_144e258f0(v3);
            if (v4 == NULL) {
                return;
            }
            v5 = 0xffffffff00000000;
        } else {
            if ((uint8_t)sub_143c36610(v3, a2) == 0) {
                return;
            }
            v4 = (struct s_143c364b0_32 *)sub_144e258f0(v3);
            if (v4 == NULL) {
                return;
            }
            v6 = sub_144e25cf0(v4, a2);
            if ((uint16_t)v6 == 0xffff) {
                return;
            }
            if ((uint8_t)sub_144e3f970(v4->f0x170_64, (uint16_t)v6) != 0) {
                return;
            }
            if ((uint8_t)a3 != 0) {
                sub_14149a140(v4, (uint32_t)v6, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
            }
            if ((uint16_t)v6 != 0) {
                local_28 = 0;
                local_38 = 0;
                sub_140f458b0(v4, (uint16_t)v6, 0xffffffff00000000, 0, &local_38, 0, 0, &local_28, 0);
                return;
            }
            v5 = 0xffffffff00000000;
        }
        sub_1415325d0(v4, v5); return;
    }
    if (a2 != 0) {
        sub_143c36610(0, a2); return;
    }
    return;
}

int8_t sub_143c36610(struct s_143c36610_0 *a1, int32_t a2)
{
    struct s_143c36610_32 *v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_143c2bc10(a1, (uint32_t)a2) != 0) {
        v1 = (struct s_143c36610_32 *)sub_144e258f0(a1);
        v2 = sub_144e25cf0(v1, (uint32_t)a2);
        if ((uint8_t)sub_144e3f970(v1->f0x170_64, (uint16_t)v2) == 0) {
            v3 = sub_144fb1a90(v1, (uint16_t)v2);
            if ((uint32_t)v3 == (uint32_t)a2) {
                return a1->f0x30_8 != 3;
            }
        }
    }
    return 0;
}
