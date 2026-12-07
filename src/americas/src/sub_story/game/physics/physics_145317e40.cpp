#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145317e40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/physics/physics_145317e90.h"

uint128_t class_146544f20::vf0(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_145317e90)(this->f0x40_64, this->f0x30_32, a3, a2,   &v2);
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a2 = 0;
    }
    if (this->f0x54_8 == 1) {
        return sub_144e9ec20(a2, a3);
    }
    return v2;
}
