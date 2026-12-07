#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbf1c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/audio/audio_1400f63b0.h"

int32_t class_14631cdd0::vf95(uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)this->vf97(a2) != 0), 0)) {
        v1 = ((*(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 4) >> 8) + 1) & 0x1f;
        v2 = v1;
    } else {
        v2 = 0;
    }
    return v2;
}
