#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cf8f0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

int8_t class_1465f6fc0::vf1(uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    this->f0x11_8 = 0;
    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if (__builtin_expect(!!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v1 >> 6) << 3) + 8) >> (v1 & 0x3f)) & 1), 0)) {
                v3 = v2 + 1;
                this->f0x11_8 = v3;
                v2 = v3;
            }
            v4 = (uint32_t)v1 + 1;
            v1 = v4;
        } while (a2 != v4);
    }
    this->vf3();
    this->f0x20_64 = 0x3f800000;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return 1;
}
