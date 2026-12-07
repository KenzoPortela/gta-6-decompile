#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133b300.h"
#include "americas/src/sub_story/game/network/network_14190f1d0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457f3c80.h"

void sub_1419a22c0(struct s_1419a22c0_0 *a1, struct s_1419a22c0_1 *a2, void *a3, int32_t a4)
{
    struct s_1419a22c0_33 *v1;
    struct s_1419a22c0_34 *v2;
    int64_t v3;
    uint64_t v4, v6, v8, v18, v23, v33, v37, v38, v40, v44, v45;
    void *v5, *v16, *v31;
    int32_t v7, v15, v22, v30;
    v256_t v9, v10, v19, v20, v24, v25, v34, v35;
    uint128_t v11, v12, v13, v14, v21, v26, v27, v28, v29, v36;
    int16_t v17, v32;
    struct s_142e7c930_0 *v39;
    uint32_t v41, v43;
    struct s_1419a22c0_37 *v42;
    uint32_t local_2d8;
    uint8_t local_2d4[12];
    uint128_t local_2c8;
    uint8_t local_2b8[32];
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[128];
    uint8_t local_200[140];
    uint8_t local_108[96];

    v1 = (struct s_1419a22c0_33 *)VCALL(a1, 21)(a1);
    v2 = (struct s_1419a22c0_34 *)VCALL(a2, 21)(a2);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    v3 = (uint32_t)a4;
    if (__builtin_expect(!!((uint8_t)sub_1419a2880(a1, v3) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419a2970(a2) == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1419a2a50(a3, (uint32_t)a4) != 0) {
        return;
    }
    v4 = sub_1457f3c80(a3 + (v3 << 4) + 1528);
    if (a4 > 5 || (uint8_t)v4 == 0) {
        return;
    }
    sub_1419a2de0(a3, (uint32_t)a4);
    *(ptr_u *)&local_2b8[16] = a3 + v3 * 24 + 3352;
    *(uint64_u *)&local_2b8[24] = (int64_t)a4 << 4;
    v5 = NULL;
    do {
        sub_1419a2cb0(local_200);
        v6 = *(uint64_u *)&local_2b8[24];
        *(uint32_u *)&local_200[136] = 0x86dc224c;
        *(uint8_t *)&local_200[67] = 0;
        *(uint16_u *)&local_200[65] = 0;
        *(uint32_u *)local_2d4 = 0xffffffff;
        local_2d8 = 0xffffffff;
        sub_1400746e0(v1, *(uint32_u *)(g_146514570 + (v6 + (uint64_t)v5)), local_2d4);
        *(ptr_u *)&local_2d4[4] = v5;
        sub_1400746e0(v2, *(uint32_u *)(g_1465145d0 + (uint64_t)v5), &local_2d8);
        v7 = *(uint32_u *)local_2d4;
        if (__builtin_expect(!!(v7 == -1), 0)) {
            v8 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v9 = *(v256_u *)v8;
            v10 = *(v256_u *)(v8 + 16);
            v11 = trunc128_256(v10);
            v12 = extract128_256(v10, 128);
            v13 = trunc128_256(v9);
            v14 = extract128_256(v9, 128);
        } else {
            v15 = v1->f0x1d8_32;
            v16 = (void *)v1->f0x0_64;
            v17 = *(uint16_u *)(v16 + (int64_t)v15 * 96 + ((int64_t)v7 << 1) + 48);
            if (__builtin_expect(!!(v17 == -1), 0)) {
                sub_144da5ae0(v1, local_288, (uint32_t)v7);
                goto L_b13;
            }
            v18 = (int64_t)v17 * 48 + ((uint64_t)v16 + (uint64_t)(uint32_t)v15 * 48);
            v19 = *(v256_u *)(v18 + 48);
            v20 = *(v256_u *)(v18 + 64);
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
            v13 = trunc128_256(v19);
            v14 = extract128_256(v19, 128);
        }
        *(v256_u *)&local_288[16] = concat256_128(v12, v11);
        *(v256_u *)local_288 = concat256_128(v14, v13);
    L_b13:
        v21 = *(uint128_t *)&local_288[16];
        v22 = local_2d8;
        if (__builtin_expect(!!(v22 == -1), 0)) {
            v23 = v2->f0x0_64 + (uint64_t)v2->f0x1d8_32 * 48;
            v24 = *(v256_u *)v23;
            v25 = *(v256_u *)(v23 + 16);
            v26 = trunc128_256(v25);
            v27 = extract128_256(v25, 128);
            v28 = trunc128_256(v24);
            v29 = extract128_256(v24, 128);
        } else {
            v31 = (void *)v2->f0x0_64;
            v30 = v2->f0x1d8_32;
            v32 = *(uint16_u *)(v31 + (int64_t)v30 * 96 + ((int64_t)v22 << 1) + 48);
            if (v32 == -1) {
                sub_144da5ae0(v2, local_288, (uint32_t)v22);
                goto L_b16;
            }
            v33 = (int64_t)v32 * 48 + ((uint64_t)v31 + (uint64_t)(uint32_t)v30 * 48);
            v34 = *(v256_u *)(v33 + 48);
            v35 = *(v256_u *)(v33 + 64);
            v26 = trunc128_256(v35);
            v27 = extract128_256(v35, 128);
            v28 = trunc128_256(v34);
            v29 = extract128_256(v34, 128);
        }
        *(v256_u *)&local_288[16] = concat256_128(v27, v26);
        *(v256_u *)local_288 = concat256_128(v29, v28);
    L_b16:
        v36 = *(uint128_t *)&local_288[16];
        *(uint64_u *)local_288 = 0xbf800000bf800000;
        *(uint32_u *)&local_288[8] = 0xbf800000;
        *(uint64_u *)&local_288[42] = 0;
        *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_288[80] = 0;
        *(uint8_t *)&local_288[96] = 0;
        *(uint64_u *)&local_288[100] = 0x3f800000;
        *(uint64_u *)&local_288[112] = 0;
        *(uint32_u *)&local_288[120] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint32_u *)&local_288[124] = 0;
        sub_144e43930(a1->f0x38_64, &local_290);
        v37 = local_290;
        *(uint128_t *)local_2b8 = 0;
        local_2c8 = v21;
        sub_1419a2b70(local_108, v37, &local_2c8, local_2b8);
        sub_1400b0140(local_200, local_2b8, 0, 0x2000100000000, local_108, local_288);
        *(uint64_u *)local_288 = 0xbf800000bf800000;
        *(uint32_u *)&local_288[8] = 0xbf800000;
        *(uint64_u *)&local_288[42] = 0;
        *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_288[80] = 0;
        *(uint8_t *)&local_288[96] = 0;
        *(uint64_u *)&local_288[100] = 0x3f800000;
        *(uint64_u *)&local_288[112] = 0;
        *(uint32_u *)&local_288[120] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint32_u *)&local_288[124] = 0;
        sub_144e43930(a2->f0x38_64, &local_298);
        v38 = local_298;
        *(uint128_t *)local_2b8 = 0;
        local_2c8 = v36;
        sub_1419a2b70(local_108, v38, &local_2c8, local_2b8);
        sub_1400b0140(local_200, local_2b8, 0, 0x2000000000000, local_108, local_288);
        v39 = *(ptr_u *)&g_14ab6c900;
        *(uint64_u *)&local_200[56] = 0x3a83126f;
        v40 = sub_1419a2c20(v39, local_200);
        if (__builtin_expect(!!(v40 == 0), 0)) {
            v41 = 0x1ffff;
        } else {
            v42 = *(ptr_u *)&g_14abbe2e8;
            v43 = (uint32_t)((v40 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v41 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
        }
        *(uint32_u *)(*(uint64_u *)&local_2b8[16] + *(uint64_u *)&local_2d4[4]) = v41;
        *(uint32_u *)&local_200[116] = 0;
        v44 = *(uint64_u *)&local_200[120];
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v45 = *(uint64_u *)&local_2d4[4];
        v5 = (void *)(v45 + 4);
    } while (v45 != 12);
    return;
}

int8_t sub_1419a2880(void *a1, int32_t a2)
{
    struct s_1400746e0_0 *v1;
    uint64_t v2;
    struct s_1400746e0_0 *v3;
    struct s_1400746e0_0 *v4;
    struct s_1400746e0_0 *v5;
    uint32_t local_24;

    if (VCALL(a1, 21)(a1)   == 0) {
        return 0;
    }
    local_24 = 0xffffffff;
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    v2 = (int64_t)a2 << 4;
    sub_1400746e0(v1, *(uint32_u *)(g_146514570 + v2), &local_24);
    if (local_24 != -1) {
        local_24 = 0xffffffff;
        v3 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
        sub_1400746e0(v3, *(uint32_u *)(g_146514574 + v2), &local_24);
        if (local_24 != -1) {
            local_24 = 0xffffffff;
            v4 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
            sub_1400746e0(v4, *(uint32_u *)(g_146514578 + v2), &local_24);
            if (local_24 != -1) {
                local_24 = 0xffffffff;
                v5 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
                sub_1400746e0(v5, *(uint32_u *)(g_14651457c + v2), &local_24);
                return local_24 != -1;
            }
        }
    }
    return 0;
}

int8_t sub_1419a2970(void *a1)
{
    uint32_t local_14;

    if (VCALL(a1, 21)(a1)   == 0) {
        return 0;
    }
    local_14 = 0xffffffff;
    sub_1400746e0(VCALL(a1, 21)(a1), 0x8924db8a, &local_14);
    if (local_14 != -1) {
        local_14 = 0xffffffff;
        sub_1400746e0(VCALL(a1, 21)(a1), 0xe7f1360d, &local_14);
        if (local_14 != -1) {
            local_14 = 0xffffffff;
            sub_1400746e0(VCALL(a1, 21)(a1), 0xb79f3882, &local_14);
            if (local_14 != -1) {
                local_14 = 0xffffffff;
                sub_1400746e0(VCALL(a1, 21)(a1), 0xd6280ef, &local_14);
                return local_14 != -1;
            }
        }
    }
    return 0;
}

int8_t sub_1419a2a50(void *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_1419a2a50_32 *v3;

    v1 = a1 + (uint64_t)a2 * 24;
    v2 = *(uint32_u *)(v1 + 3352);
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = (void *)v3->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)(v2 & 0x1ffff) << 2));
    v6 = v3->f0x30_32;
    if ((~v5 & v6) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return 0;
    }
    v7 = *(uint32_u *)(v1 + 3356);
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(uint32_u *)(v4 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v8 & v6) != 0 || (v8 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 0;
    }
    v9 = *(uint32_u *)(v1 + 3360);
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(uint32_u *)(v4 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v10 & v6) == 0 && (v10 & 0x7fe0000) == (v9 & 0xfffe0000)) {
        v11 = *(uint32_u *)(v1 + 3364);
        if (v11 != 0x1ffff) {
            v12 = *(uint32_u *)(v4 + ((uint64_t)(v11 & 0x1ffff) << 2));
            if ((~v12 & v6) == 0) {
                v13 = v12 & 0x7fe0000;
                return v13 == (v11 & 0xfffe0000);
            }
        }
    }
    return 0;
}

