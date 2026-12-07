#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14591fd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/audio/audio_1407a9ea0.h"
#include "americas/src/sub_story/game/peds/peds_140a01ec0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/audio/audio_14155fa00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/peds/peds_141c33940.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/peds/peds_141c33c80.h"
#include "americas/src/sub_story/game/peds/peds_141c33db0.h"
#include "americas/src/sub_story/game/peds/peds_141c33f60.h"
#include "americas/src/sub_story/game/peds/peds_141c34160.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_143e454a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void sub_14591fd90(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 0)) {
        sub_14591fdd0();
        sub_141c36490();
        sub_14591ff10(); return;
    }
    if (__builtin_expect(!!(a1 != 2), 0)) {
        return;
    }
    sub_141c33ad0(); return;
}

void sub_14591fdd0(void)
{
    sub_145920530();
    sub_141c33f60();
    sub_141c33940();
    sub_14591ffc0();
    sub_141c34160();
    sub_14591fe00();
    sub_14591fe90(); return;
}

void sub_14591fe00(void)
{
    if (*(uint32_u *)&g_1478a9890 <= 2559) {
        sub_1458073f0(&g_1478a9890, 2560);
    }
    if (*(uint32_u *)&g_1478a98a0 <= 2559) {
        sub_1458073f0(&g_1478a98a0, 2560);
    }
    if (*(uint32_u *)&g_1478a98b0 <= 2559) {
        sub_1458073f0(&g_1478a98b0, 2560);
    }
    sub_14591fe70(); return;
}

void sub_14591fe70(void)
{
    *(uint64_u *)&g_147c17540 = 0x20800000002;
    *(uint64_u *)((void *)&g_147c17540 + 8) = 0x204040800020408;
    return;
}

void sub_14591fe90(void)
{
    struct s_14591fe90_32 *v1;
    uint64_t v2, v4;
    struct s_14591fe90_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x30ee5541, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 65), 65);
    v3 = (struct s_14591fe90_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1152);
    }
    v4 = local_18;
    *(ptr_u *)&g_1478a94e8 = v3;
    sub_144fd9d80(v4);
    return;
}

