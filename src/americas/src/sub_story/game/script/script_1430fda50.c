#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fda50.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

uint64_t sub_1430fda50(struct s_1430fda50_0 *a1, struct s_1430fda50_1 *a2)
{
    uint64_t rax;
    float v1;

    v1 = a2->f0x8_f32 - a1->f0x8_f32;
    return (rax & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 3.0f);
}
