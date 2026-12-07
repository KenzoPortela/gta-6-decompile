#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_140591230.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/scene/scene_140591250.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_140591190(struct s_140591190_0 *a1, struct s_140591190_1 *a2)
{
    uint32_t v1, v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    v1 = local_24;
    if (v1 == 0) {
        return;
    }
    sub_140591230(&local_28);
    if (v1 == local_28) {
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113()))) != 0) {
            sub_1419e9870(a1);
        }
    } else {
        sub_140591240(&local_2c);
        if (v1 == local_2c) {
            if (a2->f0x8_8 == 1) {
                v2 = atomic_or32((uint64_t)&a1->f0x148_32, 8192);
            }
        } else {
            sub_140591250(&local_30);
            if (v1 == local_30) {
                a1->f0x149_8 = a1->f0x149_8 & 0xdf;
            }
        }
    }
    return;
}
