#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f33120.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"

void sub_145f33120(struct s_145f33120_0 *a1, uint128_t a2)
{
    a1->f0x2ac_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    return;
}
