#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

struct s_14183f490_0 *sub_14183f490(struct s_14183f490_0 *a1, struct s_14183f6f0_1 *a2)
{
    v256_t v1;

    sub_145071840(a1);
    sub_145071840((void *)a1 + 64);
    v1 = *(v256_t *)&g_146170d00;
    *(uint64_u *)((void *)a1 + 128) = 0xe4df46d500000000;
    *(uint64_u *)((void *)a1 + 136) = 0x5db927e400000000;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 168) = 0;
    *(v256_u *)((void *)a1 + 176) = v1;
    *(uint64_u *)((void *)a1 + 208) = 0x40400000bf800000;
    *(uint64_u *)((void *)a1 + 216) = 0x41200000;
    a1->f0xe0_64 = 0x41a000003f800000;
    a1->f0xe8_32 = 0x41f00000;
    a1->f0xec_8 = (a1->f0xec_8 & 0x80) | 0x43;
    a1->f0xed_16 = 257;
    a1->f0xef_8 = 0;
    if (a2 != NULL) {
        sub_14183f6f0(a1, a2);
    }
    return a1;
}

void sub_14183f550(struct s_14183f550_0 *a1, uint32_t a2)
{
    struct s_14183f550_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t v4;
    uint8_t local_54[60];

    sub_14183f650(local_54);
    a1->f0xa4_32 = a2;
    v1 = *(ptr_u *)&g_1492c7410;
    if (__builtin_expect(!!((uint8_t)sub_14183f680(v1->f0x90_64, v1->f0x98_16, a2, local_54) != 0), 0)) {
        a1->f0x88_32 = *(uint32_u *)local_54;
        a1->f0x94_64 = *(uint64_u *)&local_54[4];
        a1->f0x9c_32 = *(uint32_u *)&local_54[12];
        v2 = *(uint32_u *)&local_54[20];
        a1->f0xb4_32 = v2;
        a1->f0xb8_32 = v2;
        v3 = *(uint128_u *)&local_54[32];
        *(uint128_u *)((void *)a1 + 212) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v3, *(uint128_u *)&local_54[28], 0, 2), v3, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&local_54[16], 0, 1, 2, 4);
        a1->f0xbc_32 = (uint32_t)(v3 >> 64);
        a1->f0xe4_64 = *(uint64_u *)&local_54[44];
        a1->f0xac_32 = *(uint32_u *)&local_54[52];
        v4 = (a1->f0xec_8 & 0xbc) | (*(uint8_t *)&local_54[56] << 1) | *(uint8_t *)&local_54[57];
        a1->f0xee_8 = *(uint8_t *)&local_54[58];
        a1->f0xec_8 = (*(uint8_t *)&local_54[59] << 6) | v4;
    }
    return;
}

struct s_14183f650_0 *sub_14183f650(struct s_14183f650_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x404000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x4040000040c00000;
    a1->f0x20_64 = 0x41200000;
    a1->f0x38_32 = 0x1010001;
    return a1;
}

int8_t sub_14183f680(void *a1, uint16_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    int32_t v5;
    v256_t v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = (uint64_t)a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 6));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = v5 < a3 ? (uint64_t)v4 + 64 : v2;
    } while ((int64_t)v1 > 0);
    if (__builtin_expect(!!(v2 != (uint64_t)a1 + ((uint32_t)a2 << 6) && *(uint32_u *)v2 == (uint32_t)a3), 0)) {
        v6 = *(v256_u *)(v2 + 4);
        *(v256_u *)(a4 + 28) = *(v256_u *)(v2 + 32);
        *(v256_u *)a4 = v6;
        return 1;
    }
    return 0;
}

void sub_14183f6f0(struct s_14183f6f0_0 *a1, struct s_14183f6f0_1 *a2)
{
    struct s_145224ba0_1 *v1, *v2, *v3, *v4;
    uint8_t local_38[24];

    a1->f0xa0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2);
    a1->f0xa4_32 = a2->f0x10_32;
    if ((uint8_t)sub_145311e80(a1) == 0) {
        v1 = (struct s_145224ba0_1 *)VCALL(a2, 57)(a2);
        v2 = (struct s_145224ba0_1 *)VCALL(a2, 131)(a2);
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 127))(a2)   != 0 ? v2 : v1;
        v4 = v2 == NULL ? v1 : v3;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            VCALL(a2, 72)(a2, local_38);
            sub_145338810(a1, local_38);
        } else {
            sub_145224ba0(a1, v4, 0);
        }
    }
    sub_14183f550(a1, a1->f0xa4_32);
    return;
}
