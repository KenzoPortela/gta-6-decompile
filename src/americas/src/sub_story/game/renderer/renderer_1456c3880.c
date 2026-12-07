#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3880.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1404c7b10.h"

int8_t sub_1456c3880(struct s_1456c3880_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    v256_t v2, v3;
    uint128_t v4;

    v1 = a1->f0x18_64;
    v2 = zext256_64((uint64_t)&a1->f0x18_64 ^ a2);
    v3 = and256(v_shuffle64x4(v2, v2, 0, 0, 0, 0), *(v256_u *)&g_14616f6a0);
    v4 = trunc128_256(v3) | extract128_256(v3, 128);
    v5 = v4 | v_shuffle32x4(v4, v4, 2, 3, 2, 3);
    a1->f0x18_64 = v5;
    return v1 != v5;
}
