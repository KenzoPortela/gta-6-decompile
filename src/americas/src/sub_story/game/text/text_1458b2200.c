#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b2200.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1410373a0.h"
#include "americas/src/sub_story/game/audio/audio_141472910.h"
#include "americas/src/sub_story/game/animation/animation_141bc9a50.h"
#include "americas/src/sub_story/game/audio/audio_1442843d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a210.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/system/system_1454e7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb5d0.h"

void sub_1458b2200(void)
{
    sub_141bc9a50(); return;
}

void sub_1458b2210(void)
{
    v256_t v1;

    *(uint64_u *)&g_149a9d480 = 0x3fc000003f800000;
    *(uint64_u *)((void *)&g_149a9d480 + 8) = 0x400000003fe00000;
    v1 = *(v256_t *)&g_14617af20;
    *(uint64_u *)&g_149a9d490 = 0x103daee4c7;
    *(v256_u *)&g_149a9d498 = v1;
    *(uint64_u *)&g_149a9d4b8 = 0x400000003d4ccccd;
    *(uint16_u *)&g_149a9d4c0 = 0;
    *(uint64_u *)&g_149a9d4c4 = 0xf00000000;
    *(uint128_u *)&g_149a9d5cc = 0;
    *(uint128_u *)&g_149a9d5da = 0;
    *(uint128_u *)&g_149a9d5ec = 0;
    *(uint64_u *)&g_149a9d5fa = 0;
    *(uint8_t *)&g_149a9d604 = 1;
    *(v256_u *)&g_149a9d4cc = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d4ec = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d50c = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d52c = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d54c = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d56c = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d58c = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a9d5ac = v256(0, 0, 0, 0);
    return;
}

void sub_1458b22f0(struct s_1458b22f0_0 *a1)
{
    void *v1, *v2;
    uint8_t local_30[17];

    *(uint64_u *)&g_149a9be70 = 32;
    *(uint16_u *)&g_149a9be78 = 0;
    *(uint16_u *)&g_149a9be88 = 0;
    *(uint16_u *)&g_149a9be98 = 0;
    *(uint16_u *)&g_149a9bea8 = 0;
    *(uint16_u *)&g_149a9beb8 = 0;
    *(uint16_u *)&g_149a9bec8 = 0;
    *(uint16_u *)&g_149a9bed8 = 0;
    *(uint16_u *)&g_149a9bee8 = 0;
    *(uint16_u *)&g_149a9bef8 = 0;
    *(uint16_u *)&g_149a9bf08 = 0;
    *(uint16_u *)&g_149a9bf18 = 0;
    *(uint16_u *)&g_149a9bf28 = 0;
    *(uint16_u *)&g_149a9bf38 = 0;
    *(uint16_u *)&g_149a9bf48 = 0;
    *(uint16_u *)&g_149a9bf58 = 0;
    *(uint16_u *)&g_149a9bf68 = 0;
    *(uint16_u *)&g_149a9bf78 = 0;
    *(uint16_u *)&g_149a9bf88 = 0;
    *(uint16_u *)&g_149a9bf98 = 0;
    *(uint16_u *)&g_149a9bfa8 = 0;
    *(uint16_u *)&g_149a9bfb8 = 0;
    *(uint16_u *)&g_149a9bfc8 = 0;
    *(uint16_u *)&g_149a9bfd8 = 0;
    *(uint16_u *)&g_149a9bfe8 = 0;
    *(uint16_u *)&g_149a9bff8 = 0;
    *(uint16_u *)&g_149a9c008 = 0;
    *(uint16_u *)&g_149a9c018 = 0;
    *(uint16_u *)&g_149a9c028 = 0;
    *(uint16_u *)&g_149a9c038 = 0;
    *(uint16_u *)&g_149a9c048 = 0;
    *(uint16_u *)&g_149a9c058 = 0;
    *(uint16_u *)&g_149a9c068 = 0;
    sub_1458b25b0((a1->f0x8_64 - a1->f0x0_64) >> 4);
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    if (v1 == v2) {
        return;
    }
    do {
        sub_1458b2450(local_30, v1);
        if (*(uint8_t *)&local_30[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = *(uint64_u *)(v1 + 8);
        }
        v1 = v1 + 16;
    } while (v1 != v2);
    return;
}

void sub_1458b2450(struct s_1458b2450_0 *a1, void *a2)
{
    int32_t v1, v3, v4, v5, v10, v12;
    uint16_t v2, v8, v9;
    uint64_t v6, v7;
    uint8_t v11;

    v1 = *(uint32_u *)&g_149a9be70;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint16_u *)a2;
    v3 = (uint32_t)v2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v5;
    v7 = (v6 << 4) + (uint64_t)g_149a9be78;
    v8 = *(uint16_u *)v7;
    if (__builtin_expect(!!(v8 != v2), 0)) {
        if (v8 != 0) {
            do {
                v6 = v5 & (uint32_t)(((v6 << 4) + 16) >> 4);
                v7 = (v6 << 4) + (uint64_t)g_149a9be78;
                v9 = *(uint16_u *)v7;
                if (v9 == v2) goto L_b12;
            } while (v9 != 0);
        }
        v10 = *(uint32_u *)&g_149a9be74;
        if (v10 == v1 * 75 / 100) {
            __trap("bp");
        }
        v11 = 1;
        *(uint16_u *)v7 = v2;
        *(uint32_u *)&g_149a9be74 = v10 + 1;
        for (;;) {
            if (v1 == (uint32_t)v6) {
                v6 = v1;
                goto L_b11;
            }
            if (*(uint16_u *)(g_149a9be78 + ((uint64_t)(uint32_t)v6 << 4)) != 0) goto L_b11;
            v6 = (uint32_t)v6 + 1;
        }
    }
L_b12:
    if (v1 != (uint32_t)v6) {
        do {
            if (__builtin_expect(!!(*(uint16_u *)(g_149a9be78 + ((uint64_t)(uint32_t)v6 << 4)) != 0), 1)) {
                v11 = 0;
                goto L_b11;
            }
            v12 = (uint32_t)v6 + 1;
            v6 = v12;
        } while (v1 != v12);
        v11 = 0;
        v6 = v1;
    } else {
        v11 = 0;
        v6 = v1;
    }
L_b11:
    a1->f0x0_64 = (uint64_t)g_149a9be78;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v6;
    a1->f0x10_8 = v11;
    return;
}

void sub_1458b25b0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    if (a1 != 0) {
        v1 = mulhi_u64((uint64_t)a1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v2 = (v1 >> 1) | v1;
        v3 = (v2 >> 2) | v2;
        v4 = (v3 >> 4) | v3;
        v5 = (v4 >> 8) | v4;
        v6 = (v5 >> 16) | v5;
        v7 = ((uint32_t)(v6 >> 32) | (uint32_t)v6) + 1;
        if (__builtin_expect(!!(v7 > *(uint32_u *)&g_149a9be70), 0)) {
            sub_14428a210(v7); return;
        }
    }
    return;
}
