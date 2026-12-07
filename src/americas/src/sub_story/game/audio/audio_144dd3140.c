#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t sub_144dd3140(void *a1, uint64_t a2, uint64_t a3, struct s_144dd3140_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v4;
    struct s_144dd3140_32 *v2, *v5;
    struct s_144dd33e0_1 *v3;
    uint32_t v6, v9, v12;
    struct s_144dd3550_0 *v7;
    struct s_144dd3140_33 *v8;
    struct s_144dd3550_0 *v10;
    struct s_144dd3140_34 *v11;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[72];

    for (;;) {
        *(uint64_u *)&local_48[64] = r15;
        *(uint64_u *)&local_48[56] = r14;
        *(uint64_u *)&local_48[48] = rsi;
        *(uint64_u *)&local_48[40] = rdi;
        *(uint64_u *)&local_48[32] = rbp;
        *(uint64_u *)&local_48[24] = rbx;
        *(uint128_t *)local_48 = 0;
        v1 = sub_144dd3360(sub_144ddb100(0), (uint32_t)a2, local_48);
        if ((uint8_t)v1 == 0) break;
        v2 = *(ptr_u *)local_48;
        v3 = *(ptr_u *)&local_48[8];
        if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v2, v3, 0xfffffff6, 0) != 0), 0)) {
            v4 = *(uint64_u *)(((uint8_t)sub_144dd33e0(v2, v3, 0xfffffff6, 0) != 0 ? (uint64_t)v2 : 0) + 8);
            v1 = sub_144dd35e0(a1, v4);
            a4->f0x48_64 = v1;
            a4->f0x40_32 = (uint32_t)(v4 >> 32);
            break;
        }
        v1 = sub_144dd3460(v2, v3);
        if (__builtin_expect(!!((uint32_t)v1 != 235), 1)) {
            if ((uint32_t)v1 != 234) break;
            v5 = (uint8_t)sub_144dd33e0(v2, v3, 234, 0) != 0 ? v2 : NULL;
            v6 = v5->f0x8_32;
            v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v6, &local_54);
            v8 = (struct s_144dd3140_33 *)sub_144dd3550(v7, local_54, 0xfffffff6);
            if (v8 != NULL) {
                a4->f0x48_64 = sub_144dd35e0(a1, v8->f0x8_64);
            }
            v9 = v5->f0xc_32;
            v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v9, &local_54);
            v11 = (struct s_144dd3140_34 *)sub_144dd3550(v10, local_54, 0xfffffff6);
            if (v11 != NULL) {
                a4->f0x50_64 = sub_144dd35e0(a1, v11->f0x8_64);
            }
            v12 = v5->f0x10_32;
            a4->f0x40_32 = v12;
            return v12;
        }
        if ((uint8_t)sub_144dd33e0(v2, v3, 235, 0) == 0) {
            v2 = NULL;
        }
        if ((uint8_t)a3 != 1) {
            if ((uint8_t)a3 != 2) {
                v1 = (uint8_t)a3;
                break;
            }
            sub_144dd3330(v2->f0xc_32, &local_50);
            a3 = (__clobbered_r8 & 0xffffffffffffff00) | 2;
            a2 = local_50;
        } else {
            sub_144dd3330(v2->f0x8_32, &local_4c);
            a3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            a2 = local_4c;
        }
        r15 = *(uint64_u *)&local_48[64];
        r14 = *(uint64_u *)&local_48[56];
        rsi = *(uint64_u *)&local_48[48];
        rdi = *(uint64_u *)&local_48[40];
        rbp = *(uint64_u *)&local_48[32];
        rbx = *(uint64_u *)&local_48[24];
    }
    return v1;
}

void sub_144dd3330(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_12[8];

    *(uint32_u *)&local_12[4] = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_144e66290(a1, local_12)   == 0), 1)) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)&local_12[4];
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_144dd3360(struct s_144dd3390_0 *a1, uint32_t a2, struct s_144dd3360_2 *a3)
{
    uint64_t v1;

    v1 = sub_144dd3390(a1, a2);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}

uint64_t sub_144dd3390(struct s_144dd3390_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!((uint32_t)(a2 + 2) <= 2), 1)) {
        return 0;
    }
    v1 = (uint32_t)a2 >> 24;
    if (v1 < a1->f0x60_16) {
        v2 = a1->f0x58_64 + (uint64_t)v1 * 248;
        if (*(uint8_t *)(v2 + 241) == 1) {
            v3 = (uint32_t)a2 & 0xffffff;
            if (v3 < *(uint32_u *)(v2 + 24)) {
                return sub_144dd34d0(a1, v3 + *(uint64_u *)(v2 + 16));
            }
        }
    }
    return 0;
}

uint64_t sub_144dd33e0(void *a1, struct s_144dd33e0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a2 == NULL || a2->f0xac_32 != (uint32_t)a4) {
        return 0;
    }
    v1 = sub_144dd3460(a1, a2);
    v2 = a2->f0x38_64;
    if (v2 == (uint64_t)sub_144dd3480) {
        return sub_144dd3480((uint32_t)v1, a3);
    }
    if (v2 != (uint64_t)sub_144dd3650) {
        return ((fn_t)v2)((uint32_t)v1, a3, v2, a4);
    }
    return sub_144dd3650((uint32_t)v1, a3);
}

