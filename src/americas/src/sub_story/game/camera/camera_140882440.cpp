#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140882440.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

uint64_t class_1465cebc0::vf2(struct class_14651e490 *a2, float a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1402007f0(a2, 1, 6, 0x92c3d102, a3, 0);
        v2 = this->f0x10_32;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1402007f0(a2, 1, 6, 0xa85e2766, a3, 0);
        v2 = this->f0x10_32;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1402007f0(a2, 1, 6, 0x9de73e3d, a3, 0);
        v2 = this->f0x10_32;
    }
    if (((uint8_t)v2 & 8) != 0) {
        v2 = sub_1402007f0(a2, 1, 6, 0x6524cb2b, a3, 0);
    }
    return v2;
}
