#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d0d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14014ca70(struct s_144eb41a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint32_t v2, v6, v10;
    uint64_t v3;
    struct s_14014ca70_32 *v4;
    uint16_t v5;
    uint8_t v7, v8;
    void *v9;
    struct s_14014d090_0 *v11;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[36];
    uint8_t local_a8[104];

    *(uint8_t *)a2 = 0;
    local_108 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_108, &local_118);
    sub_14014cfe0(local_a8);
    v1 = local_118;
    *(uint32_u *)&local_a8[52] = 0x3fff;
    *(uint128_t *)local_a8 = v1;
    *(uint32_u *)&local_a8[16] = 0x41a00000;
    *(uint32_u *)&local_a8[100] = 0x40400000;
    sub_1403fc0d0(local_a8, 0);
    sub_14014cec0(local_a8);
    if (*(uint16_u *)&local_a8[56] == 0xffff) {
        *(uint8_t *)a2 = 0;
    } else {
        v2 = *(uint32_u *)&local_a8[56];
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 != 0xffff && (uint32_t)v3 <= 4799) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
            if (v4 != NULL) {
                v5 = v4->f0x8_16;
                v6 = v2 >> 16;
                v7 = v5 != 0;
                v8 = v4->f0x48_16 != 0;
                if (v6 < v5) {
                    if ((v7 | v8) != 0) {
                        v9 = (void *)v4->f0x0_64;
                        if (v9 != NULL) {
                            if (__builtin_expect(!!(a4 != NULL), 0)) {
                                *(uint32_u *)a4 = v2;
                            }
                            if ((*(uint8_t *)(v9 + (uint64_t)v6 * 52 + 12) & 0x10) != 0) {
                                *(uint8_t *)a2 = 1;
                            }
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)a2 == 0) {
            sub_14038bda0(local_f8);
            *(uint32_u *)&local_f8[32] = 0x3fff;
            *(ptr_u *)local_f8 = a1;
            *(uint32_u *)&local_f8[12] = 0x41a00000;
            if ((uint8_t)sub_14014cc90(local_f8) != 0) {
                *(uint8_t *)a2 = 1;
            }
        }
    }
    *(uint32_u *)local_f8 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_14014cc50(&local_118, local_f8, 0) == 0), 1)) {
        return *(uint8_t *)a2 ^ 1;
    }
    v10 = *(uint32_u *)local_f8;
    if ((uint16_t)v10 < *(uint16_u *)&g_14a951d10) {
        v11 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)v10 << 3));
        if (v11 != NULL) {
            local_11c = 0xffffffff;
            if ((uint8_t)sub_14014d090(v11, a1, &local_11c) != 0) {
                *(uint32_u *)a3 = (v10 & 0xff00ffff) | ((uint32_t)(uint8_t)local_11c << 16);
            }
        }
    }
    return *(uint8_t *)a2 ^ 1;
}

int8_t sub_14014cc50(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145206a40(&local_2c, &local_28, a3);
    v1 = local_2c;
    *(uint32_u *)a2 = v1;
    return (uint16_t)v1 != 0xffff;
}

