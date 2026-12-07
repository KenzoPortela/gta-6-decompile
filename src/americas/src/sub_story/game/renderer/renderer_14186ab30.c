#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab30.h"

int8_t sub_14186ab30(uint128_t a1, float a2)
{
    return 0.001f > as_f32((uint32_t)(insert128(a1, as_u32(as_f32((uint32_t)a1) - a2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}
