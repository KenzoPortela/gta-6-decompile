#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6f5b0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/animation/animation_144c6ec10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146711fd0::vf42(struct s_140b37f20_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t local_20;

    if (a3 != 0) {
        return;
    }
    if (0.0f > a2->f0x474_f32 * a2->f0x470_f32) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
            v2 = (void *)local_20;
            if (v2 != NULL) {
                VCALL(v2, 64)(v2, ((char *)((void *)this)) + 192, 0); return;
            }
        }
    }
    return;
}
