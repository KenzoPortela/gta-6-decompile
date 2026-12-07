#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c82a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1428405f0.h"
#include "americas/src/sub_story/game/task/ai_143693470.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464972a0::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v4;
    struct s_1436c82a0_32 *v2;
    struct s_1436c82a0_33 *v3;
    uint8_t local_1b;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c82a0_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else {
        if ((uint8_t)sub_1428405f0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(v2))) == 0) {
            if ((uint8_t)sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64))) == 0) {
                if ((uint8_t)sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), local_19) == 0) {
                    v1 = sub_14223b230(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2);
                    if ((uint32_t)v1 != 1) {
                        return v1;
                    }
                }
            }
        }
        v3 = (struct s_1436c82a0_33 *)sub_144fa1860(v2->f0x9c_32);
        local_1b = 0;
        sub_140bc96d0(((struct class_1461927b0 *)(a2->f0x18_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), &local_1b, local_1a);
        if (v3 != NULL && local_1b != 0) {
            if ((int8_t)v3->f0xe40_8 < 0) {
                return 7;
            }
        }
        v4 = sub_144f3aef0(v2->f0x9c_32);
        if (v4 == 0) {
            v1 = 1;
        } else {
            v1 = (uint32_t)sub_14068e100(((void *)(v4 + 1232)), 19) == 0 ? (uint32_t)1 : 213;
        }
    }
    return v1;
}
