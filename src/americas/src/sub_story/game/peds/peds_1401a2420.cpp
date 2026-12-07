#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_14025d730.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424095c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e92a0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebd00.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451a37d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9b00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"

void sub_1401a2420(void *a1, struct s_1401a2420_1 *a2)
{
    uint32_t v1;
    struct s_1401a2420_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    struct s_1401a2420_34 *v9;
    uint64_t v10;
    int8_t v11;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint128_t local_58;

    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144dd9bc0(v1) == 0), 0)) {
        if ((uint8_t)sub_144f51b50(v1) != 0) {
            if ((uint8_t)sub_1451a37d0(v1) == 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x10002, 0, 1, 5);
            }
        }
    } else {
        v2 = (struct s_1401a2420_32 *)sub_144fbbe70(v1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v5 = *(uint32_u *)(g_1475a08a8 + ((uint64_t)*(uint8_t *)&g_1475a08b4 << 2));
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_58 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
            ((uint64_t (*)(FD_ANYARGS))sub_145044e70)(&local_58, v5, -1.0f,   &v3);
            ((void (*)(FD_ANYARGS))sub_1453b5ee0)(v2,   &v7);
            if (0.01f > as_f32((uint32_t)v7) && v2->f0x80_8 != 1) {
                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v2->f0x40_64 + 228),   &v8);
                if (0.01f > as_f32((uint32_t)(v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) / *(float_u *)(g_1475a08b8 + ((uint64_t)*(uint8_t *)&g_1475a08c4 << 2))), 0, 32);
                }
            }
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v9 != NULL) {
                sub_144dece10(local_5c, v9);
                sub_144dece10(local_60, a2);
                v10 = sub_144d9d7a0(*(uint16_u *)local_5c, *(uint16_u *)&local_5c[2]);
                v11 = (uint8_t)sub_144d9d7a0(*(uint16_u *)local_60, *(uint16_u *)&local_60[2]);
                if (((uint8_t)v10 | v11) == 1) {
                    if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
                        if (v11 == 0) {
                            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) / *(float_u *)(g_1475a08c8 + ((uint64_t)*(uint8_t *)&g_1475a08d4 << 2))), 0, 32);
                        } else if ((uint8_t)sub_1401a2ec0(a2->f0xa0_32, v9->f0xa0_32) == 0) {
                            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) / *(float_u *)(g_1475a08c8 + ((uint64_t)*(uint8_t *)&g_1475a08d4 << 2))), 0, 32);
                        }
                    } else if ((v2->f0x64_8 & 8) == 0) {
                        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) / *(float_u *)(g_1475a08c8 + ((uint64_t)*(uint8_t *)&g_1475a08d4 << 2))), 0, 32);
                    }
                }
            }
            if ((uint8_t)sub_1454128c0(a2, 0xbef83f1b) == 0) {
                v3 = 0;
            }
        }
        VCALL(a1, 12)(a1, a2, 0, v3, 0x3f800000);
    }
    return;
}

uint64_t sub_1401a2630(struct class_1461dd960 *a1, struct s_145044cc0_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((float (*)(FD_ANYARGS))sub_1401a2690)(a3,   &v2);
    if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)v1))) {
        return v2;
    }
    return class_1461dd960__vf12(a1, a2, a3, a4, a5);
}

float sub_1401a2690(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 1), 0)) {
        return 0.0f;
    }
    v1 = (uint64_t)a1 << 5;
    return *(float_u *)(g_1475a09a0 + v1 + ((uint64_t)*(uint8_t *)(g_1475a09bc + v1) << 2) + 16);
}

uint64_t sub_1401a26c0(void *a1, struct s_1401a26c0_1 *a2)
{
    void *v1, *v13, *v18, *v20;
    uint128_t v2, v3, v4, v5, v9, v12, v16, v19, v21, v22, v24;
    float v6, v7, v8, v23;
    int64_t v10;
    uint64_t v11;
    struct s_1401a26c0_33 *v14;
    uint16_t v15;
    uint32_t v17;
    uint32_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14520bce0(local_b8);
    v2 = *(uint128_t *)&local_b8[48];
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, local_b8);
    v3 = v_fsub32x4(*(uint128_t *)local_b8, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7);
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(v8 * v6), 0, 32);
    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_b8, 1.1754944e-38f, insert128(0xbf000000, as_u32(v8), 0, 32));
    v11 = *(uint8_t *)&g_14759fd44;
    if (as_f32((uint32_t)v9) > *(float_u *)(g_14759fd38 + (v11 << 2))) {
        return v11;
    }
    if (VCALL(v1, 44)(v1)   != 0) {
        v1 = (void *)VCALL(v1, 44)(v1);
        if ((*(uint8_t *)(((char *)(v1)) + 70) & 1) != 0) {
            return (uint64_t)v1;
        }
    }
    if ((a2->f0xee_8 & 0x20) != 0) {
        v12 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_1409e8bc0)(a2, v9,   &v12);
    }
    if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759ff58)), 1.0f)))) {
        if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759ffc8)), 1.0f)))) goto L_1401a28db;
        v13 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
        if (v13 == NULL) goto L_1401a28db;
        v14 = (struct s_1401a26c0_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v13, 44)(v13))), 0xf48be66a);
        if (v14 == NULL || (v15 = *(uint16_u *)(v14->f0x48_64 + 30), ((uint8_t)(((uint32_t)v15 & 4) >> 2) | (((uint8_t)v15 & 0xa) == 0)) != 0)) goto L_1401a28db;
        v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * *(float_u *)(g_14759ff30 + ((uint64_t)*(uint8_t *)&g_14759ff3c << 2))), 0, 32);
    }
    VCALL(a1, 12)(a1, a2, 1, v12, 0x3f333333);
    VCALL(a1, 12)(a1, a2, 2, v12, 0x3f333333);
