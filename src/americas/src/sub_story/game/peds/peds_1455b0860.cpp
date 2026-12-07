#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0860.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"

int32_t class_146505270::vf6(uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = v2 >> 5;
    v4 = this->f0x38_64 + ((uint64_t)v3 << 2);
    v5 = atomic_or32(v4, (uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return v3;
}
