#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/frontend/frontend_144991200.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_140a1b8d0(struct s_140a1b8d0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4;
    struct s_140f08230_1 *v3;
    struct s_1403948d0_0 *v5;
    struct s_140a1b8d0_33 *v6;
    int32_t v7, v9;
    struct s_140a1b8d0_34 *v8;
    uint64_t v10, v11;
    void *v12;
    int64_t v13, v14;
    uint32_t local_6c;
    uint8_t local_68[44];
    uint128_t local_38;

    a1->f0x9c_32 = 0xbf800000;
    a1->f0x75_8 = 0;
    local_38 = *(uint128_u *)((void *)a1 + 96);
    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = (struct s_140f08230_1 *)sub_140a1ba40(v2, &local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x58_32;
    v5 = (struct s_1403948d0_0 *)sub_140a1bcb0(sub_144db7a60(v1), v3, v4, 0xd30a036b, 0);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    sub_1403948d0(v5, local_68);
    if (__builtin_expect(!!(*(uint32_u *)local_68 == 0), 1)) {
        a1->f0x75_8 = 1;
        return;
    }
    sub_1408e52f0(v5, &local_6c);
    if (local_6c == 0) {
        a1->f0x75_8 = 1;
        return;
    }
    v6 = (struct s_140a1b8d0_33 *)sub_140a1bd10(v5);
    if (v6 == NULL) {
        return;
    }
    a1->f0x75_8 = 1;
    *(uint64_u *)local_68 = v6->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0xb98a4092;
    sub_144dd6e40(local_68);
    v7 = *(uint32_u *)&local_68[8];
    if (v7 < *(int32_u *)&local_68[16]) {
        return;
    }
    v8 = *(ptr_u *)local_68;
    v9 = v8->f0x1c_32 & 0x7fffffff;
    if (v7 >= v9) {
        return;
    }
    v10 = v8->f0x20_64;
    if (v10 == 1) {
        return;
    }
    v11 = v10 + (uint64_t)v8;
    v12 = (void *)(v11 + 32);
    if (v11 == -32) {
        return;
    }
    v13 = (int32_t)(v7 + *(uint32_u *)&local_68[12]);
    v14 = v13 / (uint32_t)v9;
    if ((int32_t)v14 != v14) __trap("de");
    a1->f0x9c_32 = *(uint32_u *)(v12 + (uint64_t)(uint32_t)(v13 % (uint32_t)v9) * 80 + 72);
    return;
}

uint64_t sub_140a1ba40(uint32_t a1, struct s_140a1ba40_1 *a2)
{
    struct s_140a1ba40_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140a1ba40_33 *v3;
    void *v6;

    v1 = *(ptr_u *)sub_140a1bac0(a1, a2->f0x0_64, a2->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_14523f870(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
            }
        }
    }
    return 0;
}

uint64_t sub_140a1bac0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 != 0 && a3 != 0) {
        v1 = sub_1450e1520(a1);
        if (v1 != 0) {
            return sub_140a1bb10(v1 + 88, a2, a3, 1);
        }
    }
    return (uint64_t)&g_14ab6c948;
}

