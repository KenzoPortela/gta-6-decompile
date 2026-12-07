#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"

void class_1461a3e80::sub_14597f1c0()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x184_32;
    v2 = this->f0x1a0_32;
    this->f0x1a4_32 = v1;
    this->f0x1a8_32 = v2;
    this->f0x1ac_32 = v1;
    if (__builtin_expect(!!(this->f0x22a_8 == 1 && this->f0x231_8 == 1 && this->f0x214_32 == 0), 0)) {
        v3 = this->f0x194_32;
        this->f0x1a4_32 = v3;
        this->f0x1a8_32 = v3;
        this->f0x1ac_32 = v3;
        return;
    }
    if (this->f0x230_8 != 0 || this->f0x4c0_32 == 1) {
        this->f0x1a8_32 = v1;
    }
    return;
}
