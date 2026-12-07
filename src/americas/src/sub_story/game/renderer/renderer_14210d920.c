#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/network/network_141a95900.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int32_t sub_14210d920(struct class_146663950 *a1)
{
    struct s_14210d920_32 *v1;
    struct s_14210d920_33 *v2;
    struct s_14210d920_34 *v3;
    struct s_14210d920_35 *v4;
    uint32_t v5;
    struct s_14210d920_36 *v6;

    v1 = (struct s_14210d920_32 *)a1->f0x10_64;
    v2 = (struct s_14210d920_33 *)sub_1411d14d0(a1->f0x140_32);
    v3 = (struct s_14210d920_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    if (((uint32_t)sub_144ebf770(v2->f0x9c_32, 1) & 0xfffffffd) == 1) {
        return 0;
    }
    if ((uint8_t)sub_144e68010(v2) == 0) {
        return 0;
    }
    if ((v3->f0x553_8 & 2) == 0) {
        if ((a1->f0x1cb_8 & 1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1413e6420(v1, v2, 0xb724f1cf, a1->f0x310_32) == 0) {
            return 0;
        }
        v3->f0x553_8 = v3->f0x553_8 | 2;
    }
    if ((a1->f0x1bc_32 & 0x110) != 16) {
        return 0;
    }
    v4 = (struct s_14210d920_35 *)sub_1410eaa40(a1, 1);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
        v5 = a1->f0x310_32;
        v6 = (struct s_14210d920_36 *)sub_14096f9f0(v2, v5);
        if (v6 != NULL) {
            if ((uint8_t)sub_14554ee30(v6->f0x8_64, v6->f0x58_32) != 0) {
                return sub_141a95900(v2, v1->f0x9c_32, v5, 0);
            }
        }
    }
    return 0;
}
