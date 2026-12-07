#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d5640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/script/script_141070520.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"

void sub_14106fa20(void)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v6, v8, v10, v11, v14, v15;
    int32_t v4;
    uint64_t v5;
    struct s_14106fa20_32 *v9;
    void *v12, *v13;

    if (0.0f >= *(float_u *)&g_14a024228) {
        sub_14106fd20(); return;
    }
    if (*(uint8_t *)&g_14a210c78 != 0) {
        sub_14106fd20(); return;
    }
    if (*(uint32_u *)&g_14a020ec4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14106fb40(*(uint64_u *)&g_14a020ec8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint32_u *)&g_14a020ec4);
    }
    v3 = *(uint32_u *)&g_14a020ed4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = v3 - 1;
    if (v4 < 0) {
        return;
    }
    v5 = (uint32_t)v4;
    v6 = v3;
    for (;;) {
        v7 = (v5 << 2) + (uint64_t)g_14a020ed8;
        v8 = *(uint32_u *)v7;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (__builtin_expect(!!(v12 != NULL), 1)) {
                        v13 = v12 + v10 * v9->f0x8_32;
                        if ((uint8_t)sub_141070080(v13) == 0) goto continue_b19;
                        sub_1409ea760(v13);
                    }
                }
            }
        }
        v14 = *(uint32_u *)&g_14a020ed4;
        v15 = v14 - 1;
        if (v6 != v14) {
            *(uint32_u *)v7 = *(uint32_u *)(g_14a020ed8 + ((uint64_t)v15 << 2));
        }
        *(uint32_u *)&g_14a020ed4 = v15;
    continue_b19:
        if (v5 > 0) {
            v5 = v5 - 1;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14106fb40(struct s_14106fb40_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_14106fb80(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)));
            v1 = v1 + 1;
            if (v1 >= a1->f0x1c_32) break;
        }
    }
    return;
}

void sub_14106fb80(struct s_14106fb80_0 *a1)
{
    int32_t v1;
    int64_t v2, v13;
    uint64_t v3;
    uint32_t v4, v6, v7, v10, v11;
    struct s_14106fb80_32 *v5;
    void *v8, *v9, *v12;

    if (__builtin_expect(!!(a1->f0x28_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0xe164_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 2;
        v4 = *(uint32_u *)(a1->f0xe168_64 + v3 - 4);
        if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + v6 * v5->f0x8_32;
                        if ((uint8_t)sub_14106fc50(a1, v9) == 0) goto L_b9;
                        sub_1409ea760(v9);
                    }
                }
            }
        }
        v10 = a1->f0xe164_32;
        if ((uint32_t)v2 == v10) {
            v11 = v2;
        } else {
            v12 = (void *)a1->f0xe168_64;
            *(uint32_u *)(v12 + v3 - 4) = *(uint32_u *)(v12 + ((uint64_t)(v10 - 1) << 2));
            v11 = a1->f0xe164_32;
        }
        a1->f0xe164_32 = v11 - 1;
        sub_14106ffb0(a1);
    L_b9:
        v13 = v2 - 1;
        if (v2 < 2) break;
        v2 = v13;
    }
    return;
}

int32_t sub_14106fc50(struct s_14106fc50_0 *a1, struct s_141070080_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    float v2;
    uint128_t v3, v5, v6;
    void *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_141070080(a2) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        v2 = *(float_u *)(a1->f0x10_64 + 28);
        if (!(v2 > 0.0f)) {
            return v1;
        }
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_58);
        v3 = sub_142e09990(v2);
        local_68 = 0;
        v4 = *(ptr_u *)(*(uint64_u *)(sub_144defc40(a1->f0x18_32) + 8) + 24);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4, &local_58, &local_68)   == 0) {
            return v1;
        }
        v5 = v_fsub32x4(local_58, local_68);
        v6 = v_fmul32x4(v5, v5);
        if (!(as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return v1;
        }
    }
    return 0;
}

