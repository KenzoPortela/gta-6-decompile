#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c4b830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/task/ai_143c4c3a0.h"
#include "americas/src/sub_story/game/physics/physics_144890250.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143c4b830(struct s_143c4b830_0 *a1, struct s_143c4b830_1 *a2, struct s_143c4b830_2 *a3, void *a4)
{
    uint32_t v1, v3, v11, v12, v15;
    struct s_143c4b830_33 *v2;
    uint64_t v4, v5, v10;
    void *v6, *v7;
    struct s_143c4bc50_0 *v8;
    struct s_143c4c1c0_1 *v9;
    uint128_t v13, v16;
    struct s_143c4b830_35 *v14;
    struct s_143c4c2a0_1 *v17;
    struct s_143c4b830_36 *v18, *v19;
    struct s_143c4b830_37 *v20, *v21;
    uint8_t local_180[16];
    uint8_t local_170[8];
    uint8_t local_168[128];
    uint8_t local_e8[58];

    v1 = a2->f0x8_32;
    a3->f0x88_32 = v1;
    v2 = *(ptr_u *)&g_1492d7da8;
    if (__builtin_expect(!!(sub_14133b390(v2->f0x28_64, v2->f0x30_32, v1) == 0), 0)) {
        return 0;
    }
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        *(ptr_u *)&local_180[8] = a1;
        v4 = (v3 < 8 ? v3 : 8) << 6;
        v5 = 0;
        do {
            v6 = (void *)a2->f0x18_64;
            *(uint64_u *)local_180 = 0;
            v7 = v6 + v5;
            v8 = *(ptr_u *)(v7 + 16);
            if (v8 == NULL) goto continue_b13;
            if ((uint8_t)sub_143c4bc50(v8, local_180) == 0) goto continue_b13;
            *(v256_u *)&local_e8[20] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_e8[52] = 0xffffffff;
            *(uint16_u *)&local_e8[56] = 0;
            sub_1400aff80(local_e8);
            if ((uint8_t)sub_143c4bd00(v7 + 24, a1->f0x48_64, local_e8, a4) == 0) goto continue_b13;
            if (__builtin_expect(!!(*(uint8_t *)a4 != 0), 0)) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
            v9 = *(ptr_u *)(v7 + 56);
            if (v9 == NULL) {
                *(uint64_u *)local_168 = 0xbf800000bf800000;
                *(uint64_u *)&local_168[42] = 0;
                *(uint32_u *)&local_168[8] = 0xbf800000;
                *(v256_u *)&local_168[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_168[56] = 0xbf8000003f800000;
                *(uint128_t *)&local_168[80] = 0;
                *(uint64_u *)&local_168[64] = 0xbf800000bf800000;
                *(uint8_t *)&local_168[96] = 0;
                *(uint64_u *)&local_168[100] = 0x3f800000;
                *(uint64_u *)&local_168[112] = 0;
                *(uint32_u *)&local_168[120] = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_168[124] = 0;
                v10 = (uint64_t)local_168;
            } else {
                sub_143c4c1c0(local_168, v9);
                v10 = (uint64_t)local_168;
            }
            v11 = *(uint32_u *)(v7 + 8);
            sub_1400b0140(a3, local_170, ((uint64_t)(v11 != 0) << 32) | v11, *(uint64_u *)local_180, local_e8, v10);
            a1 = *(ptr_u *)&local_180[8];
        continue_b13:
            v5 = v5 + 64;
        } while (v4 != v5);
    }
    if (a3->f0x74_8 == 0) {
        return 0;
    }
    a3->f0x40_8 = 1;
    v12 = a2->f0xc_32;
    v13 = (uint8_t)v12;
    a3->f0x41_32 = (uint32_t)pshufb(v_mul16x8(v_zext8to16x8((uint64_t)v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), u128(0x100010001000100, 0x10002000400080)), 0x7050301) & 0x1010101;
    a3->f0x90_8 = ((uint8_t)v12 >> 5) & 1;
    a3->f0x91_8 = ((uint8_t)v12 >> 6) & 1;
    a3->f0x92_8 = (uint8_t)v12 >> 7;
    a3->f0x93_8 = (uint8_t)(v12 >> 8) & 1;
    a3->f0x94_8 = (uint8_t)(v12 >> 9) & 1;
    a3->f0x95_8 = (uint8_t)(v12 >> 10) & 1;
    a3->f0x20_32 = a2->f0x24_32;
    a3->f0x30_32 = a2->f0x20_32;
    a3->f0x3c_32 = a2->f0x28_32;
    v14 = (struct s_143c4b830_35 *)a2->f0x30_64;
    v15 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v14 == NULL) {
        return v15;
    }
    a3->f0x2c_32 = v14->f0x0_32;
    a3->f0x8c_32 = v14->f0x4_32;
    a3->f0x34_32 = v14->f0x8_32;
    a3->f0x24_64 = v14->f0xc_64;
    v16 = *(uint128_u *)((void *)v14 + 20);
    *(uint128_u *)((void *)a3 + 8) = v_shuffle32x4(v16, v16, 0, 3, 2, 1);
    a3->f0x18_64 = v14->f0x24_64;
    a3->f0x38_32 = v14->f0x2c_32;
    v17 = (struct s_143c4c2a0_1 *)v14->f0x30_64;
    if (v17 != NULL) {
        sub_143c4c2a0(local_168, v17);
        *(v256_u *)((void *)a3 + 72) = *(v256_u *)local_168;
    }
    a3->f0xc0_64 = v14->f0x38_64;
    a3->f0xc8_32 = v14->f0x40_32;
    v18 = (struct s_143c4b830_36 *)v14->f0x48_64;
    if (v18 != NULL) {
        a3->f0x98_32 = v18->f0x4_32;
        a3->f0xa8_32 = v18->f0x0_32;
        v19 = (struct s_143c4b830_36 *)v14->f0x48_64;
        a3->f0x9c_64 = v19->f0x8_64;
        a3->f0xa4_32 = v19->f0x10_32;
    }
    v20 = (struct s_143c4b830_37 *)v14->f0x50_64;
    if (v20 == NULL) {
        return v15;
    }
    a3->f0xac_32 = v20->f0x0_32;
    a3->f0xb0_32 = *(uint32_u *)(v14->f0x50_64 + 4);
    v21 = (struct s_143c4b830_37 *)v14->f0x50_64;
    a3->f0xb4_32 = v21->f0x8_32;
    a3->f0xbc_32 = v21->f0xc_32;
    return v15;
}

