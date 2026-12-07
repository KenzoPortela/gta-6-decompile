#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f40b10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8120.h"

uint64_t class_1465f7e20::vf7()
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = (this->f0x23b_8 & 0x40) >> 6;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((((int16_t)this->f0x234_16 > -1) | v1) != 1 || this->f0x232_16 != 0xffff) {
        return v2;
    }
    return ((uint64_t)(sub_1454d8120(((struct s_14147e780_42 *)(this)), 0.0f)));
}
