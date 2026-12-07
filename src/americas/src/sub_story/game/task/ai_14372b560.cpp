#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372b560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_140423010.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/task/ai_14372b510.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t class_1464f1230::vf4(struct s_14372b560_1 *a2)
{
    struct s_14372b560_32 *v1;
    struct s_14372b560_33 *v2;
    uint32_t v3, v12;
    struct s_14372b560_34 *v4;
    uint64_t v5, v14;
    struct s_14372b560_36 *v6;
    struct s_14372b560_37 *v7;
    struct s_14372b560_38 *v8;
    struct s_14372b560_39 *v9;
    struct s_14372b560_40 *v10;
    struct s_14372b560_41 *v11;
    struct s_142d04a90_0 *v13;

    v1 = (struct s_14372b560_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_14372b560_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14372b560_34 *)sub_144eda700(v3);
    if (v4 != NULL && (v4->f0x21_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47530(v3) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v3) + 3656) & 1) != 0) {
        return 0;
    }
    v5 = sub_144ef6280(v1->f0x9c_32);
    if (*(int8_t *)(v5 + 36) < 0 || *(int8_t *)(v5 + 176) < 0) {
        return 0;
    }
    if ((uint8_t)sub_142e94350(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140423010(v2->f0x9c_32, (uint16_t)v2->f0xec_32) != 0) {
        return 0;
    }
    v6 = (struct s_14372b560_36 *)sub_144fc0920(v1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_14372b560_37 *)sub_140113b30(v6->f0x14_32, ((void *)(v6->f0x18_64)));
        if (v7 != NULL) {
            v8 = (struct s_14372b560_38 *)sub_144da10f0(v7->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_14372b560_39 *)sub_1452dd690(((struct class_146628a10 *)(v8->f0x650_64)));
                if (v9 != NULL) {
                    v10 = (struct s_14372b560_40 *)sub_1413c4a40(v9);
                    if (v10 != NULL) {
                        v11 = (struct s_14372b560_41 *)v10->f0x128_64;
                        if (v11 != NULL && ((v11->f0x7d_8 & 1) != 0 || (v11->f0x78_32 & 0x1000010) != 0)) goto L_14372b6a6;
                    }
                    v12 = ((int32_t)(v9->f0xd0_32 << 7) >> 25) - 1;
                    if (v12 <= 10 && ((uint32_t)1667 >> (v12 & 0x1f)) & 1) {
                        return 0;
                    }
                }
            }
        }
    }
L_14372b6a6:
    v13 = (struct s_142d04a90_0 *)a2->f0x18_64;
    if (v13 != NULL) {
        if (this->f0x18_8 == 1) {
            if ((uint8_t)sub_142d04a90(v13, v1, v2) == 0) {
                return 0;
            }
        }
        v14 = sub_142d04e80(((struct s_142d04490_0 *)(v13)), v1, v2);
        return (uint8_t)v14 ^ 1;
    }
    return 0;
}
