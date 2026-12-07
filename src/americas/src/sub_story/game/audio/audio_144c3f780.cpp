#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f660.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467088d0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c3f780_32 *v2;
    struct s_144c3f780_33 *v3;
    struct s_144c3f780_34 *v4;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c3f780_32 *)local_20;
    v3 = (struct s_144c3f780_33 *)sub_144eae890(v2->f0x110_32);
    if (v3 != NULL) {
        v4 = (struct s_144c3f780_34 *)sub_144e726b0(v3->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x369_8 = 1;
            if (this->f0x98_8 == 0) {
                sub_14065de60(((struct s_14065de60_0 *)(v2)), this);
                this->f0x98_8 = 1;
            }
        }
    }
    return;
}
