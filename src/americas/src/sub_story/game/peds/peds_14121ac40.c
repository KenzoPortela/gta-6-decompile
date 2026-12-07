#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121ac40.h"

float sub_14121ac40(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    return f32_max_x86(as_f32((uint32_t)(a4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a4));
}
