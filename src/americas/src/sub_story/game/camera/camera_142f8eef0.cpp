#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8eef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/camera/camera_141c01360.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"

uint64_t class_1463b5c60::vf20(struct s_140de5aa0_34 *a2)
{
    uint64_t v1;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf20(a2);
    v1 = ((uint64_t)(sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, 0x84a28c5b)));
    if (v1 == 0) {
        v1 = this->vt->vf10(this);
        if (v1 != 0 && *(uint8_t *)(v1 + 48) == 4) {
            v1 = ((uint64_t)(sub_142f7bf70(this, ((struct s_1400016d0_33 *)(v1)), 0x84a28c5b, 0, 0)));
        }
    }
    return v1;
}
