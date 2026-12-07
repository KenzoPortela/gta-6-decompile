#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"

void class_146719cd0::vf0()
{
    uint64_t rbx;
    uint32_t v1, v2, v3;

    if (this->f0x31_8 != 0) {
        return;
    }
    v1 = (rbx & 0xffffffffffffff00) | this->f0x30_8;
    v2 = this->f0xc_32;
    if ((this->f0x20_64 | this->f0x10_64) == 0) {
        v3 = this->f0x8_32;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)this->f0x28_64))(((char *)((void *)this)) + 16);
    }
    this->f0x30_8 = (uint8_t)sub_1409d3e70(v3 + v2, v1);
    return;
}
