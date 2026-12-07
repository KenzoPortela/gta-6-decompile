#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140539740.h"
#include "americas/src/sub_story/game/system/system_140b16ea0.h"
#include "americas/src/sub_story/game/scene/scene_141f68590.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_142234860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1452f40e0.h"
#include "americas/src/sub_story/game/scene/scene_1452f4120.h"

int8_t sub_1405389d0(void)
{
    sub_1405389e0();
    return 1;
}

void sub_1405389e0(void)
{
    sub_140004b40(&g_147451410);
    sub_140538ba0();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 24))(&g_149ab3020);
    sub_140538ae0();
    sub_140538bf0();
    sub_140538a90();
    if (*(uint8_t *)&g_14ab6cc80 == 0) {
        sub_140538a40(&g_14ab6cc88);
    }
    sub_140538f80();
    sub_144d9dab0(&g_147451410); return;
}

void sub_140538a40(void *a1)
{
    sub_140538a70(a1 + 596);
    sub_140538a70(a1 + 676); return;
}

void sub_140538a70(void *a1)
{
    *(v256_u *)(a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_140538a90(void)
{
    struct s_140538a90_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_140539300() != 0), 0)) {
        sub_140539740();
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v1 = (struct s_140538a90_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = *(ptr_u *)((void *)v1 + 4224);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                v1 = (struct s_140538a90_32 *)(uint64_t)*(uint32_u *)((void *)v1 + 196);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_140538ae0(void)
{
    if (__builtin_expect(!!((uint8_t)sub_1451ed070() != 0), 0)) {
        sub_140539740();
    }
    sub_140538b30(&g_14a9e7c70);
    sub_140538b30(&g_14a9e7f78);
    sub_140538b30(&g_14a9e8280);
    sub_140538b30(&g_14a9e8588); return;
}

void sub_140538b30(struct s_140538b30_0 *a1)
{
    void *v1;
    struct s_1405390a0_1 *v2;

    *(v256_u *)((void *)a1 + 724) = *(v256_u *)((void *)a1 + 644);
    *(v256_u *)((void *)a1 + 708) = *(v256_u *)((void *)a1 + 628);
    v1 = (void *)a1 + 596;
    *(v256_u *)((void *)a1 + 676) = *(v256_u *)v1;
    v2 = (struct s_1405390a0_1 *)sub_1452f40e0(a1->f0x250_32);
    if (v2 != NULL) {
        sub_1405390a0(v1, v2);
        sub_140538c60(a1);
    }
    a1->f0x2f9_8 = 0;
    return;
}

void sub_140538ba0(void)
{
    void *v1;
    float v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14a924088;
    if (v1 != NULL) {
        local_10 = 0;
        local_c = 0;
        sub_140b16ea0(v1, &local_c, &local_10);
        v2 = as_f32(local_c);
        if (v2 != 0.0f) {
            sub_142234860(local_10, v2);
        }
    }
    return;
}

void sub_140538bf0(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_146dd5858 >= 0) {
        return;
    }
    if ((uint8_t)sub_141f68590(&g_14a9e7c70) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_141f68590(&g_14a9e7f78) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_141f68590(&g_14a9e8280) != 0) {
        v1 = 2;
    } else {
        if ((uint8_t)sub_141f68590(&g_14a9e8588) == 0) {
            return;
        }
        v1 = 3;
    }
    sub_1422345f0(v1); return;
}

void sub_140538c60(struct s_140538c60_0 *a1)
{
    struct s_140538e50_0 *v1;
    struct s_140538c60_32 *v2;
    struct s_140538c60_33 *v3;
    struct s_140538c60_34 *v4;
    uint32_t v5;
    int32_t v6, v10, v12, v13;
    void *v7, *v14;
    uint8_t v8;
    int64_t v9, v15;
    struct s_140538c60_35 *v11;
    struct s_140538c60_36 *v16;

    v1 = (struct s_140538e50_0 *)sub_1452f40e0(a1->f0x250_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        a1->f0x2f4_32 = 0x3f800000;
    } else {
        v3 = (struct s_140538c60_33 *)sub_144da6540(v2->f0x9c_32);
        if (v3 == NULL) {
            a1->f0x2f4_32 = 0x3f800000;
        } else {
            v4 = (struct s_140538c60_34 *)v3->f0x1080_64;
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                a1->f0x2f4_32 = 0x3f800000;
            } else if (v4->f0xb8_32 == 1) {
                a1->f0x2f4_f32 = a1->f0x2f4_f32 * 0.8f;
            } else {
                a1->f0x2f4_32 = 0x3f800000;
            }
        }
    }
    v5 = *(uint32_u *)&g_14a943788;
    v6 = a1->f0x248_32;
    if (__builtin_expect(!!(v6 > 0), 0)) {
        v7 = (void *)a1 + 528;
        v8 = 0;
        v9 = 0;
        v10 = v6;
        do {
            v11 = *(ptr_u *)(v7 - 8);
            if (v11 != NULL) {
                VCALL(v11, 1)(v11, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v5 - *(uint32_u *)v7) / (float)(int64_t)(uint64_t)v11->f0x8_32)), 0, 32), v1);
                v10 = a1->f0x248_32;
                v8 = 1;
            }
            v9 = v9 + 1;
            v7 = v7 + 16;
        } while (v9 < v10);
        if ((v8 & 1) != 0) {
            v12 = a1->f0x200_32;
            goto L_b9;
        }
    } else {
        v8 = 0;
    }
    v13 = a1->f0x200_32;
    if (__builtin_expect(!!(v13 > 0), 0)) {
        v14 = (void *)a1 + 8;
        v15 = 0;
        v12 = v13;
        for (;;) {
            v16 = *(ptr_u *)(v14 - 8);
            if (v16 != NULL) {
                VCALL(v16, 1)(v16, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v5 - *(uint32_u *)v14) / (float)(int64_t)(uint64_t)v16->f0x8_32)), 0, 32), v1);
                v12 = a1->f0x200_32;
            }
            v15 = v15 + 1;
            v14 = v14 + 16;
            if (v15 >= v12) break;
        }
    } else {
        v12 = v13;
    }
