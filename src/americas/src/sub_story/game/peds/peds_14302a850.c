#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302a850.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

float sub_14302a850(uint128_t a1)
{
    float v1, v2, v3;

    v1 = 1.0f / f32_fma(as_f32((uint32_t)a1), 0.3275911f, 1.0f);
    v2 = f32_fma(v1, f32_fma(v1, f32_fma(v1, f32_fma(v1, -1.0614054f, 1.4531521f), -1.4214138f), 0.28449672f), -0.2548296f);
    v3 = f32_fma(v2, as_f32((uint32_t)as_u128(expf(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))) * as_f32((uint32_t)a1)))) * v1, 1.0f);
    return v3;
}

int32_t sub_14302a8f0(float a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6;
    float v2, v4;
    bool v7;

    v1 = a2 - 1;
    v2 = 2.1213202f / (float)(int64_t)(uint64_t)a2;
    v3 = 0xffffffff;
    v4 = 0.0f;
    for (;;) {
        v5 = v3 + 1;
        if (v5 >= v1) {
            v6 = v1;
            break;
        }
        v4 = v2 + v4;
        v7 = !(as_f32((uint32_t)sub_14302a850(v4)) >= a1);
        if (!v7) {
            v6 = v5 + v7;
            break;
        }
        v3 = v5;
    }
    return v6;
}

void sub_14302a970(struct s_140b48d50_1 *a1, struct s_14302a970_1 *a2, struct s_140b490b0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = a2->f0x10_16;
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    if (v1 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if ((uint8_t)sub_140b48d50(a2->f0x8_64 + v4, a1) != 0) {
            *(uint64_u *)(v3 + ((uint64_t)v5 << 3)) = a2->f0x8_64 + v4;
            v5 = v5 + 1;
        }
        v6 = v6 + 1;
        v4 = v4 + 40;
    } while (v6 < a2->f0x10_16);
    if (v5 != 0) {
        sub_140b490b0(*(uint64_u *)(v3 + ((uint64_t)(uint32_t)sub_14302a8f0(sub_140b48ce0(1.0f), v5) << 3)), a1, a3); return;
    }
    return;
}
