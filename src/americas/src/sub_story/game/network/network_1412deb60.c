#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74680.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/peds/peds_1458c7e60.h"

void sub_1412deb60(struct s_1412deb60_0 *a1, struct s_1412deb60_1 *a2)
{
    void *v1;
    struct s_1412deb60_34 *v2;
    uint32_t v3;
    struct s_1412deb60_33 *v4;
    uint64_t v5;
    uint64_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 2425) == 1 && a1->f0x655_8 == 1), 0)) {
        v1 = (void *)a1 + 376;
        sub_14034c8c0(&local_28, 0);
        v2 = (struct s_1412deb60_34 *)sub_14245e510(v1, local_28);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            a2->f0x10_64 = sub_144e7e0f0(sub_144ddb100(2), v3, 22);
        }
    }
    if (a2->f0x10_64 != 0) {
        return;
    }
    a2->f0x10_64 = sub_1412dec30(a1);
    v4 = (struct s_1412deb60_33 *)sub_144e74680(a1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x68_64;
        if (v5 != 0) {
            a2->f0x10_64 = v5;
            return;
        }
    }
    if (__builtin_expect(!!(a2->f0x10_64 == 0), 0)) {
        v5 = *(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 2384);
        a2->f0x10_64 = v5;
    }
    return;
}

uint64_t sub_1412dec30(struct s_1412dec30_0 *a1)
{
    struct s_1412dec30_32 *v1;
    void *v2;
    uint32_t v3, v4, v7;
    struct s_1412ded60_0 *v5;
    struct s_144dd33e0_1 *v6;
    uint64_t v8;
    uint8_t local_38[16];
    uint32_t local_1c;

    v1 = (struct s_1412dec30_32 *)sub_140074630(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x2f0_64;
    sub_1412df1a0(a1, &local_1c, v1->f0x2f8_64);
    v3 = local_1c;
    if ((uint32_t)sub_144e66270(v3) != 0) {
        v4 = v3;
    } else {
        sub_1412df000(a1->f0x360_64, local_38, v2);
        v4 = *(uint32_u *)local_38;
    }
    if ((uint32_t)sub_144e66270(v4) == 0) {
        return 0;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_1412df150(v4, local_38) == 0) {
        return 0;
    }
    v5 = *(ptr_u *)local_38;
    v6 = *(ptr_u *)&local_38[8];
    v7 = (uint32_t)sub_144dd3460(v5, v6);
    if (__builtin_expect(!!(v7 == 3), 1)) {
        v8 = sub_1412ded60((uint8_t)sub_144dd33e0(v5, v6, 3, 2) != 0 ? (uint64_t)v5 : 0);
        return v8;
    }
    if (v7 == 23) {
        v8 = sub_1412df370(a1, (uint8_t)sub_144dd33e0(v5, v6, 23, 2) != 0 ? (uint64_t)v5 : 0);
        return v8;
    }
    if (v7 == 22) {
        v8 = (uint8_t)sub_144dd33e0(v5, v6, 22, 2) != 0 ? (uint64_t)v5 : 0;
        return v8;
    }
    return 0;
}

uint64_t sub_1412ded60(struct s_1412ded60_0 *a1)
{
    int8_t v1, v4, v5;
    uint32_t v2;
    struct s_1458a4da0_0 *v3;
    void *v6;
    uint8_t local_1c;
    uint8_t local_18[16];

    if (a1 == NULL) {
        return 0;
    }
    *(uint128_t *)local_18 = 0;
    if ((uint8_t)sub_1412dee30(a1, local_18, &local_1c) == 0) {
        return 0;
    }
    v1 = a1->f0x6_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x1_32 & 3;
        if (__builtin_expect(!!(v2 == 1), 0)) {
            v3 = *(ptr_u *)local_18;
            sub_1458a4da0((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_18[8], 1, 2) != 0 ? (uint64_t)v3 : 0);
        } else {
            v4 = a1->f0x5_8;
            if (v4 >= v1) {
                v5 = 0;
            } else {
                v5 = v4;
            }
            *(uint8_t *)((void *)a1 + v5 + 7) = local_1c;
            a1->f0x5_8 = (uint8_t)(v5 + 1) % v1;
        }
    }
    v6 = *(ptr_u *)local_18;
    if ((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_18[8], 22, 2) != 0 && v6 != NULL) {
        return (uint64_t)v6;
    }
    return 0;
}

