#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488c0a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_14488bea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14488c100.h"

void class_146687600::vf7()
{
    uint64_t local_28;
    uint8_t local_20[32];

    if ((this->f0x6d_8 & 2) != 0) {
        local_28 = (uint64_t)this;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_14488c5f0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_140242550(local_20);
    }
    return;
}
