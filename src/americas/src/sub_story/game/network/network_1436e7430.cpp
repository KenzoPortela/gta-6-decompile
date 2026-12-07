#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e7430.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_141a1fee0.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/task/ai_1436a5480.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436e7570.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_1464a5a50::vf60(struct s_1436a5480_32 *a2)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf60(a2);
    sub_1422dc2f0(((struct s_14042d0f0_0 *)(a2->f0xc40_64)), 1000.0f);
    v1 = ((uint64_t)(sub_144f200a0(this->f0x58_32)));
    if (v1 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1436e7570;
        local_38 = v1;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    }
    return v1;
}
