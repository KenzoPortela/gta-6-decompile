#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_143693470.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int32_t class_1464972a0::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;
    struct s_140bc9470_1 *v2;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11[1];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_140bc9470_1 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else {
        local_12 = 0;
        sub_140bc96d0(((struct class_1461927b0 *)(a2->f0x18_64)), v2, &local_12, local_11);
        if (local_12 != 1) {
            return 71;
        }
        if ((uint8_t)sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), 0, 0) != 0) {
            v1 = 126;
        } else if ((uint8_t)sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64))) != 0) {
            v1 = 163;
        } else {
            local_13 = 0;
            if ((uint8_t)sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), &local_13) != 0) {
                v1 = 162;
            } else {
                v1 = sub_144e58980(*(uint32_u *)(a2->f0x0_64 + 156)) == 0 ? (uint32_t)261 : 231;
            }
        }
    }
    return v1;
}
