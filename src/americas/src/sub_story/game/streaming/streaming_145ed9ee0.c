#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ee0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1404c7b10.h"

uint64_t sub_145ed9ee0(struct s_145ed9ee0_0 *a1, void *a2)
{
    v256_t v1, v2;
    uint128_t v3;
    uint64_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = zext256_64((uint64_t)&a1->f0x18_64 ^ a1->f0x18_64);
    v2 = and256(v_shuffle64x4(v1, v1, 0, 0, 0, 0), *(v256_u *)&g_14616f6a0);
    v3 = trunc128_256(v2) | extract128_256(v2, 128);
    v4 = v3 | v_shuffle32x4(v3, v3, 2, 3, 2, 3);
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == *(uint64_u *)a2);
}