L_b9:
    a1->f0x2f8_8 = ((v12 > 0) | v8) & 1;
    sub_140538e50(v1, a1->f0x2f4_32);
    sub_140538e30(v1, a1->f0x2f8_8);
    sub_140538e90(a1); return;
}

void sub_140538e30(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + 1119;
    if (__builtin_expect(!!(*(uint8_t *)v1 != a2), 0)) {
        *(uint8_t *)v1 = a2;
        *(uint8_t *)(a1 + 1120) = 1;
    }
    return;
}

void sub_140538e50(struct s_140538e50_0 *a1, float a2)
{
    uint128_t v1;

    v1 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
    a1->f0x490_64 = v_fmul32x4((uint128_t)a1->f0x490_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return;
}

void sub_140538e90(struct s_140538e90_0 *a1)
{
    uint64_t v1, v5, v7, v10, v12;
    int32_t v2, v8;
    void *v3;
    struct s_140538e90_32 *v4;
    struct s_140538e90_33 *v6;
    struct s_140538e90_34 *v9;
    struct s_140538e90_35 *v11;

    v1 = sub_140538f70();
    v2 = a1->f0x248_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = (void *)a1 + 520;
        v4 = (void *)a1 + ((int64_t)v2 << 4) + 504;
        v5 = (int64_t)v2 + 1;
        for (;;) {
            v6 = (struct s_140538e90_33 *)v4->f0x0_64;
            if (v6 == NULL || (uint32_t)v1 - v4->f0x8_32 >= v6->f0x8_32) {
                v7 = (int64_t)(int32_t)a1->f0x248_32 - 1;
                a1->f0x248_32 = v7;
                *(uint128_u *)v4 = *(uint128_u *)(v3 + (v7 << 4));
            }
            v5 = v5 - 1;
            v4 = (void *)v4 - 16;
            if (v5 < 2) break;
        }
    }
    v8 = a1->f0x200_32;
    if (__builtin_expect(!!(v8 <= 0), 1)) {
        return;
    }
    v9 = (void *)a1 + ((int64_t)v8 << 4) - 16;
    v10 = (int64_t)v8 + 1;
    for (;;) {
        v11 = (struct s_140538e90_35 *)v9->f0x0_64;
        if (v11 == NULL || (uint32_t)v1 >= v11->f0x8_32 + v9->f0x8_32) {
            v12 = (int64_t)(int32_t)a1->f0x200_32 - 1;
            a1->f0x200_32 = v12;
            *(uint128_u *)v9 = *(uint128_u *)((void *)a1 + (v12 << 4));
        }
        v10 = v10 - 1;
        v9 = (void *)v9 - 16;
        if (v10 < 2) break;
    }
    return;
}