int32_t sub_1412dee30(struct s_1412dee30_0 *a1, struct s_1412df150_1 *a2, void *a3)
{
    void *v1, *v6;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (void *)a1 + a1->f0x6_8;
    v2 = *(uint8_t *)(v1 + 7);
    v3 = (uint32_t)((uint64_t)v1 + 8) & 3;
    v4 = v3 == 0 ? (uint64_t)v3 : 4 - (uint64_t)v3;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v5 = 0;
    } else {
        v6 = v1 + v4 + 8;
        if ((a1->f0x1_32 & 3) == 1) {
            v5 = sub_1412df560(a1, v6, v2, a2, a3);
        } else {
            v5 = sub_1412deea0(a1, v6, v2, a2, a3);
        }
    }
    return v5;
}

int32_t sub_1412deea0(void *a1, void *a2, uint8_t a3, struct s_1412df150_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v7;
    float v4, v8, v9;

    v1 = (void *)a5;
    v2 = a3;
    v3 = 0;
    v4 = 0.0f;
    do {
        if ((uint8_t)sub_1412defb0(a1, (uint32_t)v3) == 0) {
            v4 = v4 + *(float_u *)(a2 + (v3 << 3) + 4);
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = 0;
    v8 = v4 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v6 & 0x7fffff);
    for (;;) {
        if ((uint8_t)sub_1412defb0(a1, (uint32_t)v7) != 0) goto continue_b7;
        v9 = v8 - *(float_u *)(a2 + (v7 << 3) + 4);
        if (0.0f >= v9) {
            *(uint32_u *)v1 = v7;
            break;
        }
        v8 = v9;
    continue_b7:
        v7 = v7 + 1;
        if (v2 == v7) {
            v7 = *(uint32_u *)v1;
            break;
        }
    }
    if ((uint32_t)v7 >= a3) {
        return 0;
    }
    return sub_1412df150(*(uint32_u *)(a2 + ((uint64_t)(uint32_t)v7 << 3)), a4);
}

int32_t sub_1412defb0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = *(uint8_t *)(a1 + 6);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((uint32_t)*(int8_t *)(a1 + 7) == a2) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if ((uint32_t)*(int8_t *)(a1 + v4 + 8) == a2) break;
            v4 = v5;
        }
        v2 = v5 < v1;
    }
    return v2;
}

void sub_1412df000(struct s_140f3d620_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v8, v10;
    struct s_144dd33e0_1 *v6;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[28];

    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    sub_140f3d620(a1, local_98);
    v1 = *(uint32_u *)&local_98[24];
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    v2 = *(ptr_u *)&local_98[16];
    v3 = 0;
    do {
        *(uint128_t *)local_a8 = 0;
        v4 = v2 + (v3 << 3);
        if ((uint8_t)sub_1412df150(*(uint32_u *)v4, local_a8) == 0) goto continue_b12;
        v5 = *(ptr_u *)local_a8;
        v6 = *(ptr_u *)&local_a8[8];
        v7 = (uint32_t)sub_144dd3460(v5, v6);
        if (v7 != 28) {
            if (v7 != 2) goto continue_b12;
            v8 = (uint8_t)sub_144dd33e0(v5, v6, 2, 2) != 0 ? (uint64_t)v5 : 0;
            v9 = (void *)(v8 + 8);
            if (*(uint32_u *)v9 == 0) goto continue_b12;
            v10 = 0;
            for (;;) {
                sub_144dd3330(*(uint32_u *)(v8 + (v10 << 2) + 12), &local_ac);
                if (sub_1458c7e60(local_ac) == (uint64_t)a3) {
                    *(uint32_u *)a2 = *(uint32_u *)(v4 + 4);
                    return;
                }
                v10 = v10 + 1;
                if (v10 >= *(uint32_u *)v9) goto continue_b12;
            }
        }
        if (((uint8_t)sub_144dd33e0(v5, v6, 28, 2) == 0 ? 0 : (uint64_t)v5) != (uint64_t)a3) goto continue_b12;
        *(uint32_u *)a2 = *(uint32_u *)(v4 + 4);
        return;
    continue_b12:
        v3 = v3 + 1;
    } while (v3 != v1);
    *(uint32_u *)a2 = 0xffffffff;
    return;
}

