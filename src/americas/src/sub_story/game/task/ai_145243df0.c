#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"

float sub_145243df0(struct s_145243df0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (a1->f0x148c_8 != 0 || a1->f0x1476_8 == 1) {
        sub_14002fc40(a1);
    }
    v1 = a2 - 1;
    if (v1 > 4) {
        v2 = 0.0f;
    } else {
        switch ((uint64_t)v1) {
        case 0: case 4:
            v2 = a1->f0x1438_f32;
            break;
        case 1:
            v2 = a1->f0x143c_f32;
            break;
        case 2:
            v2 = a1->f0x1440_f32;
            break;
        case 3:
            v2 = a1->f0x1444_f32;
            break;
        default:
            __unreachable();
        }
    }
    ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
    return as_f32((uint32_t)v3) + v2;
}

float sub_145243e90(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1;
    struct s_145243e90_32 *v2;
    float v3, v4, v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_145243e90_32 *)sub_145243f40(a1, (uint32_t)a2 < 5 ? (uint32_t)(a2 + 1) : 5);
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v1 = v2->f0x14_32;
        } else {
            v3 = v2->f0x10_f32;
            v4 = v2->f0x14_f32;
            v5 = f32_fma(v3 - v4, as_f32((uint32_t)a3), v4);
            v1 = as_u32(v5);
            if (v5 > v3 || v4 > v5 || v5 > v4 || v3 > v5) {
                if (!(v3 > v4)) {
                    v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v5 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v4, v5)));
                } else {
                    v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v5 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v3, v5)));
                }
            }
        }
    }
    return as_f32(v1);
}

void *sub_145243f40(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    return a1 + (v1 < 5 ? (uint64_t)v1 * 336 + 968 : 1304);
}

float sub_145243f60(struct s_145243f60_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (a1->f0x148c_8 != 0 || a1->f0x1476_8 == 1) {
        sub_14002fc40(a1);
    }
    v1 = a2 - 1;
    if (v1 > 4) {
        v2 = 0.0f;
        ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
        return as_f32((uint32_t)v3) + v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a1->f0x1474_8 != 0) {
            v2 = a1->f0x1424_f32;
            ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
            return as_f32((uint32_t)v3) + v2;
        }
        break;
    case 1:
        v2 = *(float_u *)((void *)a1 + (((uint32_t)a1->f0x1474_8 ^ 1) << 4) + 5160);
        ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
        return as_f32((uint32_t)v3) + v2;
    case 2:
        v2 = *(float_u *)((void *)a1 + (((uint32_t)a1->f0x1474_8 ^ 1) << 4) + 5164);
        ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
        return as_f32((uint32_t)v3) + v2;
    case 3:
        v2 = *(float_u *)((void *)a1 + (((uint32_t)a1->f0x1474_8 ^ 1) << 4) + 5168);
        ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
        return as_f32((uint32_t)v3) + v2;
    case 4:
        if (a1->f0x1474_8 != 0) {
            v2 = a1->f0x1424_f32;
        } else {
            v2 = 0.0f;
        }
        ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
        return as_f32((uint32_t)v3) + v2;
    default:
        __unreachable();
    }
    v2 = 0.0f;
    ((float (*)(FD_ANYARGS))sub_145243e90)(a1->f0x28d8_64, a2, a3,   &v3);
    return as_f32((uint32_t)v3) + v2;
}