int32_t sub_144dd3460(void *a1, struct s_144dd3460_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)a1;
    return a2->f0xd4_8 != 0 ? v1 : (uint32_t)(uint8_t)v1;
}

int32_t sub_144dd3480(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    bool v2;

    if (__builtin_expect(!!(a1 != -1), 1)) {
        v1 = a1;
        for (;;) {
            v2 = (uint32_t)v1 == a2;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v2;
            if (v2) {
                return rdi;
            }
            v1 = sub_144dd34b0((uint32_t)v1);
            if ((uint32_t)v1 == -1) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_144dd34b0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 + 11;
    if (v1 > 337) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1461dfb84 + ((uint64_t)v1 << 2));
    }
    return v2;
}

uint64_t sub_144dd34d0(struct s_144dd34d0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_14;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a1->f0xb0_32;
        if (v1 != -1 && v1 == *(uint8_t *)a2) {
            v2 = a1->f0xd0_32;
            v3 = (uint32_t)a1->f0xd4_8 & 1;
            v4 = (v3 << 2) + 4;
            sub_144dd3330(*(uint32_u *)(a2 + (v2 == 0 ? v4 : (v2 == 3 ? v4 : v3 * 3 + 1))), &local_14);
            return sub_144dd3390(a1, local_14);
        }
    }
    return (uint64_t)a2;
}

void *sub_144dd3550(struct s_144dd3550_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    void *v2;
    uint32_t v3, v4;

    v1 = a3;
    v2 = (void *)sub_144dd3390(a1, a2);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)v2;
    v4 = a1->f0xd4_8 != 0 ? v3 : (uint32_t)(uint8_t)v3;
    v5 = a1->f0x38_64;
    if (__builtin_expect(!!(v5 != (uint64_t)sub_144dd3480), 0)) {
        if (v5 == (uint64_t)sub_144dd36f0) {
            v6 = sub_144dd36f0(v4, a3);
        } else if (v5 != (uint64_t)sub_144dd36a0) {
            v6 = ((fn_t)v5)(v4, v1);
        } else {
            v6 = sub_144dd36a0(v4, a3);
        }
    } else {
        v6 = sub_144dd3480(v4, a3);
    }
    if ((uint8_t)v6 != 0) {
        return v2;
    }
    return NULL;
}

uint64_t sub_144dd35e0(void *a1, uint64_t a2)
{
    struct s_144dd35e0_32 *v1;
    void *v2;

    v1 = (struct s_144dd35e0_32 *)sub_144dd3620(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1 + 16;
        if (__builtin_expect(!!((uint8_t)sub_144dd3720(v2) != 0 && v1->f0x1d9_8 != 0), 0)) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

void *sub_144dd3620(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144dd3640(a1, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

uint64_t sub_144dd3640(void *a1, uint64_t a2)
{
    return sub_140013be0(a1 + 0x6d28, a2);
}

int32_t sub_144dd3650(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    bool v2;

    if (__builtin_expect(!!(a1 != -1), 1)) {
        v1 = a1;
        for (;;) {
            v2 = (uint32_t)v1 == a2;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v2;
            if (v2) {
                return rdi;
            }
            v1 = sub_144dd3680((uint32_t)v1);
            if ((uint32_t)v1 == -1) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_144dd3680(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 196) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1466286dc + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_144dd36a0(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    bool v2;

    if (__builtin_expect(!!(a1 != -1), 1)) {
        v1 = a1;
        for (;;) {
            v2 = (uint32_t)v1 == a2;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v2;
            if (v2) {
                return rdi;
            }
            v1 = sub_144dd36d0((uint32_t)v1);
            if ((uint32_t)v1 == -1) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_144dd36d0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 76) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1465fa5b0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_144dd36f0(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    bool v1;
    uint32_t v2;

    if ((uint32_t)a1 == -1) {
        rsi = 0;
    } else {
        do {
            v1 = (uint32_t)a1 == (uint32_t)a2;
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v1;
            if (v1) {
                return rsi;
            }
            v2 = (uint32_t)sub_144dd3800(a1);
            a1 = v2;
            a2 = (uint32_t)a2;
        } while (v2 != -1);
    }
    return rsi;
}

uint64_t sub_144dd3720(void *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)a1)) & 7) != 0), 1)) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(a1 + 16))) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(a1 + 32), u128(0x3f800000, 0x0))) & 7) != 0) {
        return v1;
    }
    v2 = *(uint128_t *)(a1 + 48);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), 0)) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(a1 + 64))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(a1 + 80))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(a1 + 96))) & 7) == 0) {
                v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 112)));
                v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
            }
        }
    }
    return v1;
}

int32_t sub_144dd3800(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 15;
    if (v1 > 14) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1461ff490 + ((uint64_t)v1 << 2));
    }
    return v2;
}
