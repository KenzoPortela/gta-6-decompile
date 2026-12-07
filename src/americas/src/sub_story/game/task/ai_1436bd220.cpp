#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bd220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1436944c0.h"
#include "americas/src/sub_story/game/task/ai_1436bbbb0.h"

uint64_t class_1464a08d0::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v2;
    struct s_140bc9470_1 *v3;
    uint8_t local_9[1];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v1 = sub_1436bbbb0(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), 0, 0);
    v3 = (struct s_140bc9470_1 *)a2->f0x38_64;
    if ((uint8_t)v2 == 0) {
        if (v3 == NULL) {
            return 1;
        }
        v1 = sub_14223abc0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v3);
    } else {
        if ((uint8_t)sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), v3) != 0) {
            return 1;
        }
        if ((uint8_t)sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), local_9) != 0) {
            return 1;
        }
        v1 = sub_14223b230(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v1 = sub_14223b300(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
    }
    if ((uint32_t)v1 == 1) {
        v1 = 1;
    }
    return v1;
}
