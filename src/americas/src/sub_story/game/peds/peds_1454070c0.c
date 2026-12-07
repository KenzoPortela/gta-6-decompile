#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454070c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t sub_1454070c0(struct s_1454070c0_0 *a1, uint16_t a2)
{
    float v1, v8;
    struct s_1454070c0_0 *v2;
    struct s_1454070c0_32 *v3;
    uint32_t v4;
    void *v5;
    uint128_t v6;
    uint64_t v7;

    v1 = a1->f0x48_f32;
    if (!(v1 > 0.0f)) {
        v2 = a1;
        v3 = (void *)a1 + 16;
        return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v3->f0xd_8);
    }
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        v2 = a1;
        v3 = (void *)a1 + 16;
        return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v3->f0xd_8);
    }
    v5 = (void *)a1->f0x8_64;
    v6 = sub_1451e9e50(a2, 0.0f, v1, 0x4e161cbe);
    v7 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
    for (;;) {
        v8 = as_f32((uint32_t)v6) - *(float_u *)v5;
        v6 = insert128(v6, as_u32(v8), 0, 32);
        if (0.0f >= v8) break;
        if (v7 == 20) {
            v2 = (struct s_1454070c0_0 *)__clobbered_rcx;
            v3 = (void *)a1 + 16;
            return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v3->f0xd_8);
        }
        v5 = v5 + 20;
        v7 = v7 - 20;
    }
    v3 = v5 + 4;
    v2 = (struct s_1454070c0_0 *)__clobbered_rcx;
    return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v3->f0xd_8);
}
