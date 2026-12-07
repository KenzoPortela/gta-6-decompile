#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144897030.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

void *class_14668a620::vf4(void *a2)
{
    uint32_t v1, v2;

    v1 = this->f0x18_64;
    v2 = this->f0x20_64;
    if (v1 != 0) {
        if (v2 == 0) {
            v2 = v1;
        } else {
            v2 = (uint16_t)v1 < (uint16_t)v2 ? v1 : v2;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
