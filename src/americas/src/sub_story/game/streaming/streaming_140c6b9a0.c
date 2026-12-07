#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"

void sub_140c6b9a0(struct s_140c6b9a0_0 *a1, struct s_140c6b9a0_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;

    a2->f0x20_64 = 8;
    v1 = a1->f0x8_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 9 : (uint64_t)a1 + (uint64_t)v1 * 20 + 12;
    v3 = *(uint8_t *)v2;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    a2->f0x28_64 = (v3 == 0 ? v2 + 1 : v4 + ((uint64_t)v3 << 2)) - (uint64_t)a1;
    return;
}
