#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/audio/audio_1400f63b0.h"

uint64_t class_14631cdd0::vf94(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)this->vf97(a2) != 0), 0)) {
        v1 = (*(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 4) >> 8) + 1;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v1 & 0x1f) != 0);
    } else {
        v2 = 0;
    }
    return v2;
}
