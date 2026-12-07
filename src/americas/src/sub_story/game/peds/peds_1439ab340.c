#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab340.h"

uint128_t sub_1439ab340(float a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a1), insert128(0x3f800000, as_u32(1.0f / a1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
