#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d91f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

int32_t sub_1406d91f0(struct s_1406d91f0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    int64_t v3, v4, v5;

    v1 = a1->f0xb0_64;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0xb0_64 = v2;
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = a2;
    v5 = v3 / v4;
    if ((int32_t)v5 != v5) __trap("de");
    return v3 % v4;
}