void sub_14106fd20(void)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v8, v9;
    int32_t v4;
    uint64_t v5;
    struct s_14106fd20_32 *v7;
    void *v10;

    if (*(uint32_u *)&g_14a020ec4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14106fde0(*(uint64_u *)&g_14a020ec8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint32_u *)&g_14a020ec4);
    }
    v3 = *(uint32_u *)&g_14a020ed4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = v3 - 1;
    if (v4 < 0) {
        *(uint32_u *)&g_14a020ed4 = 0;
        return;
    }
    v5 = (uint32_t)v4;
    for (;;) {
        v6 = *(uint32_u *)(g_14a020ed8 + (v5 << 2));
        if (v6 == 0x1ffff) goto continue_14106fdc3;
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_14106fdc3;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_14106fdc3;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_1409ea760(v10 + v8 * v7->f0x8_32);
        }
    continue_14106fdc3:
        if (v5 > 0) {
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_14a020ed4 = 0;
    return;
}

void sub_14106fde0(struct s_14106fde0_0 *a1)
{
    int64_t v1;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_14106fe20(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)), 1);
            v1 = v1 + 1;
            if (v1 >= a1->f0x1c_32) break;
        }
    }
    return;
}

void sub_14106fe20(struct s_14106fe20_0 *a1, uint64_t a2)
{
    int32_t v1;
    int64_t v2, v8, v15;
    uint32_t v3, v5, v6, v9, v11, v12;
    struct s_14106fe20_33 *v4;
    void *v7, *v13, *v14;
    struct s_14106fe20_32 *v10;
    uint64_t v16;

    if (a1->f0xe154_8 == 1) {
        sub_1412bdf90(a1->f0xe158_32);
        a2 = (uint32_t)a2;
    }
    v1 = a1->f0xe164_32 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
            for (;;) {
                v3 = *(uint32_u *)(a1->f0xe168_64 + (v2 << 2) - 4);
                if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
                    v4 = *(ptr_u *)&g_14abbe8c8;
                    v5 = v3 & 0x1ffff;
                    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                    if ((~v6 & v4->f0x30_32) == 0) {
                        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                sub_1409ea760(v7 + v5 * v4->f0x8_32);
                            }
                        }
                    }
                }
                v8 = v2 - 1;
                if (v2 < 2) break;
                v2 = v8;
            }
        } else {
            for (;;) {
                v9 = *(uint32_u *)(a1->f0xe168_64 + (v2 << 2) - 4);
                if (v9 != 0x1ffff) {
                    v10 = *(ptr_u *)&g_14abbe8c8;
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) == 0) {
                        if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v14 = v13 + v11 * v10->f0x8_32;
                                if ((uint8_t)sub_14106fc50(a1, v14) != 0) {
                                    sub_1409ea760(v14);
                                } else {
                                    sub_141070000(v14);
                                }
                            }
                        }
                    }
                }
                v15 = v2 - 1;
                if (v2 < 2) break;
                v2 = v15;
            }
        }
    }
    a1->f0xe164_32 = 0;
    v16 = a1->f0xe168_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xe168_64 = 0;
    a1->f0xe160_32 = 0;
    sub_14106ffb0(a1); return;
}

int32_t sub_14106ffb0(struct s_14106ffb0_0 *a1)
{
    uint8_t v1;
    int64_t v2;
    float v3;

    v1 = *(uint8_t *)(a1->f0x10_64 + 104);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = 1.0f;
    } else {
        v2 = a1->f0xe154_8 + a1->f0xe164_32;
        v3 = (float)v2 / (float)(int32_t)(uint32_t)v1;
    }
    a1->f0xe170_32 = v2;
    a1->f0xe174_32 = as_u32(v3);
    return v2;
}