uint64_t sub_14591ff10(void)
{
    void *v1, *v7, *v9;
    uint32_t v2, v5, v8, v10, v11;
    uint128_t v3, v4;
    uint64_t v6, v12;
    uint32_t local_10;
    uint8_t local_c[4];

    v1 = *(ptr_u *)&g_14a92e790;
    v2 = *(uint32_u *)&g_14a92e70c;
    v3 = *(uint32_u *)&g_14a92e798;
    v4 = 0x7ffc9b82789c7642 / v3;
    if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
    v5 = *(uint32_u *)(v1 + ((uint64_t)(0x7ffc9b82789c7642 % v3) << 2));
    if (v5 == -1) {
        v6 = 0x3fffff;
    } else {
        v7 = *(ptr_u *)&g_14a92e780;
        v8 = v5;
        for (;;) {
            v9 = v7 + ((uint64_t)v8 << 4);
            if (*(uint64_u *)v9 == 0x7ffc9b82789c7642) break;
            v10 = *(uint32_u *)(v9 + 12);
            if (v10 == -1) {
                v6 = 0x3fffff;
                goto L_b7;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 8);
        if (v11 == -1) {
            v6 = 0x3fffff;
        } else {
            v6 = ((v2 & 0x3f) << 22) | (v11 & 0x3fffff);
        }
    }
L_b7:
    sub_1451d0a60(&local_10, v6, v2);
    sub_144fefc40(&g_14ab56820, local_10, (__clobbered_r8 & 0xffffffffffff0000) | 32);
    ((uint64_t (*)(FD_ANYARGS))sub_144f16940)(&g_14ab56820, local_c,   &v12);
    return v12;
}

void sub_14591ffc0(void)
{
    struct s_14591ffc0_32 *v1;
    uint32_t v2, v3, v7, v10, v12, v13, v19, v20, v23, v25, v26;
    void *v4, *v9, *v11, *v15, *v16, *v21, *v22, *v24;
    uint128_t v5, v6, v17, v18;
    uint64_t v8, v14;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14591ffc0_32 *)sub_144f97130(160);
    sub_1459201c0(v1);
    v1->f0x98_16 = 0;
    *(ptr_u *)&g_14ab56d70 = v1;
    if (v1->f0x8_32 * 1392 <= 6399) {
        sub_145920350((void *)v1 + 8, 64);
        v1 = *(ptr_u *)&g_14ab56d70;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_148fe1050 + 12);
    if (v1->f0x38_32 * 1392 / 100 < v2) {
        sub_141c33c80((void *)v1 + 56, v2);
        v1 = *(ptr_u *)&g_14ab56d70;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_1478a9830 + 12);
    if (v1->f0x68_32 * 1392 / 100 < v3) {
        sub_141c33db0((void *)v1 + 104, v3);
        v1 = *(ptr_u *)&g_14ab56d70;
    }
    v4 = *(ptr_u *)&g_14a92e930;
    v5 = *(uint32_u *)&g_14a92e938;
    v6 = 0x64c136f030398043 / v5;
    if ((uint128_t)(uint64_t)v6 != v6) __trap("de");
    v7 = *(uint32_u *)(v4 + ((uint64_t)(0x64c136f030398043 % v5) << 2));
    if (v7 == -1) {
        v8 = 0x3fffff;
    } else {
        v9 = *(ptr_u *)&g_14a92e920;
        v10 = v7;
        for (;;) {
            v11 = v9 + ((uint64_t)v10 << 4);
            if (*(uint64_u *)v11 == 0x64c136f030398043) break;
            v12 = *(uint32_u *)(v11 + 12);
            if (v12 == -1) {
                v8 = 0x3fffff;
                goto L_b13;
            }
            v10 = v12;
        }
        v13 = *(uint32_u *)(v11 + 8);
        if (v13 == -1) {
            v8 = 0x3fffff;
        } else {
            v8 = ((*(uint32_u *)&g_14a92e8ac & 0x3f) << 22) | (v13 & 0x3fffff);
        }
    }
L_b13:
    sub_1451d0a60(&local_20, v8, *(uint32_u *)&g_14a92e8ac);
    v14 = (__clobbered_r8 & 0xffffffffffff0000) | 31;
    sub_144fefc40(v1, local_20, v14);
    v15 = *(ptr_u *)&g_14a92e930;
    v16 = *(ptr_u *)&g_14ab56d70;
    v17 = *(uint32_u *)&g_14a92e938;
    v18 = 0xc9888b65009b33b7 / v17;
    if ((uint128_t)(uint64_t)v18 != v18) __trap("de");
    v19 = *(uint32_u *)(v15 + ((uint64_t)(0xc9888b65009b33b7 % v17) << 2));
    if (v19 == -1) {
        v20 = 0x3fffff;
        v21 = v16 + 4;
        sub_1451d0a60(&local_1c, v20, *(uint32_u *)&g_14a92e8ac);
        sub_144fefc40(v21, local_1c, v14); return;
    }
    v22 = *(ptr_u *)&g_14a92e920;
    v23 = v19;
    for (;;) {
        v24 = v22 + ((uint64_t)v23 << 4);
        if (*(uint64_u *)v24 == 0xc9888b65009b33b7) break;
        v25 = *(uint32_u *)(v24 + 12);
        if (v25 == -1) {
            v20 = 0x3fffff;
            v21 = v16 + 4;
            sub_1451d0a60(&local_1c, v20, *(uint32_u *)&g_14a92e8ac);
            sub_144fefc40(v21, local_1c, v14); return;
        }
        v23 = v25;
    }
    v26 = *(uint32_u *)(v24 + 8);
    if (v26 == -1) {
        v20 = 0x3fffff;
    } else {
        v20 = ((*(uint32_u *)&g_14a92e8ac & 0x3f) << 22) | (v26 & 0x3fffff);
    }
    v21 = v16 + 4;
    sub_1451d0a60(&local_1c, v20, *(uint32_u *)&g_14a92e8ac);
    sub_144fefc40(v21, local_1c, v14); return;
}

struct s_1459201c0_0 *sub_1459201c0(struct s_1459201c0_0 *a1)
{
    a1->f0x0_64 = 0xfffffff0fffffff;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x20_64 = 127;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x34_32 = 1000;
    a1->f0x28_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x50_64 = 127;
    a1->f0x48_64 = 0xffffffff00000000;
    a1->f0x58_32 = 0;
    a1->f0x64_32 = 1000;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x80_64 = 127;
    a1->f0x78_64 = 0xffffffff00000000;
    a1->f0x88_32 = 0;
    a1->f0x94_32 = 1000;
    sub_145920250();
    sub_1459202d0();
    return a1;
}

