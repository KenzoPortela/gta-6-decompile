#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/task/ai_1453b7d90.h"

int32_t sub_1453b78a0(struct s_1453b78a0_0 *a1, struct s_1453b78a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v9, v11, v13, v15;
    uint8_t v2;
    struct s_1453b78a0_33 *v3;
    bool v7;
    uint16_t v8;
    uint64_t v10, v14;
    struct s_1453b78a0_34 *v12;
    struct s_1453b78a0_32 *v16;

    if (__builtin_expect(!!((uint8_t)sub_1453b7d90(a1, (uint16_t)a3) != 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v2 = a2->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            a2 = (void *)a2 - v3->f0x0_64;
            v4 = (uint32_t)((uint64_t)a2 / v3->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            if (v5 != 0) {
                v6 = atomic_cas32((uint64_t)&a1->f0x7c_32, 0, v5);
                v7 = v6 == 0;
                if ((~(-v6 == 0) & ((uint32_t)(v7 ? 0 : (uint64_t)v6) != v5)) != 0) {
                    return 0;
                }
                a2 = NULL;
            }
        }
        v8 = atomic_or16((uint64_t)&a1->f0x1e_16, (uint16_t)a3);
        a1->f0x70_32 = ((uint32_t)(a3 == 4) << 24) | a1->f0x70_32 | 0x2000000;
        v9 = a1->f0x48_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(uint32_u *)((void *)a1 + (v10 << 2) + 40);
                if ((v11 & 0x3f8000) != 0x48000) goto continue_1453b7908;
                v12 = *(ptr_u *)&g_14ab7f6d8;
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) & v12->f0x30_32) != 0 || v12->f0x0_64 == 0) break;
                sub_14075a4f0(a1);
                break;
            continue_1453b7908:
                v10 = v10 + 1;
            } while (v9 != v10);
        }
        v13 = a1->f0x48_32;
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v13 == 0) {
            return v1;
        }
        v14 = 0;
        for (;;) {
            v15 = *(uint32_u *)((void *)a1 + (v14 << 2) + 40);
            if ((v15 & 0x3f8000) == 0x50000) break;
            v14 = v14 + 1;
            if (v13 == v14) {
                return v1;
            }
        }
        v16 = *(ptr_u *)&g_14ab7f6e0;
        if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x7fff) << 2)) & v16->f0x30_32) == 0 && v16->f0x0_64 != 0) {
            sub_1453b7a20(a1);
            sub_1453b7ab0(a1);
        }
    }
    return v1;
}

void sub_1453b7a20(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1453b7a20_32 *v4;
    void *v6;
    struct s_1453b7a20_33 *v7;
    struct s_1453b7b40_0 *v8;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_149ab14a8;
            v8 = (struct s_1453b7b40_0 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
            if (v8 != NULL) {
                sub_1453b7b40(v8); return;
            }
        }
    }
    return;
}

void sub_1453b7ab0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1453b7ab0_32 *v4;
    void *v6;
    struct s_1453b7ab0_33 *v7;
    struct s_1453b7ab0_34 *v8;
    uint8_t v9;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)&g_149ab14a8;
    v8 = (struct s_1453b7ab0_34 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
    if (v8 != NULL) {
        if (v8->f0x5e_8 == 0) {
            v9 = 1;
        } else {
            v9 = v8->f0x68_32;
        }
        v8->f0x69_8 = v9;
    }
    return;
}

struct s_1453b7b40_0 *sub_1453b7b40(struct s_1453b7b40_0 *a1)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v3, v4, v5, v11, v13, v14, v17, v18;
    void *v8;
    struct s_1453b7b40_32 *v9;
    uint64_t v10, v12, v16;
    struct s_1453b7c50_0 *v15;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 1;
        v5 = 1;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)a1->f0x10_64;
        v9 = *(ptr_u *)&g_14ab5d000;
        v10 = (uint64_t)v1 << 3;
        v11 = 1;
        v6 = 0;
        v12 = 0;
        v7 = 0;
        v13 = 0;
        v14 = 1;
        v2 = 0;
        do {
            v15 = (struct s_1453b7c50_0 *)sub_14513c8c0(v9->f0x0_32, v9->f0x8_64, *(uint64_u *)(v8 + v12));
            if (v15 == NULL) {
                v11 = v11;
                v6 = v6;
            } else {
                v16 = sub_1453b7c50(v15);
                v17 = (uint8_t)sub_1453b7c60(v15);
                v11 = v11 & v17;
                v6 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + (uint8_t)v16);
                v7 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 + v17);
                v13 = v13 | (uint8_t)v16;
                v14 = v14 & (uint8_t)v16;
                v2 = v2 | v17;
            }
            v12 = v12 + 8;
        } while (v10 != v12);
        v3 = v13 & 1;
        v4 = v14 & 1;
        v5 = v11 & 1;
    }
    v18 = v2 & 1;
    a1->f0x61_8 = v3;
    a1->f0x62_8 = v4;
    a1->f0x63_8 = v18;
    a1->f0x56_8 = v6;
    a1->f0x64_8 = v5;
    a1->f0x57_8 = v7;
    if (v18 == 0) {
        a1->f0x50_32 = 0x1ffff;
    }
    return a1;
}

int8_t sub_1453b7c50(struct s_1453b7c50_0 *a1)
{
    return a1->f0x1e_16 != 0;
}

int32_t sub_1453b7c60(struct s_1453b7c60_0 *a1)
{
    return ((uint32_t)a1->f0x1e_16 & 4) >> 2;
}

void sub_1453b7c70(struct s_1453b7c70_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint32_t v2, v3, v5, v7, v9;
    uint64_t v4, v8;
    struct s_1453b7c70_33 *v6;
    struct s_1453b7c70_32 *v10;

    if ((uint8_t)sub_1453b7d90(a1, a2) == 0) {
        return;
    }
    v1 = atomic_and16((uint64_t)&a1->f0x1e_16, (uint16_t)~(uint32_t)a2);
    if (__builtin_expect(!!(a1->f0x1e_16 != 0), 0)) {
        if ((uint32_t)a2 != 4) goto L_b3;
        v2 = 0xfeffffff;
    } else {
        v2 = 0xfcffffff;
    }
    sub_14075b620(a1);
    a1->f0x70_32 = a1->f0x70_32 & v2;
L_b3:
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)a1 + (v4 << 2) + 40);
            if ((v5 & 0x3f8000) != 0x48000) goto continue_1453b7ccf;
            v6 = *(ptr_u *)&g_14ab7f6d8;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x7fff) << 2)) & v6->f0x30_32) != 0 || v6->f0x0_64 == 0) break;
            sub_14075a4f0(a1);
            break;
        continue_1453b7ccf:
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    v7 = a1->f0x48_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)((void *)a1 + (v8 << 2) + 40);
        if ((v9 & 0x3f8000) == 0x50000) break;
        v8 = v8 + 1;
        if (__builtin_expect(!!(v7 == v8), 1)) {
            return;
        }
    }
    v10 = *(ptr_u *)&g_14ab7f6e0;
    if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x7fff) << 2)) & v10->f0x30_32) == 0 && v10->f0x0_64 != 0) {
        sub_1453b7a20(a1);
        sub_1453b7ab0(a1); return;
    }
    return;
}