int32_t sub_1412df150(uint32_t a1, struct s_1412df150_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144ffdfb0(sub_144ddb100(2), a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144ddb100(2);
    a2->f0x0_64 = v1;
    a2->f0x8_64 = v2;
    return sub_1450865c0(a2);
}

void sub_1412df1a0(struct s_1412df1a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1412df1a0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v10, v11;
    struct s_1412df1a0_33 *v6;
    void *v8, *v9;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (struct s_1412df1a0_32 *)a1->f0x360_64;
    *(uint64_u *)&local_78[24] = a2;
    if (v1->f0x3c_32 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
        return;
    }
    v3 = 0;
    do {
        v4 = v3 * 12;
        sub_144dd3330(*(uint32_u *)((void *)v1 + v4 + 64), &local_80);
        v5 = local_80;
        *(uint128_t *)local_78 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v5, local_78) == 0) goto continue_b14;
        if ((uint8_t)sub_1450865c0(local_78) == 0) goto continue_b14;
        v6 = *(ptr_u *)local_78;
        if ((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_78[8], 17, 2) == 0 || v6 == NULL) goto continue_b14;
        sub_144dd3330(v6->f0x44_32, &local_7c);
        v7 = local_7c;
        *(uint128_t *)local_78 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144dd3360(sub_144ddb100(2), v7, local_78) != 0), 0)) {
            if ((uint8_t)sub_1450865c0(local_78) != 0) {
                v8 = *(ptr_u *)local_78;
                if ((uint8_t)sub_144dd33e0(v8, *(uint64_u *)&local_78[8], 2, 2) != 0 && v8 != NULL) {
                    v9 = v8 + 8;
                    if (*(uint32_u *)v9 == 0) goto continue_b14;
                    v10 = 0;
                    for (;;) {
                        if (sub_145086440(*(uint32_u *)(v8 + (v10 << 2) + 12), local_78, 15) == a3) {
                            v2 = *(uint32_u *)(a1->f0x360_64 + v4 + 68);
                            *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
                            return;
                        }
                        v10 = v10 + 1;
                        if (v10 >= *(uint32_u *)v9) goto continue_b14;
                    }
                }
            }
        }
        if (v6->f0x48_16 == 0) goto continue_b14;
        v11 = 0;
        do {
            if (sub_145086440(*(uint32_u *)((void *)v6 + (v11 << 2) + 76), local_78, 15) == a3) {
                v2 = *(uint32_u *)(a1->f0x360_64 + v4 + 68);
                *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
                return;
            }
            v11 = v11 + 1;
        } while (v11 < v6->f0x48_16);
    continue_b14:
        v1 = (struct s_1412df1a0_32 *)a1->f0x360_64;
        v3 = v3 + 1;
    } while (v3 < v1->f0x3c_32);
    v2 = 0xffffffff;
    *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
    return;
}

uint64_t sub_1412df370(struct s_1401cb5a0_0 *a1, struct s_1412df370_1 *a2)
{
    struct s_1412df370_32 *v1;
    struct s_1412df370_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    void *v5;
    uint32_t local_5c;
    uint128_t local_58;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1412df370_32 *)sub_1401cbb60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412df370_33 *)v1->f0x2f0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        return 0;
    }
    v3 = v2->f0x8_32;
    v4 = 0;
    do {
        v5 = (void *)a2 + (v4 << 3);
        if ((uint32_t)sub_144e66270(*(uint32_u *)(v5 + 12)) != v3) goto continue_b6;
        sub_144dd3330(*(uint32_u *)(v5 + 16), &local_5c);
        v6 = local_5c;
        local_58 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1412df430(v6, &local_58) != 0), 1)) {
            v7 = sub_1412df480(a1, &local_58);
            return v7;
        }
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < a2->f0x8_32);
    return 0;
}

