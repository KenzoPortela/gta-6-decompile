#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d68b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/stats/stats_1417052f0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ab0.h"

int32_t sub_1458d68b0(struct s_1458d68b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_a8[148];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x118_8);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x20_64 = a2;
        v3 = (void *)a1 + 88;
        *(v256_u *)&local_a8[116] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        v2 = sub_1458d6930(a1, v3, 0, local_a8);
        a1->f0x118_8 = v2;
        a1->f0x119_8 = 1;
        a1->f0x130_64 = (uint64_t)v3;
    }
    return v2;
}

int32_t sub_1458d6930(struct s_1458d6930_0 *a1, struct s_1458d6930_1 *a2, void *a3, struct s_1458d6930_3 *a4)
{
    uint32_t v1, v5, v6, v7, v9;
    int32_t v2;
    uint64_t v3, v4, v10, v11, v12, v13;
    uint16_t v8;
    uint32_t local_3c;

    v1 = a2->f0x28_32;
    if (v1 != 0) {
        v2 = a4->f0x90_32;
        a4->f0x90_32 = v2 + 1;
        *(uint32_u *)((void *)a4 + ((int64_t)v2 << 2) + 16) = v1;
        v3 = (int32_t)a4->f0x90_32;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v3;
    }
    v4 = sub_1458d6a70(a2, (void *)a1 + 28, a3);
    if (a1->f0x119_8 == 0) {
        v5 = (uint32_t)sub_1404e8550(a2->f0x50_16);
        v6 = 0;
        while (v5 != v6) {
            local_3c = 0;
            if ((uint8_t)sub_14402f280(a2->f0x48_64, a2->f0x50_16, v6, &local_3c) != 0) {
                sub_14402f2a0(a1, &local_3c, a4->f0x0_64, a4->f0x8_64);
            }
            v7 = v6 + 1;
            v6 = v7;
        }
    }
    v8 = a2->f0x20_16;
    if (((v8 != 0) & (uint8_t)v4) != 1) {
        v9 = v4;
    } else {
        v10 = 0;
        for (;;) {
            if (v10 < a2->f0x20_16) {
                v11 = *(uint64_u *)(a2->f0x18_64 + (v10 << 3));
                if (v11 != 0) goto continue_1458d69c9;
            }
            v9 = 0;
            break;
        continue_1458d69c9:
            v12 = sub_1458d6930(a1, v11, a2, a4);
            v10 = v10 + 1;
            if (((uint8_t)v12 & (v10 < v8)) == 0) {
                v9 = v12;
                break;
            }
        }
    }
    if (a4->f0x8_64 != 0) {
        v13 = (int64_t)(int32_t)a4->f0x90_32 - 1;
        a4->f0x90_32 = v13;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v13;
    }
    return v9;
}

int8_t sub_1458d6a70(struct s_1458d6a70_0 *a1, void *a2, void *a3)
{
    sub_1458d6ab0(a1->f0x40_64, a2);
    if (a3 != NULL) {
        if (a1->f0x10_64 == 0) {
            a1->f0x10_64 = a1 != a3 ? (uint64_t)a3 : 0;
        }
    }
    return sub_140299090(a1->f0x40_64);
}