struct s_1419a2b70_0 *sub_1419a2b70(struct s_1419a2b70_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v4;
    struct s_1419a2b70_33 *v2;
    struct s_1419a2b70_35 *v3;
    int16_t v5;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = a2;
    a1->f0x38_16 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        sub_1400aff80(a1);
        return a1;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_1400aff80(a1);
        return a1;
    }
    v3 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v3 == NULL) {
        sub_1400aff80(a1);
        return a1;
    }
    v4 = a2 >> 32;
    if ((uint16_t)(a2 >> 32) == 0xfffe || v3->f0x10_8 != 6) {
        return a1;
    }
    v5 = (uint16_t)sub_1403dc2f0(v2, v4);
    if (v5 != 0xffff && v5 < v3->f0x9a_16 && *(uint64_u *)(v3->f0x70_64 + ((uint64_t)v5 << 3)) != 0) {
        return a1;
    }
    sub_1400aff80(a1);
    return a1;
}

void *sub_1419a2c20(struct s_142e7c930_0 *a1, struct s_1419a2c20_1 *a2)
{
    struct s_140160150_1 *v1;
    struct s_142e7c210_2 *v2;
    uint8_t local_b8[146];

    sub_14068de80(local_b8, 0x3fffff, 4);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14133b300)(a2->f0x88_32, local_b8, 4)   == 0) {
        return NULL;
    }
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] & 0xfe;
    v1 = (struct s_140160150_1 *)sub_140343680(local_b8);
    if (v1 != NULL) {
        v2 = (struct s_142e7c210_2 *)sub_14190f1d0(a1, v1, a2);
        if (v2 != NULL) {
            sub_142e7c210(a1, v1, v2);
            return (void *)v1;
        }
        sub_140160150(a1, v1);
    }
    return NULL;
}

