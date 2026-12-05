#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140696470.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1406965c0.h"
#include "unsorted/1413eebf0.h"
#include "unsorted/144767e20.h"

void sub_140696470(struct s_140696470_0 *a1, uint16_t a2, float a3, uint128_t a4)
{
    float v1, v3;
    bool v2;
    uint128_t v4;

    v1 = a1->f0xa0_f32;
    a1->f0xa0_f32 = a3;
    v2 = a2 == 0;
    if (v2) {
        v3 = as_f32(as_u32(a3) ^ 0x80000000);
    } else {
        v3 = a3;
    }
    *(float_u *)((void *)a1 + ((uint32_t)a2 << 5) + 124) = v3 + *(float_u *)((void *)a1 + ((uint32_t)(uint16_t)(1 - (uint32_t)(uint8_t)a2) << 5) + 124);
    if (v2) {
        v4 = (uint128_t)as_u32(v1 - a3);
    } else {
        v4 = 0;
    }
    sub_140696520(a1);
    sub_1406965c0(a1, v4, a4, a1->f0xe8_32);
    sub_1402b3f60(a1, 0); return;
}

void sub_140696520(struct s_140696520_0 *a1)
{
    uint32_t v1, v4;
    struct s_140696520_32 *v2;
    uint64_t v3;
    float v5;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140696520_32 *)a1->f0x48_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    do {
        v4 = *(uint32_u *)((void *)a1 + 96 + ((uint32_t)v2->f0xe4_16 << 5) + 28);
        if ((v2->f0xdc_8 & 8) != 0) {
            sub_144767e20(v2, v4);
        } else {
            sub_1413eec70(v2, v4);
        }
        if ((v2->f0xdc_8 & 4) != 0) {
            v5 = v2->f0xe0_f32;
            v2->f0xe0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & (uint128_t)as_u32(f32_min_x86(a1->f0xa0_f32, v5));
        }
        v2 = (void *)v2 + 288;
        v3 = v3 - 288;
    } while (v3 != 0);
    return;
}
