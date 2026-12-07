#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f760.h"
#include "americas/src/sub_story/game/task/ai_140e4fa50.h"
#include "americas/src/sub_story/game/task/ai_140e4fcb0.h"
#include "americas/src/sub_story/game/task/ai_140e4fce0.h"
#include "americas/src/sub_story/game/network/network_141a4f820.h"

void sub_141a4f760(struct s_141a4f760_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    float v2;

    a1->f0xce_8 = 1;
    *(v256_u *)((void *)a1 + 164) = *(v256_u *)a2;
    a1->f0xc4_f32 = a3;
    a1->f0xc8_32 = (uint32_t)sub_140e4fcb0(a1->f0xcc_8);
    v1 = sub_140e4fce0(a1);
    sub_141a4f820(a1, v1);
    a1->f0x90_32 = 0;
    v2 = (1.0f - as_f32((uint32_t)v1)) * a3 * a1->f0xc8_f32;
    a1->f0x8c_32 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v2 < 0.0001f), 0, 32) & (uint128_t)as_u32(a1->f0x94_f32 / v2);
    a1->f0x64_32 = 3;
    return;
}