int32_t sub_140538f70(void)
{
    return *(uint32_u *)&g_14a943788;
}

void sub_140538f80(void)
{
    struct s_140538f80_32 *v1;
    struct s_140538f80_33 *v2;
    int32_t v3;

    if ((uint8_t)sub_140539040() != 0) {
        sub_1405392e0();
        sub_140539020(&g_14ab778d0); return;
    }
    if (*(uint32_u *)&g_14745178c != 0 || *(uint32_u *)&g_148efeb78 != 0) {
        sub_1405392e0();
        sub_140539020(&g_14ab778d0); return;
    }
    sub_144ec8b40();
    v1 = (struct s_140538f80_32 *)sub_140539010();
    if ((v1->f0x1_8 & 2) != 0 || v1->f0x4fc_f32 > 0.0f) {
        sub_1405392e0();
        sub_140539020(&g_14ab778d0); return;
    }
    if (*(uint8_t *)&g_149a62df8 != 1) {
        sub_140539020(&g_14ab778d0); return;
    }
    v2 = (struct s_140538f80_33 *)sub_144e74830();
    v3 = v2->f0x2f0_32;
    if (v3 < 0 || v3 >= (int32_t)v2->f0x274_32) {
        sub_140539020(&g_14ab778d0); return;
    }
    if ((uint8_t)sub_14044f2b0(sub_144e74830()) != 0) {
        sub_140539020(&g_14ab778d0); return;
    }
    sub_1405392e0();
    sub_140539020(&g_14ab778d0); return;
}

void *sub_140539010(void)
{
    return *(ptr_u *)&g_1478aef10;
}

int32_t sub_140539020(struct s_140539020_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e4ba80();
    return (uint32_t)v1 - a1->f0x3814_32;
}

int32_t sub_140539040(void)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140539040_32 *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_148efeb78 != 0) {
        return v1;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        if ((uint8_t)sub_140118b50() != 0) {
            sub_144ec8b40();
            v2 = (struct s_140539040_32 *)sub_144ec8b50();
            v3 = sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0x8d41e8ea);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1405390a0(struct s_1405390a0_0 *a1, struct s_1405390a0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11;
    uint16_t v9, v12;

    v1 = a2->f0x30_32;
    a1->f0x48_64 = (uint64_t)v_eq32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0) & u128(0x10000000800, 0x10000000800), u128(0x10000000800, 0x10000000800)) & 0xff000000ff;
    a1->f0x18_32 = (uint32_t)((int32_t)(v1 << 22) >> 31) & 0xff;
    a1->f0x24_32 = (uint32_t)((int32_t)(v1 << 21) >> 31) & 0xff;
    a1->f0x0_32 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)sub_1452f4120(a2->f0x38_32)) * 127.5f));
    a1->f0x4_32 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)sub_1452f4120(a2->f0x3c_32)) * 127.5f));
    a1->f0x8_32 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)sub_1452f4120(a2->f0x40_32)) * 127.5f));
    a1->f0xc_32 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)sub_1452f4120(a2->f0x44_32)) * 127.5f));
    if (__builtin_expect(!!(a2->f0x462_8 == 1), 0)) {
        v2 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)a2->f0x84_32, (uint128_t)a2->f0x7c_32, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000)));
        v3 = u128(0xc0804000c080400, 0xc0804000c080400);
        v4 = v_ftosi_rtz32x4(v_fmul32x4((uint128_t)a2->f0x50_64, u128(0x437f0000437f0000, 0x437f0000437f0000)));
        v5 = pshufb(v_ftosi_rtz32x4(v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)((void *)a2 + 88))), u128(0x8080800880808004, 0x808080008080800c));
        v6 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)a2->f0x78_32, (uint128_t)a2->f0x80_32, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000)));
    } else {
        v7 = a2->f0x30_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v2 = v_eq32x4(v8 & u128(0x200000008000, 0x200000008000), u128(0x200000008000, 0x200000008000));
        v3 = u128(0xc0804000c080400, 0xc0804000c080400);
        v4 = v_eq32x4(v8 & u128(0x800000004, 0x800000004), u128(0x800000004, 0x800000004));
        v5 = v_lshr32x4(v_ashr32x4(v_shlv32x4(v8, u128(0x190000001a, 0x1b00000018)), 31), 24);
        v6 = v_eq32x4(v8 & u128(0x400000001000, 0x400000001000), u128(0x400000001000, 0x400000001000)) & 0xff000000ff;
    }
    v9 = pshufb(v4, v3);
    *(uint128_u *)((void *)a1 + 40) = v5;
    *(uint128_u *)((void *)a1 + 56) = v_shuffle64x2(v6, v_zext8to32x4((uint32_t)pshufb(v2, v3)), 0, 2);
    a1->f0x10_32 = (uint8_t)v9;
    a1->f0x1c_32 = (uint8_t)(v9 >> 8);
    if (__builtin_expect(!!(a2->f0x463_8 != 1), 0)) {
        v10 = a2->f0x30_32;
        v11 = v_eq32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0) & u128(0x200000001, 0x200000001), u128(0x200000001, 0x200000001));
    } else {
        v11 = v_ftosi_rtz32x4(v_fmul32x4((uint128_t)a2->f0x48_64, u128(0x437f0000437f0000, 0x437f0000437f0000)));
    }
    v12 = pshufb(v11, u128(0xc0804000c080400, 0xc0804000c080400));
    a1->f0x14_32 = (uint8_t)v12;
    a1->f0x20_32 = (uint8_t)(v12 >> 8);
    return;
}

