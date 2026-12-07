#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145874140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"

void sub_145874140(struct s_145874140_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v7, *v9;
    struct s_145874140_32 *v2;
    struct s_145874140_33 *v3;
    uint64_t v4;
    int32_t v5;
    struct s_145874140_34 *v6;
    uint8_t v8;
    uint128_t local_58;
    uint64_t local_48;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    v2 = *(ptr_u *)&g_14a4acaa8;
    v3 = (struct s_145874140_33 *)v2->f0x0_64;
    if (__builtin_expect(!!(v3->f0x28_16 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x20_64;
    }
    v5 = (uint32_t)((a2 - v4) >> 5);
    if (v5 >= 0) {
        v6 = (struct s_145874140_34 *)v2->f0x8_64;
        if (v6->f0x8_16 > v5) {
            v7 = (void *)v6->f0x0_64;
            if (v7 != NULL) {
                v8 = a6;
                v9 = v7 + ((uint64_t)((uint32_t)v5 & 0x7fffffff) << 6);
                sub_145874260(a1->f0x0_64, a1->f0x2b4_8, &local_48);
                local_58 = local_48;
                sub_145874210(v9, &local_58, a3, a4, v1, v8);
            }
        }
    }
    return;
}

void sub_145874210(struct s_145874210_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4;
    uint128_t v3;
    bool v5;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a6 == 0), 0)) {
        v2 = (uint64_t)a1 + 36;
        v3 = v_fmul32x4((uint128_t)a1->f0x10_64, *(uint128_u *)a2);
        v4 = (uint64_t)a1 + 37;
        v5 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) >= 0.0f);
        v6 = (void *)(v5 ? v4 : v2);
        v7 = (void *)(v5 ? v2 : v4);
    } else {
        v6 = (void *)a1 + 36;
        v7 = (void *)a1 + 37;
    }
    *(uint8_t *)a3 = *(uint8_t *)v6;
    *(uint8_t *)a4 = *(uint8_t *)v7;
    *(uint32_u *)v1 = a1->f0x30_32;
    return;
}

void sub_145874260(struct s_145874260_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        local_38 = v1;
        sub_140a06b20(&local_38, v2, &local_28);
        *(uint128_t *)a3 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        local_48 = v1;
        sub_140a06b20(&local_48, v2, a3);
    }
    return;
}
