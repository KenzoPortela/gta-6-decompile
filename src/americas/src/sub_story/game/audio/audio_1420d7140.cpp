#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7140.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f8f20::vf15()
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x1a4_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x1a0_32) {
        return;
    }
    v2 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)(this->f0x1ad_8 == 0 ? (uint32_t)v1 : (uint32_t)v1 & 1) << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
    sub_144de2690(((struct class_1465f7e20 *)(v2))); return;
}