uint64_t sub_1405392e0(void)
{
    uint64_t v1;

    v1 = sub_144e4ba80();
    *(uint32_u *)&g_149aea458 = v1;
    return v1;
}

int32_t sub_140539300(void)
{
    uint64_t rsi;
    uint32_t v1, v5;
    struct s_140539300_32 *v2;
    struct s_140539300_33 *v3;
    struct s_140539300_34 *v4;
    struct s_140539300_35 *v6;

    if (*(uint8_t *)&g_149d275c8 == 0 && *(uint8_t *)&g_146b84e18 == 1) {
        if ((uint8_t)sub_145071940() == 0) {
            return 0;
        }
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_147451788 != 1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_140539300_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_140539300_34 *)v3->f0x1080_64;
    if (v4 == NULL || *(uint8_t *)&g_146b84e18 != 1) {
        return v1;
    }
    v5 = v4->f0xb8_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (v5 != 1) {
            return v1;
        }
        if (*(uint8_t *)&g_14a9e7f69 == 0) {
            *(uint8_t *)&g_14a9e7f69 = 1;
        }
        if (*(uint8_t *)&g_14a9e8271 == 0) {
            *(uint8_t *)&g_14a9e8271 = 1;
        }
        if (*(uint8_t *)&g_14a9e8579 == 0) {
            *(uint8_t *)&g_14a9e8579 = 1;
        }
        if (*(uint8_t *)&g_14a9e8881 != 0) {
            return 0;
        }
        *(uint8_t *)&g_14a9e8881 = 1;
        return 0;
    }
    if (__builtin_expect(!!(v4->f0xc4_32 != 0), 0)) {
        if (__builtin_expect(!!(!((v4->f0xc4_32 >> 10) & 1)), 0)) {
            if (((uint8_t)v4->f0xc4_32 & 0x20) == 0) {
                if (!((v4->f0xc4_32 >> 11) & 1) && (int8_t)v4->f0xc4_32 >= 0) {
                    return v1;
                }
            }
        }
    }
    if ((uint8_t)sub_145071940() != 0) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            return 0;
        }
    }
    sub_144ec8b40();
    v6 = (struct s_140539300_35 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(v6->f0x20_64, v6->f0x28_16, 0x1c46ad2) == 0) {
        return v1;
    }
    return 0;
}
