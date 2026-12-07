#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140696470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767e20.h"

void sub_140696470(struct s_140696470_0 *a1, uint16_t a2, float a3, uint128_t a4)
{
    float v1, v5;
    uint64_t v2, v3;
    bool v4;
    uint128_t v6;

    v1 = a1->f0xa0_f32;
    a1->f0xa0_f32 = a3;
    v2 = (uint32_t)(uint16_t)(1 - (uint32_t)(uint8_t)a2) << 5;
    v3 = (uint32_t)a2 << 5;
    v4 = a2 == 0;
    if (v4) {
        v5 = as_f32(as_u32(a3) ^ 0x80000000);
    } else {
        v5 = a3;
    }
    *(float_u *)((void *)a1 + v3 + 124) = v5 + *(float_u *)((void *)a1 + v2 + 124);
    if (v4) {
        v6 = (uint128_t)as_u32(v1 - a3);
    } else {
        v6 = 0;
    }
    sub_140696520(a1);
    sub_1406965c0(a1, v6, a4, a1->f0xe8_32);
    sub_1402b3f60(a1, 0); return;
}

void sub_140696520(struct s_140696520_0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    struct s_140696520_32 *v3;
    uint64_t v4;
    float v6;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 96;
    v3 = (struct s_140696520_32 *)a1->f0x48_64;
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    do {
        v5 = *(uint32_u *)(v2 + ((uint32_t)v3->f0xe4_16 << 5) + 28);
        if ((v3->f0xdc_8 & 8) != 0) {
            sub_144767e20(v3, v5);
        } else {
            sub_1413eec70(v3, v5);
        }
        if ((v3->f0xdc_8 & 4) != 0) {
            v6 = v3->f0xe0_f32;
            v3->f0xe0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & (uint128_t)as_u32(f32_min_x86(a1->f0xa0_f32, v6));
        }
        v3 = (void *)v3 + 288;
        v4 = v4 - 288;
    } while (v4 != 0);
    return;
}
