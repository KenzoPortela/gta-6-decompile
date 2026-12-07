#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140078f00.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"

int32_t class_1465f4fc0__vf1(struct class_1465f4fc0 *self, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    self->f0x8_32 = a2;
    self->f0x200c_64 = 0;
    self->f0x2014_32 = 0;
    self->f0x1ff8_64 = 0;
    self->f0x2004_32 = a3;
    self->f0x2008_32 = a4;
    if (__builtin_expect(!!(a4 < 0x5dc1), 0)) {
        v1 = 0x5dc0;
    } else if (a4 > 0x7d00) {
        v1 = a4 > 0xac44 ? (uint32_t)0xbb80 : 0xac44;
    } else {
        v1 = 0x7d00;
    }
    self->f0xc_32 = v1;
    self->f0x201c_64 = 0;
    self->f0x2018_16 = 1;
    self->f0x2000_32 = 0;
    self->f0x2024_32 = 0;
    self->f0x1f70_64 = 0;
    *(uint128_u *)((void *)self + 8072) = 0;
    self->f0x1f68_32 = 0xffffffff;
    self->f0x1fb8_64 = 0;
    *(uint128_u *)((void *)self + 8092) = 0;
    self->f0x1fac_8 = 0;
    *(uint128_u *)((void *)self + 8144) = 0;
    self->f0x1fb0_32 = 0xffffffff;
    self->f0x1ff4_8 = 0;
    *(uint128_u *)((void *)self + 8164) = 0;
    return 1;
}
