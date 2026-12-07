#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f820.h"
#include "americas/src/sub_story/game/task/ai_140e4fa50.h"
#include "americas/src/sub_story/game/task/ai_140e4fdc0.h"

void sub_141a4f820(struct s_141a4f820_0 *a1, uint128_t a2)
{
    uint128_t local_28;

    a1->f0x94_f32 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))) * (float)(int64_t)(uint64_t)*(uint32_u *)a1->f0x80_64;
    a1->f0x9c_32 = 0;
    sub_140e4fa50(a1, 0.0);
    sub_140e4fdc0(a1->f0x78_64, a1->f0x88_32, &local_28, a1->f0x9c_32);
    *(uint128_t *)((void *)a1 + 64) = local_28;
    return;
}
