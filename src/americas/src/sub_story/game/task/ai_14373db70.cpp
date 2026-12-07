#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3480.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/task/ai_142ce9a90.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"

int32_t class_146358b40::vf4(struct s_1411886e0_1 *a2)
{
    struct s_14373db70_32 *v1;
    struct s_1403acc30_2 *v2;
    uint8_t v3;
    uint32_t v4, v5, v7;
    struct s_142cf63f0_1 *v6;
    uint64_t v8, v9;
    struct s_14373db70_33 *v10;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_14373db70_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14523a420(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1403acc30_2 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    if ((((void *)v1 == v2) | (v2 == NULL)) == 0) {
        if ((uint8_t)sub_1405e4a60(v1, v2) == 0) {
            return 0;
        }
        v3 = this->f0x1c_8;
        v4 = v1->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint8_t)sub_1403acc30(&local_38, v4, v2, v3) == 0) {
            return 0;
        }
    }
    v5 = this->f0x18_32;
    if (v5 == 0) {
        v6 = (struct s_142cf63f0_1 *)a2->f0x50_64;
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = sub_142cf63f0(v1, v6);
            v7 = v9;
            if ((uint8_t)sub_141fd3480((uint32_t)v9) == 0) {
                v8 = 0;
            } else {
                sub_142cf6aa0(&local_3c, v6);
                v8 = local_3c;
            }
        }
    } else {
        v7 = v5;
        v8 = 0;
    }
    if ((uint8_t)sub_1401325d0(v7, v8) != 0) {
        v10 = (struct s_14373db70_33 *)sub_144f01400(v1->f0x9c_32);
        if (v10 != NULL) {
            if ((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v10->f0x68_64))) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_142cc08d0(v1, v7, 0) != 0) {
        return sub_142cf6cb0(v1->f0x9c_32, v7);
    }
    return 0;
}
