#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d45e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f84d0::vf15()
{
    uint16_t v1, v2;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        sub_144de2690(((struct class_1465f7e20 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
    }
    v2 = this->f0xb6_16;
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        sub_144de2690(((struct class_1465f7e20 *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)))); return;
    }
    return;
}
