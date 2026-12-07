#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144455fd0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"

int32_t class_14651ccc0::sub_144455fd0()
{
    uint64_t rbx;
    uint8_t v1;
    uint8_t local_14[12];

    v1 = this->f0x1a_8 & 0x20;
    if (v1 != 0) {
        *(uint8_t *)local_14 = 1;
        *(uint64_u *)&local_14[4] = 0;
        sub_1454357e0(this, 0, ((struct s_1454357e0_2 *)(local_14)));
    }
    return (rbx & 0xffffffffffffff00) | (v1 >> 5);
}
