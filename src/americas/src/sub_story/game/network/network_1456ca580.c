#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca580.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"

uint128_t sub_1456ca580(struct s_14002f7d0_0 *a1, uint128_t a2)
{
    return sub_14002f7d0(a1, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)a2))), 0, 32));
}
