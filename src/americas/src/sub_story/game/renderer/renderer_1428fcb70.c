#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fcb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dfe30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145b17420.h"
#include "americas/src/sub_story/game/animation/animation_145b56db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5720.h"

void sub_1428fcb70(struct s_1428fcca0_0 *a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    float v1, v2, v3;
    uint32_t v4, v6, v8;
    uint128_t v5, v9;
    void *v7;
    v256_t v10;
    uint64_t v11;
    uint8_t local_88[16];
    uint8_t local_78[12];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint32_u *)local_88 = a2;
    *(uint64_u *)&local_88[8] = a2;
    v1 = 1.0f / (float)a3;
    v2 = v1 * 0.33333334f;
    v3 = v1 * 0.6666667f;
    v4 = 0;
    v5 = 0;
    v6 = a3;
    v7 = NULL;
    do {
        if ((uint16_t)v4 == *(uint16_u *)&local_78[10]) {
            sub_145cd5720(local_78, (uint64_t)(uint16_t)v4 + 16, (uint16_t)v4);
            v4 = *(uint16_u *)&local_78[8];
            v7 = *(ptr_u *)local_78;
        }
        v8 = v4 + 1;
        *(uint16_u *)&local_78[8] = v8;
        v9 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v1), 0, 32);
        v10 = zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + v2), 0, 32), 0, 4, 2, 3), insert128(v5, as_u32(as_f32((uint32_t)v5) + v3), 0, 32), 0, 1, 4, 3), v9, 0, 1, 2, 4));
        *(v256_u *)(v7 + ((uint32_t)(uint16_t)v4 << 5)) = v_shuffle64x4(v10, v10, 0, 1, 0, 1);
        v4 = v8;
        v5 = v9;
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1428fcca0(a1, local_88, a4);
    if (*(uint16_u *)&local_78[10] != 0) {
        v11 = *(uint64_u *)local_78;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

void sub_1428fcca0(struct s_1428fcca0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v8, v15, v18;
    struct s_145b56db0_16 *v4;
    int32_t v5, v6, v9, v11, v12, v16, v17, v19, v21, v22;
    uint16_t v7, v14;
    void *v10, *v20;
    uint8_t v13;
    uint8_t local_109;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[150];

    local_108 = a3;
    sub_145b17420((void *)a1 + 16, a1->f0x18_16, a2);
    *(uint32_u *)&local_d8[128] = 0;
    *(uint64_u *)&local_d8[136] = 0;
    *(uint64_u *)&local_d8[142] = 0;
    v1 = (uint32_t)a1->f0x18_16 - 1;
    v2 = sub_1428f8920(((uint64_t)v1 << 5) + a1->f0x10_64, local_d8);
    v3 = *(uint32_u *)&local_d8[128];
    local_109 = v2;
    *(uint64_u *)local_e0 = 0;
    local_e8 = 0;
    local_f0 = 0;
    local_f8 = 0;
    local_100 = 0;
    sub_1405dfe30(local_d8, v3, local_e0, &local_e8, &local_f0, &local_f8, &local_100);
    v4 = (struct s_145b56db0_16 *)sub_145b56db0(a1, *(uint32_u *)local_e0, *(uint32_u *)&local_e0[4], &local_e8, &local_f0, &local_f8, &local_100);
    *(ptr_u *)&local_d8[136] = v4;
    if (v4 == NULL) {
        v5 = (uint16_t)v1;
        v6 = (uint32_t)a1->f0x18_16 - 1;
        if (v6 <= v5) {
            v7 = v6;
        } else {
            v8 = (uint64_t)(uint32_t)(v5 << 5) + 48;
            v9 = (uint16_t)v1;
            do {
                v10 = (void *)(a1->f0x10_64 + v8);
                *(uint128_u *)(v10 - 48) = *(uint128_u *)(v10 - 16);
                sub_145b175c0(v10 - 32, v10);
                v11 = v9 + 1;
                v12 = (uint32_t)a1->f0x18_16 - 1;
                v8 = v8 + 32;
                v9 = v11;
            } while (v12 > v9);
            v7 = v12;
        }
    } else {
        v13 = local_109;
        *(uint32_u *)&local_d8[144] = *(uint32_u *)local_108;
        if (v13 != 0) {
            v14 = a1->f0x40_16;
            if (v14 != a1->f0x42_16) {
                v15 = v14;
            } else {
                sub_141fb4d60((void *)a1 + 56, (uint64_t)v14 + 16, v14);
                v15 = a1->f0x40_16;
            }
            a1->f0x40_16 = v15 + 1;
            memcpy((uint64_t)(uint16_t)v15 * 152 + a1->f0x38_64, local_d8, 152);
            return;
        }
        v16 = (uint16_t)v1;
        v17 = (uint32_t)a1->f0x18_16 - 1;
        if (v17 <= v16) {
            v7 = v17;
        } else {
            v18 = (uint64_t)(uint32_t)(v16 << 5) + 48;
            v19 = (uint16_t)v1;
            do {
                v20 = (void *)(a1->f0x10_64 + v18);
                *(uint128_u *)(v20 - 48) = *(uint128_u *)(v20 - 16);
                sub_145b175c0(v20 - 32, v20);
                v21 = v19 + 1;
                v22 = (uint32_t)a1->f0x18_16 - 1;
                v18 = v18 + 32;
                v19 = v21;
            } while (v22 > v19);
            v7 = v22;
        }
    }
    a1->f0x18_16 = v7;
    return;
}