int8_t sub_143c4bc50(struct s_143c4bc50_0 *a1, struct s_143c4bc50_1 *a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v4, *v6;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v5;
    uint32_t v7, v8, v10;
    uint64_t v9;
    uint8_t v11, v12;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146deadb8;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
        v4 = *(ptr_u *)&g_146deae08;
        if ((uint8_t)sub_144d9f880(v3, v4) == 0) {
            v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v4);
            v6 = *(ptr_u *)&g_146deae58;
            if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
                return 0;
            }
            v7 = a1->f0x10_32;
            if (v7 == 0) {
                return 0;
            }
            v8 = a1->f0x8_32;
            v9 = sub_14290b900(v8);
            v10 = v7;
            v11 = 3;
            v12 = 1;
        } else {
            v9 = sub_14290b900(a1->f0x8_32);
            v10 = a1->f0x10_32;
            v11 = 1;
            v12 = 0;
        }
    } else {
        v9 = sub_14290b900(a1->f0x8_32);
        v10 = a1->f0x10_32;
        v11 = 2;
        v12 = 0;
    }
    a2->f0x0_32 = v10;
    a2->f0x4_16 = v9;
    a2->f0x6_8 = v11;
    a2->f0x7_8 = v12;
    return 1;
}

int32_t sub_143c4bd00(struct s_143c4bd00_0 *a1, struct s_140240750_0 *a2, struct s_143c4bd00_2 *a3, void *a4)
{
    struct s_143c4bd00_32 *v1;
    struct s_144d9f880_0 *v2;
    struct class_1466851e0 *v3;
    uint32_t v4, v31;
    bool v5, v29;
    struct s_1400affa0_1 *v6;
    uint64_t v7, v24, v25;
    struct s_144d9f880_0 *v8;
    void *v9;
    struct s_144d9f880_0 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v20, v22, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44;
    struct s_1400affa0_0 *v17;
    v256_t v18, v19, v21, v32, v33;
    uint16_t v23;
    struct s_143c4bd00_33 *v26;
    struct class_1466851e0 *v27;
    struct s_1400affa0_0 *v28, *v30;
    uint32_t local_164;
    uint8_t local_160[46];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    v1 = (struct s_143c4bd00_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, *(uint64_u *)&g_146de9850) == 0) {
        sub_140240750(a2, local_160, a1->f0x10_32, 1, 0);
        v3 = *(ptr_u *)local_160;
        if (v3 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf17)(v3)   == 0) {
            return 0;
        }
        v4 = (uint32_t)sub_145101f10(v3, 0, 0);
        v5 = v4 == 0;
        if (v5 || v4 == 3) {
            v6 = (struct s_1400affa0_1 *)sub_144dd0bd0(v3->f0x110_32);
            if (v6 == NULL) {
                v7 = 0;
                if (v4 == 3 || v5) {
                    return v7;
                }
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v8 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
            v9 = *(ptr_u *)&g_146de98d0;
            if (__builtin_expect(!!((uint8_t)sub_144d9f880(v8, v9) == 0), 0)) {
                v10 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1, v9);
                if ((uint8_t)sub_144d9f880(v10, *(uint64_u *)&g_146de9988) == 0) {
                    v7 = 0;
                    if (v4 == 3 || v5) {
                        return v7;
                    }
                    return (v7 & 0xffffffffffffff00) | 1;
                }
                v11 = *(uint128_t *)((void *)v1 + 32);
                v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v14 = v_fmuladd32x4(v13, u128(0xbf800000bf800000, 0x8000000080000000), v_fmul32x4(v12, u128(0x3f80000000000000, 0x3f80000000000000)));
                v15 = v_fadd32x4(v14, v14);
                v16 = v1->f0x2c_32;
                local_118 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0xbf80000080000000, 0x80000000bf800000)));
                local_128 = *(uint128_t *)&v1->f0x10_32;
                v17 = (struct s_1400affa0_0 *)sub_1400affa0(local_c8, v6, v1->f0x8_32, &local_128, &local_118, 0);
                v18 = *(v256_u *)&local_c8[32];
                v19 = *(v256_u *)&local_c8[64];
                *(v256_u *)a3 = *(v256_u *)local_c8;
                *(v256_u *)((void *)a3 + 32) = v18;
                *(v256_u *)((void *)a3 + 64) = v19;
            } else {
                v20 = *(uint128_u *)((void *)v1 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                local_e8 = *(uint128_t *)((void *)v1 + 80);
                local_d8 = v20;
                sub_1400affa0(local_c8, v6, 0, &local_e8, &local_d8, 0);
                v21 = *(v256_u *)local_c8;
                v22 = *(uint128_t *)&local_c8[32];
                v23 = *(uint16_u *)&local_c8[56];
                v24 = *(uint64_u *)&local_c8[48];
                v25 = *(uint64_u *)&local_c8[88];
                *(v256_u *)&local_160[8] = *(v256_u *)&local_c8[58];
                *(v256_u *)a3 = v21;
                *(uint64_u *)&local_160[38] = v25;
                *(uint128_t *)((void *)a3 + 32) = v22;
                a3->f0x30_64 = v24;
                a3->f0x38_16 = v23;
                *(v256_u *)((void *)a3 + 58) = *(v256_u *)&local_160[8];
                v17 = *(ptr_u *)&local_160[38];
                a3->f0x58_64 = (uint64_t)v17;
            }
            v7 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            if (v4 == 3 || v5) {
                return v7;
            }
            return (v7 & 0xffffffffffffff00) | 1;
        }
        *(uint8_t *)a4 = 1;
        v7 = 0;
        if (v4 == 3 || v5) {
            return v7;
        }
        return (v7 & 0xffffffffffffff00) | 1;
    }
    sub_140240750(a2, local_c8, v1->f0x10_32, 1, 0);
    v26 = *(ptr_u *)local_c8;
    if (v26 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v26, 6))(v26)   != 24) {
        return 0;
    }
    if (v26->f0x1d4_32 == 3) {
        v27 = (struct class_1466851e0 *)v26->f0x220_64;
        if (v27 == NULL) {
            return 0;
        }
        v28 = (struct s_1400affa0_0 *)sub_145101f10(v27, 0, 0);
        v29 = (uint32_t)(uint64_t)v28 == 0;
        if (!(v29 || (uint32_t)(uint64_t)v28 == 3)) {
            *(uint8_t *)a4 = 1;
            v30 = v28;
            v31 = 0;
        } else {
            v30 = (struct s_1400affa0_0 *)sub_144dd0bd0(v27->f0x110_32);
            if (v30 == NULL) {
                v31 = 0;
            } else {
                local_f8 = *(uint128_u *)((void *)v26 + 400) ^ u128(0x8000000080000000, 0x8000000080000000);
                local_108 = *(uint128_t *)((void *)v26 + 448);
                sub_144890250(v26->f0x8_64, v26->f0x1d4_32, &local_164);
                v30 = (struct s_1400affa0_0 *)sub_1400affa0(local_c8, v30, local_164, &local_108, &local_f8, 0);
                v32 = *(v256_u *)&local_c8[32];
                v33 = *(v256_u *)&local_c8[64];
                *(v256_u *)a3 = *(v256_u *)local_c8;
                *(v256_u *)((void *)a3 + 32) = v32;
                *(v256_u *)((void *)a3 + 64) = v33;
                v31 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
        if (__builtin_expect(!!(!v29), 0)) {
            if ((uint32_t)(uint64_t)v28 != 3) {
                return ((uint64_t)v30 & 0xffffffffffffff00) | 1;
            }
        }
        return (uint64_t)v31;
    }
    sub_1403839b0(v26, local_c8, 0, 0);
    v34 = *(uint128_t *)local_c8;
    v35 = *(uint32_u *)&local_c8[12];
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = *(uint128_t *)&local_c8[16];
    v38 = v_fadd32x4(v34, v34);
    v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v36), v42, v_fmul32x4(v39, v38)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v42), v40, v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v40, v38, v_fmul32x4(v41, v36)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_c8[32] ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v37);
    *(uint128_t *)((void *)a3 + 16) = v44;
    a3->f0x30_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a3 + 32) = 0;
    a3->f0x38_16 = 0;
    v7 = 0xffffffff00000000;
    return (v7 & 0xffffffffffffff00) | 1;
}

