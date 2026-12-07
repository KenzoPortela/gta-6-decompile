#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e96440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/control/control_142147a30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146713480::vf40(struct s_145e96440_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_145e96440_32 *v2;
    struct s_145e96440_33 *v3;
    struct s_141286820_0 *v4;
    uint64_t local_28;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_145e96440_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e96440_33 *)sub_1450fb340(v2->f0x110_32);
    if (v3 != NULL && (int8_t)a2->f0x496_8 >= 0) {
        if (a2->f0x468_f32 >= 0.0f) {
            v4 = (struct s_141286820_0 *)sub_1450bcca0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141286820(v4, *(uint32_u *)(this->f0x8_64 + 56), 10, 0); return;
            }
        }
    }
    return;
}
