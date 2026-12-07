#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca320.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"

uint64_t class_14641c040::vf5()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(this->f0x58_64 + 156))));
    if (v1 == 0) {
        return v1;
    }
    return sub_140dd2c90(((void *)(v1)));
}
