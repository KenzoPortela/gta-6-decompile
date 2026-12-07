#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cfaf0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int32_t class_146545240::vf15(struct s_14002d130_34 *a2)
{
    struct s_1411cfaf0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411cfaf0_32 *)sub_14515d910(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || a2->f0x156_8 != 1) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x94_32 > 0;
    }
    return v2;
}