struct s_1419a2cb0_0 *sub_1419a2cb0(struct s_1419a2cb0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615da40;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(uint64_u *)((void *)a1 + 40) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0x1010001;
    a1->f0x44_16 = 0;
    a1->f0x46_8 = 0;
    a1->f0x48_64 = 0xbf800000bf800000;
    a1->f0x50_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    a1->f0x8c_64 = 0xffffff;
    a1->f0x94_16 = 0;
    a1->f0x98_32 = 0xffffffff;
    a1->f0x9c_64 = 0x3f80000000000000;
    a1->f0xa4_32 = 0xffffffff;
    a1->f0xb8_64 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x3f800000bf800000;
    *(uint64_u *)((void *)a1 + 200) = 0x3d4ccccdbf800000;
    a1->f0xd0_64 = 0xbf80000040200000;
    *(uint128_u *)((void *)a1 + 216) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 232) = 0;
    }
    return a1;
}

void sub_1419a2de0(void *a1, uint32_t a2)
{
    void *v1, *v2, *v7, *v8, *v13, *v14, *v19, *v20, *v25;
    uint32_t v3, v5, v6, v9, v11, v12, v15, v17, v18, v21, v23, v24;
    struct s_1419a2de0_32 *v4;
    struct s_1419a2de0_33 *v10;
    struct s_1419a2de0_34 *v16;
    struct s_1419a2de0_35 *v22;

    v1 = a1 + (uint64_t)a2 * 24;
    v2 = v1 + 3352;
    v3 = *(uint32_u *)v2;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_140160150(*(uint64_u *)&g_14ab6c900, v7 + v5 * v4->f0x8_32);
                *(uint32_u *)v2 = 0x1ffff;
            }
        }
    }
    v8 = v1 + 3356;
    v9 = *(uint32_u *)v8;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                sub_140160150(*(uint64_u *)&g_14ab6c900, v13 + v11 * v10->f0x8_32);
                *(uint32_u *)v8 = 0x1ffff;
            }
        }
    }
    v14 = v1 + 3360;
    v15 = *(uint32_u *)v14;
    if (v15 != 0x1ffff) {
        v16 = *(ptr_u *)&g_14abbe2e8;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
            v19 = (void *)v16->f0x0_64;
            if (v19 != NULL) {
                sub_140160150(*(uint64_u *)&g_14ab6c900, v19 + v17 * v16->f0x8_32);
                *(uint32_u *)v14 = 0x1ffff;
            }
        }
    }
    v20 = v1 + 3364;
    v21 = *(uint32_u *)v20;
    if (v21 == 0x1ffff) {
        return;
    }
    v22 = *(ptr_u *)&g_14abbe2e8;
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
        v25 = (void *)v22->f0x0_64;
        if (v25 != NULL) {
            sub_140160150(*(uint64_u *)&g_14ab6c900, v25 + v23 * v22->f0x8_32);
            *(uint32_u *)v20 = 0x1ffff;
        }
    }
    return;
}
