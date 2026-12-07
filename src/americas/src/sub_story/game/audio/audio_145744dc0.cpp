#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744dc0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/network/network_141237f00.h"

int8_t class_14655d0b0::vf4(struct s_145744dc0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_141237f00(this, a2) == 0 || this->f0x8_32 != a2->f0x8_32 || this->f0xc_32 != a2->f0xc_32 || this->f0x10_32 != a2->f0x10_32 || this->f0x14_32 != a2->f0x14_32 || this->f0x18_32 != a2->f0x18_32 || this->f0x1c_32 != a2->f0x1c_32 || this->f0x20_32 != a2->f0x20_32 || this->f0x24_32 != a2->f0x24_32 || this->f0x28_32 != a2->f0x28_32 || this->f0x2c_32 != a2->f0x2c_32 || this->f0x30_32 != a2->f0x30_32 || this->f0x38_8 != a2->f0x38_8) {
        v1 = 0;
    } else {
        v2 = this->f0x34_32;
        v1 = v2 == a2->f0x34_32;
    }
    return v1;
}
