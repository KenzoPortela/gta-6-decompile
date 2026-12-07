#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4a20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f86b0::vf15()
{
    uint32_t v1, v2;

    if (this->f0x10c_32 != 0) {
        v1 = 0;
        do {
            sub_144de2690(((struct class_1465f7e20 *)(*(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v1 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < this->f0x10c_32);
    }
    return;
}