L_1401a28db:
    v16 = insert128(__clobbered_xmm4, as_u32((float)v10), 0, 32);
    v17 = a2->f0x9c_32;
    v18 = (void *)sub_144dd30d0(v17);
    if (v18 != NULL) {
        if ((uint8_t)sub_14025d730(v18) != 0) {
            ((void (*)(FD_ANYARGS))sub_1424095c0)(v17, v9,   &v19);
            if (as_f32((uint32_t)v19) > 0.0f) {
                v20 = *(ptr_u *)a1;
                local_d8 = 0x3f800000;
                VTCALL(v20, 12)(a1, a2, 0);
            }
        }
    }
    v21 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14759fd48)), v16);
    if (!(as_f32((uint32_t)v21) >= as_f32((uint32_t)v9))) {
        v22 = 0;
    } else {
        v22 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v9) / as_f32((uint32_t)v21)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_1451d9b00(a1, a2, 3, v22);
        sub_1451d9b00(a1, a2, 4, v22);
    }
    v23 = *(float_u *)(g_14759fd38 + ((uint64_t)*(uint8_t *)&g_14759fd44 << 2));
    sub_1451d9b00(a1, a2, 5, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v23), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v9) / v23), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_1451d9b00(a1, a2, 10, v22);
    v24 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_14759fd80, v16,   &v1);
    if (as_f32((uint32_t)v24) >= as_f32((uint32_t)v9)) {
        sub_1451d9b00(a1, a2, 6, v22);
        sub_1451d9b00(a1, a2, 7, v22);
        sub_1451d9b00(a1, a2, 8, v22);
        v1 = (void *)sub_1451d9b00(a1, a2, 9, v22);
    }
    return (uint64_t)v1;
}

