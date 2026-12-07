#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"

uint64_t sub_1413eebf0(struct s_1413eebf0_0 *a1, struct s_1413eebf0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_28;

    sub_140696c40(a1, &local_28, a3, (uint16_t)(uint32_t)(a3 >> 32));
    v1 = local_28;
    a2->f0xe0_64 = v1;
    if (__builtin_expect(!!((a2->f0xdc_8 & 4) != 0), 0)) {
        a2->f0xe0_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f) & as_u32(f32_min_x86(a1->f0xa0_f32, as_f32((uint32_t)v1)));
    }
    return sub_1413eec70(a2, *(uint32_u *)((void *)a1 + ((uint32_t)(uint16_t)(a3 >> 32) << 5) + 124));
}

uint64_t sub_1413eec70(struct s_1413eec70_0 *a1, float a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = a1->f0xe0_32;
    v2 = (uint64_t)a1->f0xe4_16 << 32;
    if (v2 != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a1->f0xe8_f32 = as_f32((uint32_t)v1) + a2;
    a1->f0xec_32 = 0x20000;
    return v2;
}