void *sub_140a1bb10(struct s_140a1bb10_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_140a1bb10_33 *v1, *v2;
    struct s_140a1bb10_34 *v3, *v4;
    struct s_140a1bb10_35 *v5, *v6;
    struct s_140a1bb10_36 *v7, *v8;
    struct s_140a1bb10_37 *v9, *v10;
    void *v11;
    uint64_t v12;
    struct s_140a1bb10_38 *v13, *v14;
    struct s_140a1bb10_32 *v15, *v16;
    struct s_140a1bb10_39 *v17, *v18;
    struct s_140a1bb10_40 *v19, *v20;
    struct s_140a1bb10_41 *v21, *v22;
    struct s_140a1bb10_42 *v23, *v24;

    if (__builtin_expect(!!(a2 == 0 || a3 == 0), 0)) {
        return (void *)&g_14ab6c948;
    }
    if (a4 != 1) {
        v1 = (struct s_140a1bb10_33 *)a1->f0x38_64;
        v2 = v1 == NULL ? (struct s_140a1bb10_33 *)&g_14abb6900 : v1;
        if (__builtin_expect(!!(v2->f0x8_64 == a3 && v2->f0x0_64 == a2), 1)) {
            return (void *)a1 + 48;
        }
        v3 = (struct s_140a1bb10_34 *)a1->f0x60_64;
        v4 = v3 == NULL ? (struct s_140a1bb10_34 *)&g_14abb6900 : v3;
        if (v4->f0x8_64 == a3 && v4->f0x0_64 == a2) {
            return (void *)a1 + 88;
        }
        v5 = (struct s_140a1bb10_35 *)a1->f0x88_64;
        v6 = v5 == NULL ? (struct s_140a1bb10_35 *)&g_14abb6900 : v5;
        if (v6->f0x8_64 == a3 && v6->f0x0_64 == a2) {
            return (void *)a1 + 128;
        }
        v7 = (struct s_140a1bb10_36 *)a1->f0xb0_64;
        v8 = v7 == NULL ? (struct s_140a1bb10_36 *)&g_14abb6900 : v7;
        if (v8->f0x8_64 == a3 && v8->f0x0_64 == a2) {
            return (void *)a1 + 168;
        }
        v9 = (struct s_140a1bb10_37 *)a1->f0xd8_64;
        v10 = v9 != NULL ? v9 : (struct s_140a1bb10_37 *)&g_14abb6900;
        if (v10->f0x8_64 != a3 || v10->f0x0_64 != a2) {
            v11 = (void *)a1 + 256;
            v12 = (uint64_t)a1 + 248;
            v13 = *(ptr_u *)v11;
            v14 = v13 != NULL ? v13 : (struct s_140a1bb10_38 *)&g_14abb6900;
            return (void *)(((a2 ^ v14->f0x0_64) | (a3 ^ v14->f0x8_64)) == 0 ? v12 : (uint64_t)&g_14ab6c948);
        }
        return (void *)a1 + 208;
    }
    v15 = (struct s_140a1bb10_32 *)a1->f0x30_64;
    v16 = v15 == NULL ? (struct s_140a1bb10_32 *)&g_14abb6900 : v15;
    if (__builtin_expect(!!(v16->f0x8_64 == a3 && v16->f0x0_64 == a2), 1)) {
        return (void *)a1 + 48;
    }
    v17 = (struct s_140a1bb10_39 *)a1->f0x58_64;
    v18 = v17 == NULL ? (struct s_140a1bb10_39 *)&g_14abb6900 : v17;
    if (v18->f0x8_64 == a3 && v18->f0x0_64 == a2) {
        return (void *)a1 + 88;
    }
    v19 = (struct s_140a1bb10_40 *)a1->f0x80_64;
    v20 = v19 == NULL ? (struct s_140a1bb10_40 *)&g_14abb6900 : v19;
    if (v20->f0x8_64 == a3 && v20->f0x0_64 == a2) {
        return (void *)a1 + 128;
    }
    v21 = (struct s_140a1bb10_41 *)a1->f0xa8_64;
    v22 = v21 == NULL ? (struct s_140a1bb10_41 *)&g_14abb6900 : v21;
    if (v22->f0x8_64 == a3 && v22->f0x0_64 == a2) {
        return (void *)a1 + 168;
    }
    v23 = (struct s_140a1bb10_42 *)a1->f0xd0_64;
    v24 = v23 != NULL ? v23 : (struct s_140a1bb10_42 *)&g_14abb6900;
    if (v24->f0x8_64 != a3 || v24->f0x0_64 != a2) {
        v11 = (void *)a1 + 248;
        v12 = (uint64_t)v11;
        v13 = *(ptr_u *)v11;
        v14 = v13 != NULL ? v13 : (struct s_140a1bb10_38 *)&g_14abb6900;
        return (void *)(((a2 ^ v14->f0x0_64) | (a3 ^ v14->f0x8_64)) == 0 ? v12 : (uint64_t)&g_14ab6c948);
    }
    return (void *)a1 + 208;
}

void *sub_140a1bcb0(struct s_140f08230_0 *a1, struct s_140f08230_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint8_t local_4c[52];

    v1 = (void *)a5;
    *(uint64_u *)local_4c = 0xb0000000b;
    *(v256_u *)&local_4c[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4c[20] = v256(0, 0, 0, 0);
    sub_140f08230(a1, a2, a3, a4, local_4c, v1);
    return (void *)sub_144991200(a1, local_4c, v1);
}

void *sub_140a1bd10(struct s_1403948d0_0 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_140a1bd10_32 *v2;
    void *v4, *v9, *v12, *v16, *v17;
    uint128_t v6, v10;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_1403948d0(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_140a1bd93;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return NULL;
                }
                v16 = v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20;
                sub_1408e52f0(a1, local_20);
                v17 = (void *)sub_1403854c0(v16, local_20);
                return v17;
            continue_140a1bd93:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}
