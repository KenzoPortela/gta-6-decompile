#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebdc60.h"

float sub_145ebdc60(uint128_t a1)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(exp2f(a1))) * 0.18f;
    return v1;
}
