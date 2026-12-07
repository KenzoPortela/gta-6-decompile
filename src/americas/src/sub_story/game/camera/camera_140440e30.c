#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_140440e30(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 <= a3) {
        return;
    }
    sub_140440e80(a1 + (uint64_t)a3 * 80); return;
}

void *sub_140440e50(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_14a943760 + 80);
}

uint64_t sub_140440e60(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 <= a3) {
        return 0;
    }
    return sub_140441020(*(uint32_u *)(a1 + (uint64_t)a3 * 80));
}

void sub_140440e80(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_140440e80_32 *v2;
    uint32_t local_14;

    v1 = *(uint32_u *)a1;
    if ((~v1 & 0xfffffff) != 0) {
        v2 = (struct s_140440e80_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v1);
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            sub_144da2470(v3, v2->f0xc_32, &local_14, *(uint32_u *)a1);
            v4 = local_14;
            if ((~v4 & 0x3fffff) != 0) {
                sub_144d9ed60(v3, v4);
            }
        }
    }
    return;
}

void sub_140440ef0(struct s_140440ef0_0 *a1, struct s_140440ef0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2, v6, v9, v11;
    struct s_140440ef0_32 *v3;
    struct s_140440ef0_33 *v4;
    uint16_t v5;
    uint64_t v8;
    struct s_140440ef0_34 *v10;

    v1 = (void *)a5;
    if (a1->f0x5afc_32 != 0) {
        return;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = (a1->f0x5af0_32 + 1) % a4;
        a1->f0x5af0_32 = v2;
        v3 = (struct s_140440ef0_32 *)sub_140440e60(a2->f0x10_64, a2->f0x18_16, v2);
        *(ptr_u *)v1 = v3;
    } else {
        v3 = *(ptr_u *)v1;
    }
    a1->f0x5af4_64 = 0;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_140440ef0_33 *)v3->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x0_64;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + (v8 << 3));
            if (v10 != NULL) {
                v11 = v10->f0x36_16;
                a1->f0x5b08_64 = (uint64_t)v3;
                v9 = v9 + v11;
            }
            v8 = v8 + 1;
        } while (v5 != v8);
        v6 = (v9 + 63) >> 6;
    }
    a1->f0x5afc_32 = v6;
    return;
}

void sub_140440fb0(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    void *v1;
    v256_t v2;

    if (a2 <= a4) {
        *(uint64_u *)a3 = 0x3f800000;
        *(uint64_u *)(a3 + 8) = 0;
        *(uint64_u *)(a3 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a3 + 24) = 0;
        *(uint64_u *)(a3 + 32) = 0;
        *(uint64_u *)(a3 + 40) = 0x3f800000;
        *(uint128_t *)(a3 + 48) = 0;
        return;
    }
    v1 = a1 + (uint64_t)a4 * 80;
    v2 = *(v256_u *)(v1 + 16);
    *(v256_u *)(a3 + 32) = *(v256_u *)(v1 + 48);
    *(v256_u *)a3 = v2;
    return;
}

uint64_t sub_140441020(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10;
    void *v8, *v9;
    struct s_140441020_32 *v11;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a92e708;
    v3 = v1 - v2;
    if (__builtin_expect(!!(v1 < v2 || v3 >= *(uint32_u *)&g_14a92e710), 1)) {
        v4 = *(uint32_u *)&g_14a92e7d8;
        v5 = v1 - v4;
        if (v1 < v4 || v5 >= *(uint32_u *)&g_14a92e7e0) {
            v6 = *(uint32_u *)&g_14a92e8a8;
            v7 = v1 - v6;
            if (__builtin_expect(!!(v1 < v6 || v7 >= *(uint32_u *)&g_14a92e8b0), 0)) {
                return 0;
            }
            sub_144da2470(v6, *(uint32_u *)&g_14a92e8ac, &local_1c, a1);
            v8 = *(ptr_u *)sub_14003b530(&g_14a92e8a0, local_1c);
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                return 0;
            }
            v9 = v8 + 24;
        } else {
            sub_144da2470(v4, *(uint32_u *)&g_14a92e7dc, &local_18, a1);
            v9 = (void *)sub_14003b530(&g_14a92e7d0, local_18);
        }
    } else {
        sub_144da2470(v2, *(uint32_u *)&g_14a92e70c, &local_14, a1);
        v10 = local_14;
        if ((~v10 & 0x3fffff) == 0) {
            return 0;
        }
        v11 = *(ptr_u *)sub_14003b530(&g_14a92e700, v10);
        if (v11 == NULL) {
            return 0;
        }
        v9 = (void *)v11->f0x30_64;
    }
    return *(uint64_u *)v9;
}

void sub_140441120(struct s_140441120_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140440e80(a1->f0x10_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 80;
        } while (v2 < a1->f0x18_16);
    }
    return;
}
