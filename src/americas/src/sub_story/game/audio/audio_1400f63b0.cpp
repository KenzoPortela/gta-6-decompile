#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f63b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"

int8_t class_14631cdd0::vf97(uint32_t a2, uint64_t x1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 0x38435352), 0)) {
        return *(uint8_t *)(v1 + 4) != 0;
    }
    return 0;
}
