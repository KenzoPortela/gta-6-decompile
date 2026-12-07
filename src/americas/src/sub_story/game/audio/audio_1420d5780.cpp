#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5780.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f8a70::vf15()
{
    uint16_t v1, v2, v3;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        sub_144de2690(((struct class_1465f7e20 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
    }
    v2 = this->f0xb6_16;
    if (v2 != 0xffff) {
        sub_144de2690(((struct class_1465f7e20 *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
    }
    v3 = this->f0xb8_16;
    if (v3 == 0xffff) {
        return;
    }
    sub_144de2690(((struct class_1465f7e20 *)(v3 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)))); return;
}