int32_t sub_1412df430(uint32_t a1, struct s_1412df430_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144dd3390(sub_144ddb100(2), a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144ddb100(2);
    a2->f0x0_64 = v1;
    a2->f0x8_64 = v2;
    return sub_1450865c0(a2);
}

uint64_t sub_1412df480(struct s_1401cb5a0_0 *a1, struct s_1412df480_1 *a2)
{
    struct s_1412ded60_0 *v1, *v4;
    struct s_144dd33e0_1 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    uint128_t local_38;

    v1 = (struct s_1412ded60_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 3) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 3, 2) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1412ded60_0 *)a2->f0x0_64;
        }
        return sub_1412ded60(v4);
    }
    if (__builtin_expect(!!(v3 != 22), 0)) {
        if (v3 != 31) {
            return 0;
        }
        local_38 = 0;
        if ((uint8_t)sub_144dd33e0(v1, v2, 31, 2) == 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x0_64;
        }
        sub_1401cb460(a1, v5, &local_38);
        v6 = sub_1412df480(a1, &local_38);
        return v6;
    }
    if ((uint8_t)sub_144dd33e0(v1, v2, 22, 2) != 0) {
        return a2->f0x0_64;
    }
    return 0;
}

int32_t sub_1412df560(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v7, v8, v11, v15;
    struct s_1412df560_32 *v2, *v26;
    uint64_t v3, v4, v12, v13, v16, v18, v19, v21, v23, v24, v28;
    void *v9, *v10, *v14;
    int32_t v17;
    float v20, v22, v25, v27;
    struct s_1412df560_34 *v29;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_98[48];

    v1 = a3;
    *(ptr_u *)&local_98[24] = a1;
    *(ptr_u *)&local_98[32] = a4;
    v2 = (struct s_1412df560_32 *)sub_144d9c140(8, v1 << 4);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    *(uint64_u *)&local_98[40] = ((uint32_t)v4 & 0x7fffffff) % v1;
    local_a4 = v1;
    *(uint64_u *)local_a0 = a3;
    v5 = 0;
    v6 = 0;
    v7 = v1 + (a3 == 0);
    do {
        v8 = ((uint32_t)*(uint64_u *)&local_98[40] + v5) % local_a4;
        *(uint128_t *)local_98 = 0;
        v9 = a2 + ((uint64_t)v8 << 3);
        if ((uint8_t)sub_1412df150(*(uint32_u *)v9, local_98) == 0) goto continue_b6;
        v10 = *(ptr_u *)local_98;
        if ((uint8_t)sub_144dd33e0(v10, *(uint64_u *)&local_98[8], 1, 2) == 0 || v10 == NULL) goto continue_b6;
        v11 = *(uint32_u *)(v9 + 4);
        v12 = v6;
        if (__builtin_expect(!!(v6 == *(uint32_u *)local_a0), 0)) {
            local_b0 = (uint64_t)v2;
            v13 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            *(uint64_u *)local_a0 = v13;
            v2 = (struct s_1412df560_32 *)sub_144d9c140(8, v13 << 4);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v2, local_b0, v12 << 4);
            }
            if (__builtin_expect(!!(local_b0 != 0), 1)) {
                sub_144d9c130(local_b0);
            }
        }
        v14 = (void *)v2 + (v12 << 4);
        *(ptr_u *)v14 = v10;
        *(uint32_u *)(v14 + 8) = v11;
        *(uint32_u *)(v14 + 12) = v8;
        v6 = v6 + 1;
    continue_b6:
        v5 = v5 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    if (v6 == 0) {
        if (v2 == NULL) {
            return 0;
        }
        v15 = 0;
    } else {
        v16 = v6;
        sub_1412df800(v2, (void *)v2 + (v16 << 4), v16);
        v17 = v6 - *(uint8_t *)(*(uint64_u *)&local_98[24] + 6);
        v18 = (uint32_t)(v17 > 1 ? v17 : 1);
        v19 = v18 << 4;
        v20 = 0.0f;
        v21 = 0;
        for (;;) {
            v22 = v20 + *(float_u *)((void *)v2 + v21 + 8);
            v21 = v21 + 16;
            if (v19 != v21) {
                v20 = v22;
            } else {
                break;
            }
        }
        v23 = *(uint64_u *)&g_14ab7ef38;
        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v24;
        v25 = v22 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v24 & 0x7fffff);
        v26 = v2;
        do {
            v27 = v25 - v26->f0x8_f32;
            v25 = v27;
            if (0.0f >= v27) {
                v28 = sub_144ddb100(2);
                v29 = *(ptr_u *)&local_98[32];
                v29->f0x0_64 = v26->f0x0_64;
                v29->f0x8_64 = v28;
                *(uint32_u *)a5 = v26->f0xc_32;
                v15 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                sub_144d9c130(v2);
                return v15;
            }
            v26 = (void *)v26 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
        v15 = 0;
    }
    sub_144d9c130(v2);
    return v15;
}

