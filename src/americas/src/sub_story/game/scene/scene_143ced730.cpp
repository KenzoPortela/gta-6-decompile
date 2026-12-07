#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ced730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/scene/scene_143ced6c0.h"

void class_146542e10::vf1(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint32_t local_14;

    local_14 = 0;
    if ((uint8_t)sub_140656e40(a3, this->f0x8_32, this->f0xc_32, &local_14) == 0) {
        return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), this->f0x10_32, local_14); return;
}
