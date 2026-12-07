#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4d80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f8980::vf15()
{
    int8_t v1, v2;
    int64_t v3;
    int16_t v4;
    void *v5;

    v1 = this->f0x224_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 180);
        if (v4 != 0xffff) {
            v5 = (void *)(v4 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            sub_144de2690(((struct class_1465f7e20 *)(v5)));
            v2 = this->f0x224_8;
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
