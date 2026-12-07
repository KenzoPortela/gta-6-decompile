#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d6930.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t class_1465f8e30::vf16(uint64_t a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 9;
    } else {
        v2 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))), ((void *)(a2)), (this->f0xf8_8 & 0x20) >> 5, a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
    }
    return v2;
}
