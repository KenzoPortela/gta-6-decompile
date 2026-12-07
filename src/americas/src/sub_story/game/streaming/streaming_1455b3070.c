#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3070.h"

uint64_t sub_1455b3070(float a1)
{
    uint32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_round_floor(a1));
    v2 = v1 + 51219456;
    return (uint32_t)(((v2 > -1 ? v2 : v1 + 51219967) >> 9) + -100000);
}