void sub_141070000(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_141070000_32 *v2;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_14a020ed4;
    if (v1 >= *(uint32_u *)&g_14a020ed0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    if (v1 != 0) {
        v5 = (uint64_t)v1 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(g_14a020ed8 + v6) == v4) {
                return;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    *(uint32_u *)&g_14a020ed4 = v1 + 1;
    *(uint32_u *)(g_14a020ed8 + ((uint64_t)v1 << 2)) = v4;
    return;
}

int32_t sub_141070080(struct s_141070080_0 *a1)
{
    int32_t v1, v9, v22;
    uint128_t v2, v3, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23, v24, v25, v27, v30,
        v31, v32, v33, v35, v36, v37, v38;
    float v6, v18, v20, v26, v28, v29, v34, v39, v40;
    uint8_t v7;
    struct s_141070080_32 *v8;
    uint128_t local_1b8;
    uint8_t local_1a2[10];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    if ((uint8_t)sub_144ff8f50(a1) != 0 || (a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        v1 = 0;
    L_b9:
        return v1;
    }
    if ((a1->f0x37_8 & 1) != 0) {
        return 0;
    }
    *(uint16_u *)local_1a2 = 1;
    *(uint64_u *)&local_1a2[2] = 0x10000010101;
    if ((uint8_t)sub_1404d4da0(a1, local_1a2, 1) == 0) {
        return 0;
    }
    sub_144da3570(local_c8);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) != 0) {
        return 0;
    }
    local_168 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_168, &local_1b8);
    v2 = local_1b8;
    local_178 = v2;
    sub_144f1b410(&local_d8, &local_178);
    v3 = v_fsub32x4(v2, local_d8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = f32_min_x86(*(float_u *)&g_147f0e07c, *(float_u *)&g_14a024228 + 100.0f);
    if (v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        return 0;
    }
    v7 = a1->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) << 2;
    if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v7 << 4)) + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1), 0)) {
        return 0;
    }
    v10 = sub_14079cd40();
    if (__builtin_expect(!!((uint8_t)sub_1404d5640(a1->f0x9c_32, v10) == 0), 1)) {
        return 0;
    }
    v11 = *(uint32_u *)(a1->f0x20_64 + 44);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    local_f8 = local_1b8;
    local_e8 = v12;
    local_188 = u128(0x453b8000453b8000, 0x453b8000453b8000);
    if ((uint32_t)sub_140d29130(&local_f8, &local_188, &local_e8, 0, 0) != 5) {
        return 1;
    }
    v13 = *(uint128_t *)&g_14a151aa0;
    v14 = v_fsub32x4(v2, v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32(rsqrtss((uint32_t)v17));
    if (!(as_f32((uint32_t)sub_141070520(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32), v12)) > 0.005f)) {
        sub_144fe3470(local_108, a1, 1);
        VCALL(a1, 142)(a1, &local_118, 0);
        v19 = v_fmul32x4((uint128_t)local_118, (uint128_t)*(uint64_u *)local_108);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = *(uint128_t *)local_108;
        v22 = ((uint64_t)&local_118 & 0xffffffffffffff00) | (uint8_t)(0.0f > v20);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32(rsqrtss((uint32_t)v25));
        v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32);
        v28 = as_f32((uint32_t)v27) * 0.033333335f;
        v29 = as_f32((uint32_t)v12) * 5.0f * as_f32((uint32_t)(~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32)));
        v30 = insert128(v12, as_u32(v29), 0, 32);
        v31 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
        VCALL(a1, 142)(a1, &local_128, !(0.0f > v20));
        VCALL(a1, 138)(a1, &local_138, v22);
        v32 = v_fmuladd32x4(v31, local_128, local_138);
        local_148 = v31;
        local_158 = v32;
        local_198 = u128(0x453b8000453b8000, 0x453b8000453b8000);
        if ((uint32_t)sub_140d29130(&local_158, &local_198, &local_148, 0, 0) != 5) {
            return 1;
        }
        v33 = v_shuffle64x2(v13, v13, 1, 2);
        v34 = as_f32((uint32_t)v33) * 0.01f;
        v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), insert128(0x3f800000, as_u32(f32_fma(-0.01f, f32_min_x86(1.0f, v34), 0.015f)), 0, 32));
        v36 = v_fsub32x4(v32, v13);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        if (!(as_f32((uint32_t)sub_141070520(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32), v30)) > as_f32((uint32_t)v35))) {
            v1 = 1;
            goto L_b9;
        }
    }
    return 0;
}
