#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436baa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/task/ai_142cfba70.h"
#include "americas/src/sub_story/game/task/ai_1436946a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int32_t class_1464a24f0::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v2, v4, v12, v15;
    struct s_1436baa70_33 *v3, *v16;
    struct s_1436baa70_32 *v5;
    struct s_1436baa70_34 *v6;
    uint8_t v7, v8, v14;
    struct s_1436baa70_35 *v9;
    struct s_1436baa70_36 *v10;
    struct s_1436baa70_37 *v11;
    struct s_1436baa70_38 *v13;
    uint8_t local_2d;
    uint8_t local_2c[4];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    local_2d = 0;
    v2 = sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), &local_2d);
    v3 = (struct s_1436baa70_33 *)a2->f0x38_64;
    if (v3 != NULL) {
        v4 = sub_1428407d0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(v3)));
        if ((uint8_t)sub_14223b490(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), (uint8_t)v4, (uint32_t)v2) != 0) {
            return 172;
        }
    }
    v5 = (struct s_1436baa70_32 *)a2->f0x0_64;
    v6 = (struct s_1436baa70_34 *)sub_144da10f0(v5->f0x9c_32);
    v7 = 1;
    v8 = 1;
    if (v6 != NULL) {
        v9 = (struct s_1436baa70_35 *)sub_1452f0240(((struct class_146628a10 *)(v6->f0x650_64)));
        if (v9 != NULL) {
            v10 = (struct s_1436baa70_36 *)v9->f0x5f0_64;
            if (v10 != NULL) {
                v11 = (struct s_1436baa70_37 *)v9->f0x10_64;
                if (v11 != NULL) {
                    v12 = sub_1413c4ae0(v10->f0x39_8, (uint8_t)v10->f0x678_32, v11->f0x9c_32);
                    v8 = (uint8_t)v12 ^ 1;
                }
            }
        }
    }
    v13 = (struct s_1436baa70_38 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(v5, ((void *)(a2->f0x38_64)), this->f0x980_32, ((uint64_t)(local_2c)), 0);
    if (v13 != NULL) {
        v7 = (v13->f0x12_8 & 0x20) == 0;
    }
    v14 = this->f0x988_8;
    v15 = sub_142cfba70(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
    if (v7 == 0 && (v8 & ((v14 & 4) >> 2)) == 0) {
        if ((uint8_t)v15 != 0) {
            return 178;
        }
    }
    v16 = (struct s_1436baa70_33 *)a2->f0x38_64;
    if (v16 != NULL) {
        if ((uint8_t)sub_140bc9570(v16->f0x9c_32) != 0) {
            return 1;
        }
    }
    if (local_2d != 1) {
        v1 = 162;
    } else {
        v1 = 1;
    }
    return v1;
}
