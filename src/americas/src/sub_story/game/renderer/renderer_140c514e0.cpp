#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c514e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"

void sub_140c514e0(struct class_1463d21c0 *a1, struct s_140c514e0_1 *a2)
{
    struct s_140c514e0_32 *v1;
    uint64_t local_38;
    uint8_t local_30[32];

    ((struct class_1463d21c0 *)(a1))->sub_140c51540();
    v1 = (struct s_140c514e0_32 *)sub_144e62f40(((void *)(a2->f0x10_64)));
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1431a2610;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14521d610(((struct s_14521d610_0 *)(v1->f0x68_64)), ((struct s_140045f20_0 *)(local_30)));
    return;
}

void class_1463d21c0::sub_140c51540()
{
    this->f0xf8_8 = 0;
    this->f0xec_32 = 0;
    this->f0xf4_32 = 0;
    this->f0xe8_8 = this->f0xe8_8 & 1;
    return;
}
