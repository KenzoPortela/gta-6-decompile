#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143283f80.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void class_1463def08::sub_143283f80()
{
    uint8_t local_40[20];

    if ((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0) {
        ((struct class_1463def10 *)(*(uint64_u *)&g_14ab7f990))->sub_140980830(((struct s_140980830_1 *)(local_40)));
        this->f0x8_32 = *(uint32_u *)&local_40[16] + 7;
    }
    return;
}