int8_t sub_1401a2a90(void *a1, uint32_t a2)
{
    struct s_1401a2a90_32 *v1;
    struct s_1401a2a90_33 *v2;
    int64_t v3;
    uint8_t v4;

    v1 = ((struct s_1401a2a90_32 *)(*(ptr_u *)&g_148566280));
    v2 = (struct s_1401a2a90_33 *)v1->f0x10_64;
    v3 = sub_1432ebd00(v2->f0x14_32, ((void *)(v2->f0x18_64)), v1->f0x3c_32, a2);
    if ((uint32_t)v3 == -1) {
        v4 = 0;
    } else {
        v4 = (*(uint32_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1;
    }
    return v4;
}

void *sub_1401a2ae0(void *a1)
{
    struct s_1401a2ae0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1401a2ae0_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x1324c9da);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

void sub_1401a2b20(struct s_1401a2b20_0 *a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = *(uint32_u *)&g_14aa488f4;
    v2 = *(uint32_u *)&g_14aa48908;
    a1->f0x4_32 = 0;
    a1->f0x0_32 = (uint32_t)sub_1450daad0(v2, v1);
    a1->f0x8_32 = (uint32_t)sub_1450dab30(v2, v1);
    a1->f0xc_32 = (uint32_t)sub_1450dab90(v2, v1);
    return;
}

float sub_1401a2ba0(struct s_1401a2ba0_0 *a1, float a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = a1->f0xd8_32;
    v2 = a1->f0xdc_32;
    v3 = (uint128_t)as_u32((float)(int32_t)a1->f0x2c_32);
    v4 = v_fadd32x4(v_fmax_x86_32x4(v_sitof32x4(v_add32x4(insert128((uint128_t)(a1->f0xe0_32 + v1), v1, 32, 32), insert128((uint128_t)a1->f0xe8_32, a1->f0x108_32, 32, 32))), v_sitof32x4(v_add32x4(insert128((uint128_t)(a1->f0xe4_32 + v2), v2, 32, 32), insert128((uint128_t)a1->f0xec_32, a1->f0x10c_32, 32, 32)))), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v5 = v_fmul32x4(v4, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
    v6 = exp2f(v5);
    v7 = v_fcmp_ole32x4(0, v_fmuladd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v6, as_u128(exp2f(v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 4, 2, 3);
    return f32_fma(a2, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7)));
}

int8_t sub_1401a2cc0(uint32_t a1, struct s_144da31b0_0 *a2)
{
    uint64_t v1, v2, v3;
    bool v4, v5;
    uint8_t v6;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 - 1;
        for (;;) {
            v2 = sub_144da31b0(a2);
            v3 = v1 - 1;
            v4 = v1 == 0;
            v5 = v2 != 0;
            v6 = v5;
            if (v5) {
                return v6;
            }
            a2 = ((struct s_140837590_37 *)(((char *)((void *)a2)) + 8));
            if (v4) {
                return v6;
            }
            v1 = v3;
        }
    }
    return 0;
}

int32_t sub_1401a2d00(struct s_1401a2d00_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint128_t v2, v3;
    float v4;
    uint8_t local_59[1];
    uint8_t local_58[32];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x10_8 & 0x20) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(ptr_u *)local_58 = local_59;
    *(ptr_u *)&local_58[8] = (void *)sub_143cfd7a0;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v2 = sub_14506ccf0(a1, ((struct s_140007b80_0 *)(local_58)));
    *(ptr_u *)local_58 = local_59;
    *(ptr_u *)&local_58[8] = (void *)sub_1401a2df0;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v3 = sub_14506ccf0(a1, ((struct s_140007b80_0 *)(local_58)));
    if (a2 == 0) {
        if (as_f32((uint32_t)v3) > 0.0f) {
            v4 = f32_fma(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), 0.05f, 1.0f);
            v1 = (uint32_t)(v_fcmp_uge32x4(insert128(v2, as_u32(v4), 0, 32), 0) & v_fcmp_olt32x4(insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v4)), 0, 32), 0x3f800000));
        } else {
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_1401a2df0(uint64_t a1, struct s_1401a2df0_1 *a2)
{
    return as_f32(a2->f0x6c_32);
}

float sub_1401a2e00(struct s_1401a2e00_0 *a1)
{
    struct s_1401a2e00_32 *v1;
    struct s_1401a30f0_1 *v2;
    int32_t v3;
    uint64_t v4, v6, v7, v8, v9, v10, v11;
    uint32_t v5, v12;
    struct s_1401a2e00_33 *v13;
    uint8_t local_68[40];
    uint8_t local_40[52];

    *(uint32_u *)&local_40[48] = 0;
    v1 = (struct s_1401a2e00_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x4866e845);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1401a30f0_1 *)sub_140898120(a1);
        sub_1401a30f0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v2, ((struct s_1400906e0_33 *)(local_40)));
        v3 = *(uint32_u *)&local_40[48];
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return 0.0f;
        }
        v4 = v3;
    } else {
        v5 = v1->f0x74_32;
        if (v5 == 0) {
            return 0.0f;
        }
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 + 144;
            *(uint64_u *)(local_68 + (v8 << 3) + 40) = *(uint64_u *)(((char *)((void *)v1)) + v7 + 192);
            v8 = v8 + 1;
            v7 = v9;
        } while (v6 != v7);
        v4 = (int32_t)v8;
    }
    v10 = (uint64_t)local_68 + (v4 << 3) + 40;
    v11 = (uint64_t)local_40;
    v12 = 0;
    for (;;) {
        v13 = ((struct s_140093430_1 *)(*(ptr_u *)v11));
        if (v13 != NULL) {
            v12 = as_u32(f32_max_x86(as_f32(v12), v13->f0x48_f32));
        }
        v11 = v11 + 8;
        if (v11 == v10) {
            return as_f32(v12);
        }
    }
}