void sub_143c4c1c0(struct s_143c4c1c0_0 *a1, struct s_143c4c1c0_1 *a2)
{
    uint32_t v1;
    struct s_143c4c2a0_1 *v2;
    struct s_143c4c3a0_1 *v3;

    v1 = a2->f0x0_32 & 0x7fff;
    a1->f0x0_64 = 0xbf800000bf800000;
    a1->f0x8_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0xbf800000bf800000;
    a1->f0x2a_64 = 0;
    a1->f0x60_8 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x64_64 = 0x3f800000;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x7c_32 = v1;
    a1->f0x38_64 = a2->f0x4_64;
    v2 = (struct s_143c4c2a0_1 *)a2->f0x10_64;
    if (v2 != NULL) {
        sub_143c4c2a0(a1, v2);
    }
    v3 = (struct s_143c4c3a0_1 *)a2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    sub_143c4c3a0((void *)a1 + 32, v3); return;
}

void sub_143c4c2a0(struct s_143c4c2a0_0 *a1, struct s_143c4c2a0_1 *a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v4;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v5;

    a1->f0x0_64 = 0xbf800000bf800000;
    a1->f0x8_32 = 0xbf800000;
    a1->f0x1c_32 = 0;
    *(uint128_u *)&a1->f0xc_8 = 0;
    a1->f0xc_8 = (uint8_t)sub_143c4c370(a2->f0x8_32);
    a1->f0xd_8 = (uint8_t)sub_143c4c380(a2->f0xc_32);
    v1 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146deb1b8;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v2);
        v4 = *(ptr_u *)&g_146deb208;
        if ((uint8_t)sub_144d9f880(v3, v4) == 0) {
            v5 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v4);
            if ((uint8_t)sub_144d9f880(v5, *(uint64_u *)&g_146deb258) != 0) {
                a1->f0x8_32 = a2->f0x10_32;
            }
        } else {
            a1->f0x4_32 = a2->f0x10_32;
        }
    } else {
        a1->f0x0_32 = a2->f0x10_32;
    }
    return;
}

int32_t sub_143c4c370(uint64_t a1)
{
    return (uint32_t)a1 > 2 ? 0 : (uint32_t)(uint8_t)(a1 + 1);
}

int32_t sub_143c4c380(uint32_t a1)
{
    return a1 != 0 ? (uint32_t)(uint8_t)((a1 == 1) << 1) : 1;
}
