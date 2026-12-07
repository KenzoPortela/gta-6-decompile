#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14102a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"

int8_t class_1463fc300::vf7()
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x580000) {
        v2 = 1;
    } else {
        v3 = this->vf35();
        v2 = (uint32_t)v3 == 22;
    }
    return v2;
}

uint64_t class_1463fc300::vf35()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint8_t v4;

    v1 = this->f0xd0_32;
    v2 = this->f0x598_64;
    v3 = ((uint32_t)v2 >> 8) & 1;
    if ((((int32_t)(v1 << 7) > 201326591) | (uint8_t)v3) == 0) {
        v4 = (uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v1);
    } else {
        v4 = 1;
    }
    if ((v1 & 0x1fc0000) == 0x500000 || v4 == 0) {
        v5 = 20;
    } else if (this->f0x4c8_64 == 0 || this->f0x740_64 != 0) {
        v5 = ((uint64_t)!((v2 >> 37) & 1) << 1) + 20;
    } else {
        v5 = 20;
    }
    return v5;
}