int32_t sub_14014cc90(struct s_14014cc90_0 *a1)
{
    uint64_t v1;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[180];

    *(uint32_u *)&local_d8[176] = 0x7f7fffff;
    *(uint16_u *)&local_d8[169] = 0;
    *(uint16_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[160] = 0;
    sub_14038d0d0(local_d8, a1->f0x0_64, a1->f0x8_8);
    local_f8 = *(uint128_t *)&local_d8[16];
    v1 = sub_14014ce10(a1, &local_f8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_f8 = *(uint128_t *)&local_d8[32];
    v1 = sub_14014ce10(a1, &local_f8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_f8 = *(uint128_t *)&local_d8[48];
    v1 = sub_14014ce10(a1, &local_f8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_f8 = *(uint128_t *)&local_d8[64];
    v1 = sub_14014ce10(a1, &local_f8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_f8 = *(uint128_t *)&local_d8[80];
    v1 = sub_14014ce10(a1, &local_f8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_e8 = *(uint128_t *)&local_d8[96];
    v1 = sub_14014ce10(a1, &local_e8);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_e8 = *(uint128_t *)&local_d8[112];
    v1 = sub_14014ce10(a1, &local_e8);
    if ((uint8_t)v1 == 0) {
        local_e8 = *(uint128_t *)&local_d8[128];
        v1 = sub_14014ce10(a1, &local_e8);
        if ((uint8_t)v1 == 0) {
            local_e8 = *(uint128_t *)&local_d8[144];
            v1 = sub_14014ce10(a1, &local_e8);
            if ((uint8_t)v1 == 0) {
                return sub_14014d1d0(a1);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_14014ce10(struct s_14014ce10_0 *a1, void *a2)
{
    uint8_t v1, v6;
    uint32_t v2, v4, v5;
    float v3;
    uint8_t local_88[104];

    if (__builtin_expect(!!(!(a1->f0xc_f32 > 0.0f)), 0)) {
        v1 = 0;
    } else {
        sub_14014cfe0(local_88);
        *(uint128_t *)local_88 = *(uint128_t *)a2;
        *(uint128_u *)&local_88[20] = *(uint128_t *)((void *)a1 + 16);
        *(uint32_u *)&local_88[52] = a1->f0x20_32;
        v2 = a1->f0xc_32;
        *(uint32_u *)&local_88[16] = v2;
        *(uint32_u *)&local_88[100] = 0x40400000;
        a1->f0x24_32 = v2;
        sub_14014cec0(local_88);
        if (*(uint16_u *)&local_88[56] == 0xffff) {
            v3 = as_f32(a1->f0x24_32);
        } else {
            v4 = *(uint32_u *)&local_88[56];
            a1->f0x28_32 = v4;
            v5 = *(uint32_u *)&local_88[96];
            a1->f0x24_32 = v5;
            v3 = as_f32(v5);
        }
        v6 = 0.0f >= v3;
        a1->f0x40_8 = v6;
        v1 = v6;
    }
    return v1;
}

int32_t sub_14014cec0(struct s_14014cef0_0 *a1)
{
    if ((uint8_t)sub_14014cef0(a1) == 0) {
        return 0;
    }
    return sub_14014cf50(*(uint64_u *)&g_14a9e88c0, a1);
}

uint64_t sub_14014cef0(struct s_14014cef0_0 *a1)
{
    uint64_t v1;
    float v2;
    uint128_t v3;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x10_f32;
        if (v2 != 0.0f) {
            v3 = a1->f0x64_32;
            v1 = (uint32_t)(v_fcmp_olt32x4(0, v3) | v_fcmp_oeq32x4(v3, 0xbf800000));
        } else {
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_14014cf50(void *a1, struct s_14014cf50_1 *a2)
{
    uint8_t local_48[40];

    sub_14014cfb0(local_48);
    *(ptr_u *)local_48 = (void *)sub_14501b020;
    *(uint32_u *)&local_48[8] = a2->f0x10_32;
    *(ptr_u *)&local_48[32] = a2;
    *(uint128_t *)&local_48[16] = *(uint128_t *)a2;
    a2->f0x60_32 = 0x7f7fffff;
    sub_14501ae20(a1, local_48);
    return a2->f0x38_16 != 0xffff;
}

struct s_14014cfb0_0 *sub_14014cfb0(struct s_14014cfb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    a1->f0x20_64 = 0;
    return a1;
}

struct s_14014cfe0_0 *sub_14014cfe0(struct s_14014cfe0_0 *a1)
{
    uint32_t v1, v2;

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = a1->f0x1c_32 | 0x40;
        v2 = a1->f0x28_32 | 4;
    } else {
        v1 = 64;
        v2 = 4;
    }
    a1->f0x34_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x38_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0xbf8000007f7fffff;
    a1->f0x1c_32 = v1;
    a1->f0x68_8 = 0;
    a1->f0x28_32 = v2;
    return a1;
}

int8_t sub_14014d090(struct s_14014d090_0 *a1, struct s_144eb41a0_0 *a2, void *a3)
{
    uint8_t v1, v5;
    uint64_t v2, v4;
    void *v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, &local_98);
    sub_1450cb3e0(a2, local_88);
    if (a1->f0x8_16 == 0) {
        return 0;
    }
    v1 = (uint8_t)a1->f0xbc_32 & 1;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        local_b8 = local_98;
        v4 = VCALL(v3, 11)(v3, &local_b8, v1);
        if ((uint8_t)v4 != 0) break;
        local_b8 = *(uint128_t *)local_88;
        v4 = VCALL(v3, 11)(v3, &local_b8, v1);
        if ((uint8_t)v4 != 0) break;
        local_b8 = *(uint128_t *)&local_88[16];
        v4 = VCALL(v3, 11)(v3, &local_b8, v1);
        if ((uint8_t)v4 != 0) break;
        local_b8 = *(uint128_t *)&local_88[32];
        v4 = VCALL(v3, 11)(v3, &local_b8, v1);
        if ((uint8_t)v4 != 0) break;
        local_b8 = *(uint128_t *)&local_88[48];
        v4 = VCALL(v3, 11)(v3, &local_b8, v1);
        if ((uint8_t)v4 != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) {
            return 0;
        }
    }
    v5 = 1;
    if (a3 == NULL) {
        return v5;
    }
    *(uint32_u *)a3 = v2;
    return v5;
}

int32_t sub_14014d1d0(struct s_14014d1d0_0 *a1)
{
    uint128_t xmm8;
    struct class_1462e6510 *v1;
    void *v2, *v5, *v11, *v12, *v16, *v27, *v28;
    uint32_t v3, v8, v26;
    uint64_t v4, v22, v25, v42;
    struct s_14014d1d0_32 *v6;
    uint16_t v7;
    bool v9;
    uint8_t v10, v14, v37, v38;
    uint128_t v13, v15, v17, v18, v19, v20, v21, v23, v30, v31, v33, v34;
    struct s_144eb5520_2 *v24, *v29;
    struct s_14014d1d0_34 *v32;
    float v35, v36, v40, v41;
    int32_t v39;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint8_t local_138[104];
    uint8_t local_c8[64];

    v1 = (struct class_1462e6510 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14014cfe0(local_138);
    v2 = (void *)v1 + 112;
    local_1c8 = *(uint128_t *)v2;
    sub_144dc3790(&local_1c8, local_138);
    *(uint128_u *)&local_138[20] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_138[52] = a1->f0x20_32;
    *(uint32_u *)&local_138[16] = a1->f0xc_32;
    *(uint32_u *)&local_138[100] = 0x40400000;
    sub_14014cec0(local_138);
    v3 = *(uint32_u *)&local_138[56];
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = *(ptr_u *)(v5 + (v4 << 3) + 3120);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7) {
        return 0;
    }
    if ((v9 | v10) == 0) {
        return 0;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11 + (uint64_t)v8 * 52;
    local_1d8 = *(uint128_t *)v2;
    v13 = *(uint128_u *)v12;
    sub_144dc3790(&local_1d8, local_1b8);
    v14 = *(uint8_t *)(v12 + 44);
    if (v14 == 0) {
        return 0;
    }
    v15 = v_fsub32x4(*(uint128_t *)local_1b8, v13);
    v16 = *(ptr_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint16_u *)(v12 + 20) << 3) + 3120) + 16);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
    v22 = *(int16_u *)(v12 + 38);
    v23 = 0x800000;
    v24 = NULL;
    v25 = v14;
    do {
        v26 = *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v22 << 5) + 4);
        v27 = *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v26 << 3) + 3120);
        if (v27 == NULL) goto continue_b12;
        v28 = *(ptr_u *)v27;
        if (v28 != NULL) {
            v29 = v28 + (uint64_t)(v26 >> 16) * 52;
            v30 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v29, v13), v21);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v31) >= as_f32((uint32_t)v23) ? v29 : v24;
            v23 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)!(as_f32((uint32_t)v23) <= as_f32((uint32_t)v31)), 0, 32), v23, v31);
        }
    continue_b12:
        v22 = v22 + 1;
        v25 = v25 - 1;
    } while (v25 != 0);
    if (v24 == NULL) {
        return 0;
    }
    v32 = (struct s_14014d1d0_34 *)sub_144eb5520(v5, v12, v24);
    if (v32 == NULL) {
        return 0;
    }
    v33 = *(uint128_u *)v24;
    v34 = insert128(xmm8, as_u32((float)(int32_t)(uint32_t)v32->f0x1c_8), 0, 32);
    if ((v32->f0x14_8 & 0x20) != 0) {
        v35 = v32->f0x8_f32 * 0.5f;
    } else {
        v36 = v32->f0x8_f32;
        v37 = v32->f0x1b_8;
        v38 = v32->f0x1a_8;
        if (v37 == 0) {
            v39 = v38;
        } else {
            if (v38 != 0) {
                v40 = v32->f0xc_f32 * 0.5f;
                v35 = f32_fma(v36, (float)(int32_t)(uint32_t)v37, v40);
                v41 = f32_fma(v36, (float)(int32_t)(uint32_t)v38, v40);
                goto L_b22;
            }
            v39 = v37;
        }
        v35 = (float)v39 * 0.5f * v36;
    }
    v41 = v35;
L_b22:
    *(uint64_u *)&local_1b8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[56] = 0x3f8000003f800000;
    *(uint128_t *)local_1b8 = 0;
    local_1f8 = v_fsub32x4(v33, v13);
    local_1e8 = v_fmul32x4(v_fadd32x4(v33, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_14521f310(local_1b8, &local_1e8, &local_1f8, v34, v35 + v41, 1);
    *(uint64_u *)&local_c8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[56] = 0x3f8000003f800000;
    *(uint128_t *)local_c8 = 0;
    sub_14014d520(local_c8, v1, 1);
    v42 = sub_144f8d2c0(local_1b8, local_c8);
    return v42;
}