int8_t sub_1401a2ec0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v8, v11, v14, v15;
    struct s_1401a2ec0_32 *v3;
    struct s_1401a2ec0_33 *v4;
    struct s_1401a2ec0_34 *v5;
    struct s_1400c0ec0_0 *v9;
    struct s_1401a2ec0_35 *v10;
    struct s_1401a2ec0_37 *v12;
    uint64_t v13;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (uint32_t)a1 >> 16;
    if ((uint8_t)sub_144d9d7a0(a1, v1) == 0) {
        return 0;
    }
    v2 = a2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v2) == 0) {
        return 0;
    }
    v3 = (struct s_1401a2ec0_32 *)sub_144f57870((uint32_t)a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1401a2ec0_33 *)v3->f0xc8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1401a2ec0_34 *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    *(uint32_u *)local_5c = 0;
    local_64 = 0xffffffff;
    local_68 = 0xffffffff;
    if (__builtin_expect(!!((uint32_t)a1 > 0xfffbffff || (v1 & 1) == 0), 1)) {
        return 0;
    }
    sub_144d9d8d0((uint16_t)v1, &local_3c);
    v6 = local_3c;
    sub_144f578f0(((struct s_140040120_33 *)(v5->f0xe0_64)), v6, &local_64, &local_68, ((uint64_t)(local_5c)));
    if (((uint64_t)(sub_144f57870(a2))) == (uint64_t)v3 && v2 != 0xfffc && (v2 & 3) == 0) {
        sub_144d9d8a0((uint16_t)v2, local_50);
        v7 = *(uint32_u *)local_50;
        if (v7 == local_64) {
            return 1;
        }
        sub_144d9d8a0((uint16_t)v2, &local_60);
        v8 = local_60;
        if (v8 == local_68) {
            return 1;
        }
    }
    if ((*(uint8_t *)local_5c & 2) == 0) {
        return 0;
    }
    v9 = (struct s_1400c0ec0_0 *)sub_144f57960(((struct s_1401decb0_36 *)(v4)), v6);
    if (v9 == NULL) {
        return 0;
    }
    *(uint64_u *)local_50 = 0;
    local_60 = 0xffffffff;
    sub_1400c0ec0(v9, v4, local_50, &local_60);
    v10 = ((struct s_1401a2ec0_35 *)(*(ptr_u *)local_50));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(*(uint64_u *)(v10->f0x118_64 + 48) + ((uint64_t)local_60 << 2));
    if (local_64 != 0 && local_68 != 0) {
        return 0;
    }
    v12 = (struct s_1401a2ec0_37 *)v10->f0x20_64;
    if (v12 == NULL) {
        return 0;
    }
    local_54 = 0xffffffff;
    local_58 = 0xffffffff;
    sub_144f578f0(((struct s_140040120_33 *)(v12->f0xe0_64)), v11, &local_54, &local_58, ((uint64_t)(local_5c)));
    v13 = ((uint64_t)(sub_144f57870(a2)));
    if (v13 != v10->f0x188_64 || v2 == 0xfffc || (v2 & 3) != 0) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)v2, &local_40);
    v14 = local_54;
    if (v14 == local_40) {
        return 1;
    }
    sub_144d9d8a0((uint16_t)v2, &local_44);
    v15 = local_58;
    if (v15 == local_44) {
        return 1;
    }
    return 0;
}

void sub_1401a30f0(struct s_1401a30f0_0 *a1, struct s_1401a30f0_1 *a2, struct s_1401a30f0_2 *a3)
{
    uint64_t v1, v4, v7, v9;
    uint32_t v2, v6;
    struct s_144dd3550_0 *v3;
    int32_t v5, v8;
    struct s_1401a30f0_2 *v10, *v11;
    uint32_t local_74;
    uint8_t local_70[40];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    if (a2->f0xc_8 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(((char *)((void *)a2)) + (v1 << 2) + 16);
            v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v2)), local_70);
            v4 = ((uint64_t)(sub_144dd3550(v3, *(uint32_u *)local_70, 115)));
            if (v4 != 0) {
                v5 = a3->f0x30_32;
                a3->f0x30_32 = v5 + 1;
                *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v5 << 3)) = v4;
            }
            v1 = v1 + 1;
        } while (v1 < a2->f0xc_8);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_4();
    for (;;) {
        if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_70))) == 0) break;
        sub_1401a3260(((void *)(*(uint64_u *)&local_70[32])), &local_74);
        v6 = local_74;
        if (v6 == 0) continue;
        v7 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v6, 115)));
        if (v7 == 0) continue;
        v8 = a3->f0x30_32;
        v9 = (int64_t)v8 << 3;
        v10 = ((struct s_1400906e0_33 *)(((char *)((void *)a3)) + v9));
        if (v8 == 0) {
            v11 = a3;
        } else {
            v11 = a3;
            while (v11->f0x0_64 != v7) {
                if (v9 == 8) {
                    v11 = v10;
                    break;
                }
                v11 = ((struct s_1400906e0_33 *)(((char *)((void *)v11)) + 8));
                v9 = v9 - 8;
            }
        }
        if (__builtin_expect(!!(((v8 == 6) | (v11 != v10)) == 0), 1)) {
            a3->f0x30_32 = v8 + 1;
            v10->f0x0_64 = v7;
        }
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_4()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x7455ca92;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 25;
    return this;
}

void sub_1401a3260(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1432e92a0(a1))) + 16);
    return;
}
