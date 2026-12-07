#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144060780.h"

int8_t sub_144060780(uint128_t a1, float a2)
{
    return 1e-6f > as_f32((uint32_t)(insert128(a1, as_u32(as_f32((uint32_t)a1) - a2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}
