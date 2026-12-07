#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1412327f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t sub_1412327f0(struct s_1412327f0_0 *a1, struct s_1412329f0_1 *a2, struct s_141232930_1 *a3, uint32_t a4)
{
    uint32_t v1, v6, v9, v10;
    uint128_t v2;
    void *v3, *v5, *v8, *v11;
    uint64_t v4, v7, v12;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (a4 >> 16) | 2;
    sub_1412329f0(a1, a2, (uint16_t)a4 | (v1 << 16), (uint32_t)sub_141232930(a1, a3));
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_48);
    v2 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_48[16]);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)local_48), *(uint128_u *)a1);
    v3 = (void *)a1 + 16;
    *(uint128_t *)v3 = v_fmax_x86_32x4(v2, *(uint128_u *)v3);
    sub_144d9d8d0((uint16_t)v1, &local_4c);
    v4 = a1->f0x98_64 + ((uint64_t)local_4c << 4);
    v5 = (void *)(v4 + 4);
    v6 = *(uint32_u *)v5;
    if (v6 != *(uint32_u *)v4) {
        v7 = v6;
        v8 = *(ptr_u *)(v4 + 8);
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = *(uint32_u *)v5;
        if (v10 != 0) {
            memcpy(v8, *(uint64_u *)(v4 + 8), (uint64_t)v10 << 3);
        }
        v11 = (void *)(v4 + 8);
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)v11 = v8;
        *(uint32_u *)v4 = v9;
        v7 = *(uint32_u *)v5;
    }
    *(uint32_u *)v5 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
    return v7;
}

int32_t sub_141232930(void *a1, struct s_141232930_1 *a2)
{
    struct s_141232930_32 *v1;
    struct s_141232930_33 *v2, *v7;
    int64_t v3;
    uint64_t v4;
    uint8_t v5;
    uint32_t v6, v8;
    uint8_t local_1c[4];

    v1 = (struct s_141232930_32 *)a2->f0x60_64;
    if ((a2->f0x2c_8 & 1) != 0) {
        if (v1 != NULL) {
            if (v1->f0x48_64 != (uint64_t)a1) {
                v2 = (struct s_141232930_33 *)a2->f0x58_64;
                if (v2 != NULL) {
                    v3 = v2->f0x52_16;
                    v4 = sub_144d9d8a0(v3, local_1c);
                    return ((uint32_t)1 << ((uint32_t)((v4 & 0xffffffffffffff00) | *(uint8_t *)local_1c) & 0x1f)) | 1;
                }
            }
            v3 = v1->f0x52_16;
            v4 = sub_144d9d8a0(v3, local_1c);
            return ((uint32_t)1 << ((uint32_t)((v4 & 0xffffffffffffff00) | *(uint8_t *)local_1c) & 0x1f)) | 1;
        }
        v2 = (struct s_141232930_33 *)a2->f0x58_64;
        if (v2 == NULL) {
            return 1;
        }
        v3 = v2->f0x52_16;
        v4 = sub_144d9d8a0(v3, local_1c);
        return ((uint32_t)1 << ((uint32_t)((v4 & 0xffffffffffffff00) | *(uint8_t *)local_1c) & 0x1f)) | 1;
    }
    if (v1 == NULL || v1->f0x30_8 == 0) {
        v5 = 0;
    } else {
        sub_144d9d8a0(v1->f0x52_16, local_1c);
        v5 = *(uint32_u *)local_1c;
    }
    v6 = (uint32_t)1 << (v5 & 0x1f);
    v7 = (struct s_141232930_33 *)a2->f0x58_64;
    if (v7 == NULL || v7->f0x30_8 == 0) {
        v8 = 0;
    } else {
        sub_144d9d8a0(v7->f0x52_16, local_1c);
        v8 = *(uint32_u *)local_1c;
    }
    return v6 | ((uint32_t)1 << (v8 & 0x1f));
}

void sub_1412329f0(struct s_1412329f0_0 *a1, struct s_1412329f0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v7, v8, v10;
    void *v3, *v9;
    uint64_t v5, v6, v11, v12;

    a2->f0xa0_32 = a3;
    sub_1404e1cd0(a1->f0x88_64, a2);
    v1 = a1->f0xa4_32;
    if (v1 == a1->f0xa0_32) {
        v2 = v1 + 8;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = a1->f0xa4_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0xa8_64, (uint64_t)v4 << 2);
        }
        v5 = a1->f0xa8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0xa8_64 = (uint64_t)v3;
        a1->f0xa0_32 = v2;
        v6 = a1->f0xa4_32;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = v6 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v6 << 2)) = a4;
    v7 = a1->f0xb4_32;
    if (v7 == a1->f0xb0_32) {
        v8 = v7 + 8;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v10 = a1->f0xb4_32;
        if (v10 != 0) {
            memcpy(v9, a1->f0xb8_64, (uint64_t)v10 << 2);
        }
        v11 = a1->f0xb8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xb8_64 = (uint64_t)v9;
        a1->f0xb0_32 = v8;
        v12 = a1->f0xb4_32;
    } else {
        v12 = v7;
        v9 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = v12 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v12 << 2)) = a3;
    return;
}
