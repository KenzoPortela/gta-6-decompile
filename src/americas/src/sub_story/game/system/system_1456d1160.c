#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456d1160.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/network/network_1406ca8f0.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"

void sub_1456d1160(struct s_1456d1160_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6;
    void *v2;
    struct s_1456d1160_32 *v4;
    struct s_1456d1160_33 *v5;
    uint64_t v7;

    v1 = a1->f0x500_32;
    v2 = (void *)a1->f0x508_64;
    v3 = (uint32_t)sub_1406ca840(v1, v2, a2);
    if (v3 == -1) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab5d000;
    v5 = (struct s_1456d1160_33 *)sub_1453b77f0(v4->f0x0_32, v4->f0x8_64, *(uint64_u *)(v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 32));
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v5->f0x72_8 = v5->f0x72_8 | 0x40;
        v6 = a1->f0x500_32;
        v2 = (void *)a1->f0x508_64;
    }
    v7 = sub_1406ca840(v6, v2, a2);
    if ((uint32_t)v7 != -1) {
        sub_1456d12b0((void *)a1 + 1280, (uint32_t)v7); return;
    }
    return;
}

void sub_1456d1210(struct s_1456d1210_0 *a1)
{
    struct s_1406cabb0_0 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    if (a1->f0xfc_32 != 0) {
        v1 = (void *)a1 + 256;
        v2 = 0;
        do {
            sub_1406cabb0(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0xfc_32);
    }
    a1->f0xf8_64 = 64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 != NULL) {
        v4 = *(uint32_u *)(*(uint64_u *)(v3 + 32) + 92);
        if (__builtin_expect(!!((uint8_t)sub_144fc6490(v4) == 0), 0)) {
            if ((uint8_t)sub_144fc64b0(v4) != 0) {
                sub_140b09af0(*(uint64_u *)&g_14ab5d000, v3, 0, 0);
            }
        } else {
            sub_140b09af0(*(uint64_u *)&g_14ab5d000, v3, 0, 0);
        }
    }
    a1->f0x529_8 = 0;
    a1->f0x514_32 = 1;
    return;
}

void sub_1456d12b0(struct s_1456d12b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v26;
    void *v5, *v7, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;
    struct s_1456d12b0_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint64_u *)(v22 + 32) = v13->f0x10_64;
            *(uint128_u *)(v22 + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 24;
            v28 = v7 + v26 * 24;
            *(uint64_u *)(v28 + 32) = *(uint64_u *)(v27 + 32);
            *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