void sub_1412df800(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v11, v14, v15, v21, v27, v29, v42, v43, v48, v49, v56, v92;
    void *v2, *v9, *v17, *v18, *v19, *v31, *v32, *v33, *v34, *v39, *v44, *v52, *v59, *v60, *v71, *v72,
        *v73, *v74, *v78, *v81, *v85, *v89, *v90, *v94, *v97, *v98;
    int64_t v3, v5, v12, v13, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    struct s_1412df800_60 *v10;
    struct s_1412df800_47 *v20;
    uint32_t v36, v37, v45, v46, v53, v54, v61, v62, v66, v67, v75, v76, v79, v80, v93, v95;
    uint128_t v38, v40, v41, v47, v50, v51, v55, v57, v58, v63, v64, v65, v68, v69, v70, v77, v82, v83,
        v84, v86, v87, v88;
    struct s_1412df800_32 *v91;
    struct s_1412df800_33 *v96;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = a1 + (v8 << 4);
                    v10 = *(ptr_u *)v9;
                    v11 = *(uint64_u *)(v9 + 8);
                    if (__builtin_expect(!!(v3 > v5), 0)) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (*(uint32_u *)(*(uint64_u *)(a1 + (v15 << 4)) + 8) >= *(uint32_u *)(*(uint64_u *)(a1 + (v12 << 4)) + 8)) {
                                v12 = v15;
                            }
                            *(uint128_u *)(a1 + (v13 << 4)) = *(uint128_u *)(a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v16 = (v12 - 1) >> 1;
                            v17 = a1 + (v16 << 4);
                            if (*(uint32_u *)(*(uint64_u *)v17 + 8) >= v10->f0x8_32) break;
                            *(uint128_u *)(a1 + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                goto continue_b89;
                            }
                            v12 = v16;
                        }
                    }
                continue_b89:
                    v18 = a1 + (v12 << 4);
                    *(ptr_u *)v18 = v10;
                    *(uint64_u *)(v18 + 8) = v11;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v19 = a2 - 16;
                    v20 = *(ptr_u *)v19;
                    v21 = *(uint64_u *)(a2 - 8);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (*(uint32_u *)(*(uint64_u *)(a1 + (v28 << 4)) + 8) >= *(uint32_u *)(*(uint64_u *)(a1 + (v25 << 4)) + 8)) {
                                v25 = v28;
                            }
                            *(uint128_u *)(a1 + (v26 << 4)) = *(uint128_u *)(a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)(a1 + (v24 << 4)) = *(uint128_u *)(a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b107;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = a1 + (v30 << 4);
                        if (*(uint32_u *)(*(uint64_u *)v31 + 8) >= v20->f0x8_32) break;
                        *(uint128_u *)(a1 + (v25 << 4)) = *(uint128_u *)v31;
                        if (__builtin_expect(!!(v29 <= 1), 1)) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b107:
                    v32 = a1 + (v25 << 4);
                    *(ptr_u *)v32 = v20;
                    *(uint64_u *)(v32 + 8) = v21;
                    a2 = v19;
                } while (v22 > 16);
                return;
            }
            v33 = a2 - 16;
            v34 = a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (__builtin_expect(!!(v35 < 41), 0)) {
                v36 = *(uint32_u *)(*(uint64_u *)v34 + 8);
                if (v36 >= *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                    v37 = v36;
                } else {
                    v38 = *(uint128_u *)v34;
                    local_58 = v38;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v38;
                    v37 = *(uint32_u *)(*(uint64_u *)v34 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)v33 + 8) >= v37) {
                    v39 = v34;
                } else {
                    v40 = *(uint128_u *)v33;
                    local_58 = v40;
                    *(uint128_u *)v34 = v40;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    if (*(uint32_u *)(*(uint64_u *)v34 + 8) < *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                        v41 = *(uint128_u *)v34;
                        local_58 = v41;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v41;
                        v39 = v34;
                    } else {
                        v39 = v34;
                    }
                }
            } else {
                v42 = (uint64_t)(v35 + 1) >> 3;
                v43 = v42 << 4;
                v44 = a1 + v43;
                v45 = *(uint32_u *)(*(uint64_u *)v44 + 8);
                if (__builtin_expect(!!(v45 >= *(uint32_u *)(*(uint64_u *)a1 + 8)), 1)) {
                    v46 = v45;
                } else {
                    v47 = *(uint128_u *)v44;
                    local_58 = v47;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v47;
                    v46 = *(uint32_u *)(*(uint64_u *)v44 + 8);
                }
                v48 = v42 << 5;
                v49 = v48 + (uint64_t)a1;
                if (*(uint32_u *)(*(uint64_u *)v49 + 8) < v46) {
                    v50 = *(uint128_u *)v49;
                    local_58 = v50;
                    *(uint128_u *)v49 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v50;
                    if (*(uint32_u *)(*(uint64_u *)v44 + 8) < *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                        v51 = *(uint128_u *)v44;
                        local_58 = v51;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v51;
                    }
                }
                v52 = v34 - v43;
                v53 = *(uint32_u *)(*(uint64_u *)v34 + 8);
                if (v53 >= *(uint32_u *)(*(uint64_u *)v52 + 8)) {
                    v54 = v53;
                } else {
                    v55 = *(uint128_u *)v34;
                    local_58 = v55;
                    *(uint128_u *)v34 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = v55;
                    v54 = *(uint32_u *)(*(uint64_u *)v34 + 8);
                }
                v56 = v43 + (uint64_t)v34;
                if (*(uint32_u *)(*(uint64_u *)v56 + 8) < v54) {
                    v57 = *(uint128_u *)v56;
                    local_58 = v57;
                    *(uint128_u *)v34 = v57;
                    *(uint128_u *)v56 = *(uint128_u *)v34;
                    if (*(uint32_u *)(*(uint64_u *)v34 + 8) < *(uint32_u *)(*(uint64_u *)v52 + 8)) {
                        v58 = *(uint128_u *)v34;
                        local_58 = v58;
                        *(uint128_u *)v34 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = v58;
                    }
                }
                v59 = v33 + (-v42 << 4);
                v60 = v33 - v48;
                v61 = *(uint32_u *)(*(uint64_u *)v59 + 8);
                if (v61 >= *(uint32_u *)(*(uint64_u *)v60 + 8)) {
                    v62 = v61;
                } else {
                    v63 = *(uint128_u *)v59;
                    local_58 = v63;
                    *(uint128_u *)v59 = *(uint128_u *)v60;
                    *(uint128_u *)v60 = v63;
                    v62 = *(uint32_u *)(*(uint64_u *)v59 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)v33 + 8) < v62) {
                    v64 = *(uint128_u *)v33;
                    local_58 = v64;
                    *(uint128_u *)v59 = v64;
                    *(uint128_u *)v33 = *(uint128_u *)v59;
                    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)v59 + 8) < *(uint32_u *)(*(uint64_u *)v60 + 8)), 0)) {
                        v65 = *(uint128_u *)v59;
                        local_58 = v65;
                        *(uint128_u *)v59 = *(uint128_u *)v60;
                        *(uint128_u *)v60 = v65;
                    }
                }
                v66 = *(uint32_u *)(*(uint64_u *)v34 + 8);
                if (v66 >= *(uint32_u *)(*(uint64_u *)v44 + 8)) {
                    v67 = v66;
                } else {
                    v68 = *(uint128_u *)v34;
                    local_58 = v68;
                    *(uint128_u *)v34 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v68;
                    v67 = *(uint32_u *)(*(uint64_u *)v34 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)v59 + 8) >= v67) {
                    v39 = v34;
                } else {
                    v69 = *(uint128_u *)v59;
                    local_58 = v69;
                    *(uint128_u *)v34 = v69;
                    *(uint128_u *)v59 = *(uint128_u *)v34;
                    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)v34 + 8) >= *(uint32_u *)(*(uint64_u *)v44 + 8)), 1)) {
                        v39 = v34;
                    } else {
                        v70 = *(uint128_u *)v34;
                        local_58 = v70;
                        *(uint128_u *)v34 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = v70;
                        v39 = v34;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v71 = v39 - 16;
                if (*(uint32_u *)(*(uint64_u *)v39 + 8) != *(uint32_u *)(*(uint64_u *)v71 + 8)) break;
                v39 = v71;
            }
            v72 = v34 + 16;
            while ((uint64_t)v72 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v39 + 8) != *(uint32_u *)(*(uint64_u *)v72 + 8)) break;
                v72 = v72 + 16;
            }
            v73 = v72;
            v74 = v39;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)a2) {
                    v75 = *(uint32_u *)(*(uint64_u *)v39 + 8);
                    v76 = *(uint32_u *)(*(uint64_u *)v72 + 8);
                    if (v75 >= v76) {
                        if (v75 > v76) goto L_b48;
                        if (v72 != v73) {
                            v77 = *(uint128_u *)v73;
                            local_58 = v77;
                            *(uint128_u *)v72 = v77;
                            *(uint128_u *)v73 = *(uint128_u *)v72;
                        }
                        v73 = v73 + 16;
                    }
                    v72 = v72 + 16;
                    continue;
                }
            L_b48:
                if ((uint64_t)v74 <= (uint64_t)a1) {
                    v78 = v74;
                } else {
                    do {
                        v78 = v74 - 16;
                        v79 = *(uint32_u *)(*(uint64_u *)v39 + 8);
                        v80 = *(uint32_u *)(*(uint64_u *)v78 + 8);
                        if (__builtin_expect(!!(v80 >= v79), 0)) {
                            if (v80 > v79) {
                                v78 = v74;
                                goto L_b57;
                            }
                            v81 = v39 - 16;
                            if (v74 == v39) {
                                v39 = v81;
                            } else {
                                v82 = *(uint128_u *)v81;
                                local_58 = v82;
                                *(uint128_u *)v78 = v82;
                                *(uint128_u *)v81 = *(uint128_u *)v78;
                                v39 = v81;
                            }
                        }
                        v74 = v78;
                    } while ((uint64_t)v74 > (uint64_t)a1);
                }
            L_b57:
                if (v72 == a2 && v78 == a1) break;
                if (v78 == a1) {
                    if (v73 != v72) {
                        v83 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_u *)v73;
                        *(uint128_u *)v73 = v83;
                    }
                    v84 = *(uint128_u *)v39;
                    local_58 = v84;
                    *(uint128_u *)v39 = *(uint128_u *)v72;
                    *(uint128_u *)v72 = v84;
                    v72 = v72 + 16;
                    v39 = v39 + 16;
                    v73 = v73 + 16;
                    v74 = v78;
                } else {
                    v74 = v78 - 16;
                    if (v72 == a2) {
                        v85 = v39 - 16;
                        if (v78 != v39) {
                            *(uint128_u *)v74 = *(uint128_u *)v85;
                            v86 = *(uint128_u *)v74;
                            *(uint128_u *)v85 = v86;
                        }
                        v87 = *(uint128_u *)v85;
                        local_58 = v87;
                        v73 = v73 - 16;
                        *(uint128_u *)v73 = v87;
                        *(uint128_u *)v85 = *(uint128_u *)v73;
                        v39 = v85;
                    } else {
                        v88 = *(uint128_u *)v72;
                        local_58 = v88;
                        *(uint128_u *)v72 = *(uint128_u *)v74;
                        *(uint128_u *)v74 = v88;
                        v72 = v72 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v73)) {
                sub_1412df800(v73, a2, a3);
                v2 = v39;
                a2 = v39;
                v73 = a1;
            } else {
                sub_1412df800(a1, v39, a3);
                v2 = a2;
                a1 = v73;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v73;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v89 = a1 + 16;
    if (v89 == a2) {
        return;
    }
    v90 = a1;
    for (;;) {
        v91 = *(ptr_u *)(v90 + 16);
        v92 = *(uint64_u *)(v90 + 24);
        v93 = v91->f0x8_32;
        if (v93 < *(uint32_u *)(*(uint64_u *)a1 + 8)) {
            sub_140301860(a1, v89, v90 + 32);
            v94 = a1;
        } else {
            v95 = v93;
            v96 = *(ptr_u *)(v89 - 16);
            v97 = v89;
            v94 = v89;
            while (v95 < v96->f0x8_32) {
                v94 = v97 - 16;
                *(uint128_u *)v97 = *(uint128_u *)v94;
                v95 = v91->f0x8_32;
                v96 = *(ptr_u *)(v97 - 32);
                v97 = v94;
            }
        }
        *(ptr_u *)v94 = v91;
        *(uint64_u *)(v94 + 8) = v92;
        v98 = v89 + 16;
        if (v98 == a2) {
            return;
        }
        v90 = v89;
        v89 = v98;
    }
}
