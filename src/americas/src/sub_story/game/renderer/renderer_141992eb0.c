#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141992eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141992eb0(struct class_146660100 *a1, struct s_141992eb0_1 *a2, uint8_t a3)
{
    struct s_141992eb0_32 *v1;
    struct s_141992eb0_33 *v2;
    struct s_141992eb0_34 *v3;

    if (a3 != 0) {
        sub_141992f20(a2->f0x9c_32); return;
    }
    v1 = (struct s_141992eb0_32 *)sub_1413c4a40(a1);
    if (v1 != NULL && (v1->f0xc0_8 & 1) != 0) {
        v2 = (struct s_141992eb0_33 *)v1->f0x5f0_64;
        if (v2 != NULL) {
            v3 = (struct s_141992eb0_34 *)v1->f0x10_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_1413c4ae0(v2->f0x39_8, (uint8_t)v2->f0x678_32, v3->f0x9c_32) != 0) {
                    sub_141992f20(a2->f0x9c_32); return;
                }
            }
        }
    }
    return;
}

void sub_141992f20(uint32_t a1)
{
    uint64_t v1;
    struct s_141992f20_33 *v2;
    struct s_141992f20_34 *v3;
    struct s_141992f20_35 *v4;
    uint8_t local_29;
    uint128_t local_28;

    v1 = sub_1451cada0(a1);
    v2 = (struct s_141992f20_33 *)sub_1450e1520(a1);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    v3 = (struct s_141992f20_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141992f20_35 *)v3->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(v4->f0x28_64 + 16) + 860) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_29 = 24;
        local_28 = 0;
        sub_1425258d0(v1 + 5136, v3, &local_29, &local_28, 1);
    }
    return;
}
