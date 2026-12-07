#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14226f490.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/peds/peds_14226f470.h"
#include "americas/src/sub_story/game/scene/scene_1437ebde0.h"

void class_14632a1e0::vf17(uint64_t a2, void *a3)
{
    float v1;
    uint8_t local_48[32];
    uint64_t local_28;

    ((struct class_146624f30 *)((struct class_146624f30 *)this))->vf17(a2, a3);
    if (this->f0x30_8 == 0) {
        ((struct class_146624f30 *)((struct class_146624f30 *)this))->vf5();
        *(uint128_t *)local_48 = *(uint128_t *)&local_48[16];
        if ((uint8_t)sub_1437ebde0(local_48) != 0) {
            this->f0x30_8 = 1;
            sub_1406286b0(((struct s_140014c20_0 *)(this)), &local_28);
            v1 = *(float_u *)&local_48[8] - *(float_u *)&local_48[24];
            this->f0x8_64 = local_28;
            this->f0x10_f32 = v1;
        }
    }
    return;
}
