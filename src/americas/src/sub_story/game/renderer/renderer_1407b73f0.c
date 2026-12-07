#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b73f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"

void sub_1407b73f0(struct s_1407b73f0_0 *a1, uint128_t a2, struct s_140c74080_1 *a3, struct s_140c74080_2 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5;

    v1 = a6;
    v2 = a5;
    v3 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    sub_140c73d40(v3, a3, a4, a1, v2, v1);
    v4 = *(uint128_t *)((void *)a3 + 48);
    v5 = (uint32_t)v3;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)((void *)a4 + 48), v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    return;
}
