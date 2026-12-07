#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c7e650.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_141904330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int8_t class_146701b30::vf36(struct s_140051d40_34 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    uint8_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = this->f0x88_64;
    v2 = sub_141904330(((struct class_1463cda20 *)(this->f0x48_64)), v1, a2, ((void *)(a3)));
    if ((uint8_t)v2 != 0) {
        this->f0x88_64 = v1 | 0x2000000;
        return 1;
    }
    v3 = this->f0x11c_32;
    v4 = this->f0x118_8;
    if (((v3 == 0) & v4) != 1) {
        if ((v4 & (v3 == 3)) != 1) {
            return 1;
        }
    } else if (a2->f0x30_8 == 4) {
        v5 = ((uint64_t)(sub_144eaa5a0(a2->f0x9c_32)));
        return v5 == 0;
    }
    return 0;
}
