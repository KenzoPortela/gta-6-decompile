#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7d3b0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void sub_142b7d3b0(void *a1, struct s_142b7d3b0_1 *a2, float a3, float a4)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    uint8_t local_68[48];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v1, v4, v3, v2);
    *(float_u *)local_68 = a4 * *(float_u *)sub_144fb42c0(a1, local_68) / a3;
    sub_14524fc10(a1, a2, local_68);
    return;
}