void sub_145920250(void)
{
    struct s_145920250_32 *v1;
    uint64_t v2, v4;
    struct s_145920250_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x25fbc155, 64);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 85), 85);
    v3 = (struct s_145920250_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 112);
    }
    v4 = local_18;
    *(ptr_u *)&g_1478a9828 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459202d0(void)
{
    struct s_1459202d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459202d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x30abf0ba, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 186), 186);
    v3 = (struct s_1459202d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 56);
    }
    v4 = local_18;
    *(ptr_u *)&g_1478a9830 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145920350(struct s_145920350_0 *a1, uint32_t a2)
{
    void *v1, *v9, *v10, *v12, *v13, *v14, *v21, *v25;
    uint32_t v2, v3, v18, v19, v23, v24;
    uint64_t v4, v5, v6, v7, v8, v11, v15, v16, v17, v20;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v9 = v1;
    for (;;) {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b17;
            v13 = (void *)a1->f0x8_64;
            v14 = v10 + (v11 << 4);
            v15 = *(uint64_u *)v14;
            v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = v13 + v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + (v24 << 4);
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v14;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(uint32_u *)(v25 + 24) = 0;
            }
            *(uint32_u *)(v25 + 24) = *(uint32_u *)(v14 + 8);
            *(uint8_t *)v12 = 128;
        continue_b17:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 272;
        if ((uint64_t)v9 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_145920530(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v10;
    struct s_145920530_32 *v4;
    v256_t v5, v8, v9, v13, v14, v15, v17, v18;
    uint128_t v11, v12, v16;

    v1 = *(uint32_u *)&g_147895a58;
    v2 = *(uint64_u *)&g_147895a68;
    if (v1 <= 31) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_147895a70;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        *(uint64_u *)&g_147895a68 = v2;
        v4 = (struct s_145920530_32 *)sub_144f97130(768);
        if (v4 != NULL) {
            v4->f0x8_64 = 0;
            v4->f0x20_64 = 0;
            v4->f0x38_64 = 0;
            v4->f0x50_64 = 0;
            v4->f0x68_64 = 0;
            v4->f0x80_64 = 0;
            v4->f0x98_64 = 0;
            v4->f0xb0_64 = 0;
            v4->f0xc8_64 = 0;
            v4->f0xe0_64 = 0;
            v4->f0xf8_64 = 0;
            v4->f0x110_64 = 0;
            v4->f0x128_64 = 0;
            v4->f0x140_64 = 0;
            v4->f0x158_64 = 0;
            v4->f0x170_64 = 0;
            v4->f0x188_64 = 0;
            v4->f0x1a0_64 = 0;
            v4->f0x1b8_64 = 0;
            v4->f0x1d0_64 = 0;
            v4->f0x1e8_64 = 0;
            v4->f0x200_64 = 0;
            v4->f0x218_64 = 0;
            v4->f0x230_64 = 0;
            v4->f0x248_64 = 0;
            v4->f0x260_64 = 0;
            v4->f0x278_64 = 0;
            v4->f0x290_64 = 0;
            v4->f0x2a8_64 = 0;
            v4->f0x2c0_64 = 0;
            v4->f0x2d8_64 = 0;
            v4->f0x2f0_64 = 0;
        }
        *(ptr_u *)&g_147895a70 = v4;
        *(uint32_u *)&g_147895a58 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v5 = concat256_128(ymm5h, xmm5);
    v6 = v1 > 32 ? v1 : 32;
    v7 = (v6 + 7) & 0xfffffffffffffff8;
    v8 = zext256_64(v6 - 1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = u128(0x300000002, 0x100000000);
    v12 = u128(0x700000006, 0x500000004);
    do {
        v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v2,   v11,   trunc128_256(v17),   v12,   extract128_256(v17, 128));
        v10 = v10 + 8;
        v18 = v_add32x8(concat256_128(v12, v11), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v11 = trunc128_256(v18);
        v12 = extract128_256(v18, 128);
    } while (v7 != v10);
    *(uint32_u *)&g_147895a5c = 0;
    (void)(atomic_xchg32((uint64_t)&g_147895a60, 0));
    return;
}
