#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9150.h"
#include "americas/src/sub_story/game/script/script_145207da0.h"
#include "americas/src/sub_story/game/script/script_145207de0.h"

void sub_1412a8bb0(void *a1, struct s_1412a8bb0_1 *a2, struct s_1412a8bb0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_1412a8bb0_32 *v3;
    void *v7;
    float v8, v10;
    bool v9, v11;
    uint16_t local_5c;
    uint16_t local_5a;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1412a8bb0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_1412a9090(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        v9 = f32_unordered(v8, -1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v8, -1.0f) || v9), 0)) {
            local_5a = f32_to_i32_trunc(v8);
            sub_1412a8ca0(a3, &local_5a);
        }
        v10 = *(float_u *)(v7 + 60);
        v11 = f32_unordered(v10, -1.0f);
        if (f32_lessgreater(v10, -1.0f) || v11) {
            local_5c = f32_to_i32_trunc(v10);
            sub_1412a8ca0(a3, &local_5c);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_1412a8ca0(struct s_1412a8ca0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 == v1) {
        __trap("bp");
    }
    v3 = a1->f0xc_32;
    v4 = v3 + 1;
    *(uint16_u *)((void *)a1 + ((uint64_t)v3 << 1) + 16) = *(uint16_u *)a2;
    a1->f0xc_32 = v4 - (v4 >= v1 ? v1 : 0);
    a1->f0x4_32 = v2 + 1;
    return;
}

void sub_1412a8d20(void *a1, struct s_1412a8d20_1 *a2, struct s_1412a8d20_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_1412a8d20_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1412a8d20_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(v8 + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if (__builtin_expect(!!((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) != 0), 0)) {
            sub_1412a9090(a2, v7);
        } else {
            sub_1412a8ec0(a2, v7);
        }
        v11 = *(float_u *)(v7 + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(v12 + 32);
            local_98 = v14;
            sub_14034f550(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v15 = *(float_u *)(v7 + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(v16 + 32);
            local_b8 = v18;
            sub_14034f550(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), a3, a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_1412a8ec0(struct s_1412a8ec0_0 *a1, struct s_1412a8ec0_1 *a2)
{
    float v1;
    uint32_t v2, v4, v8;
    struct s_1412a8ec0_32 *v3;
    int16_t v5;
    void *v6, *v14;
    uint64_t v7, v11, v15, v16;
    uint128_t v9, v10, v12, v13;
    struct s_1412a8ec0_33 *v17;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_1412a8ec0_32 *)a1->f0x10_64;
    local_d8 = (uint64_t)a2;
    v4 = v3->f0x0_32;
    v5 = f32_to_i32_trunc(v1);
    if (__builtin_expect(!!((uint16_t)sub_1412a9020(v4, v3->f0x4_32, v1, v2) <= v5), 0)) {
        return;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v8 = v4;
    v9 = (uint128_t)as_u32(v1);
    v10 = v2;
    v11 = v5;
    for (;;) {
        v12 = *(uint128_u *)&a1->f0x18_64;
        v13 = *(uint128_t *)v6;
        v14 = (void *)(*(uint64_u *)a1->f0x18_64 + v7);
        local_98 = *(uint128_t *)(v6 + 32);
        local_88 = v13;
        local_a8 = v12;
        if (__builtin_expect(!!((uint8_t)sub_1412a9050(&local_88, &local_98, &local_a8, v14) == 0), 0)) {
            v15 = a1->f0x8_64;
            v16 = a1->f0x30_64;
            *(ptr_u *)local_d0 = v14;
            *(uint64_u *)&local_d0[8] = v15;
            *(uint64_u *)&local_d0[16] = (uint64_t)(v12 >> 64);
            *(uint8_t *)&local_d0[24] = 0;
            *(uint64_u *)&local_d0[32] = v16;
            sub_1412a9150(v3, local_d0);
            v17 = (struct s_1412a8ec0_33 *)local_d8;
            v3 = (struct s_1412a8ec0_32 *)a1->f0x10_64;
            v8 = v3->f0x0_32;
            v9 = v17->f0xc_32;
            v10 = v17->f0x1c_32;
            v6 = (void *)a1->f0x0_64;
        }
        v11 = v11 + 1;
        if (v11 < (uint16_t)sub_1412a9020(v8, v3->f0x4_32, v9, v10)) {
            v7 = v7 + 160;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1412a9020(uint32_t a1, uint32_t a2, float a3, float a4)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = f32_to_i32_trunc(a3);
    v2 = a1 - a2;
    v3 = (f32_to_i32_trunc(a4) & 0xffff) - ((uint32_t)v1 & 0xffff);
    return (v3 >= v2 ? v2 : v3) + v1;
}

int8_t sub_1412a9050(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_u *)(a4 + 56);
    local_18 = v1;
    local_28 = *(uint128_t *)a2;
    local_38 = v2;
    v3 = (uint8_t)sub_145207da0(&local_18, &local_28, &local_38) ^ 1;
    return v3;
}

void sub_1412a9090(struct s_1412a9090_0 *a1, struct s_1412a9090_1 *a2)
{
    float v1;
    struct s_1412a9090_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_60[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_1412a9090_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) > v3) {
        v4 = (uint64_t)((uint32_t)v3 << 5) * 5;
        v5 = v3;
        for (;;) {
            v6 = a1->f0x30_64;
            v7 = a1->f0x8_64;
            v8 = a1->f0x20_64;
            *(uint64_u *)local_60 = *(uint64_u *)a1->f0x18_64 + v4;
            *(uint64_u *)&local_60[8] = v7;
            *(uint64_u *)&local_60[16] = v8;
            *(uint8_t *)&local_60[24] = 0;
            *(uint64_u *)&local_60[32] = v6;
            sub_1412a9150(v2, local_60);
            v2 = (struct s_1412a9090_32 *)a1->f0x10_64;
            v5 = v5 + 1;
            if (v5 < (uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
                v4 = v4 + 160;
            } else {
                break;
            }
        }
    }
    return;
}
