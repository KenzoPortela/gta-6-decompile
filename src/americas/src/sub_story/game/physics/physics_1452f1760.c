#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_144456520.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1452f1760(struct s_1452f1760_0 *a1, void *a2, struct s_1452f1760_2 *a3, struct s_1452f1760_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v10, v11, v15, v16, v19, v20, v27, v32, v34;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v12, v13, v17, v21, v22;
    void *v14, *v26, *v28;
    struct s_1452f22b0_2 *v18;
    struct s_1452f1760_32 *v23;
    uint32_t v24, v35;
    int16_t v25, v29, v31, v33;
    struct s_14052c910_0 *v30;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    if (__builtin_expect(!!(a1->f0x48f_8 == 1), 0)) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 != 0) {
            v4 = ((fn_t)v3)(v2, v1);
        } else {
            v4 = ((fn_t)v3)(v1, v1);
        }
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (__builtin_expect(!!(v6 != 5), 1)) {
        if (v6 > 14) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1)) {
            if (v6 != 4) {
                if (v6 != 11) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                sub_1447d13e0(local_1968, a3);
                *(ptr_u *)local_c0 = (void *)&g_146622d70;
                *(ptr_u *)&local_c0[8] = a1;
                *(ptr_u *)&local_c0[16] = a2;
                *(ptr_u *)&local_c0[24] = a4;
                *(uint8_t *)&local_c0[32] = 0;
                sub_144456520(sub_144febb80(a1), a2, local_1968);
                sub_1447d1960(local_1968);
                sub_1447d27e0(local_1968, local_c0);
                v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v7 = a1->f0x491_8;
            if (v7 != 0) {
                v8 = v7;
                v5 = 0;
            } else {
                v9 = a3->f0xd0_32;
                v10 = (int64_t)v9 << 4;
                __chkstk();
                v11 = (uint64_t)local_1968 - v10;
                if (v9 >= 1) {
                    v12 = *(uint128_u *)((void *)a3 + 144);
                    v13 = *(uint128_u *)((void *)a3 + 160);
                    v14 = (void *)(a3->f0xb0_64 + (int64_t)v9 * 6 - 2);
                    v15 = (int64_t)v9 + 1;
                    v16 = (uint64_t)local_1978;
                    do {
                        v15 = v15 - 1;
                        v17 = insert128((uint128_t)*(uint32_u *)(v14 - 4), *(uint16_u *)v14, 32, 16);
                        *(uint128_t *)v16 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v17, v17, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
                        v14 = v14 - 6;
                        v16 = v16 - 16;
                    } while (v15 > 1);
                }
                v18 = (struct s_1452f22b0_2 *)sub_144febb80(a1);
                *(uint64_u *)(v11 - 16) = v11;
                *(ptr_u *)(v11 - 8) = a4;
                v19 = sub_1452f22b0(a2, a1, v18, a3, __unset(stack_28), __unset(stack_30));
                v8 = a1->f0x491_8;
                v5 = (uint32_t)v19;
            }
            if ((v8 & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14052bfa0((void *)a1 + 1184, a2, a3, a4));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v20 = sub_14052bfa0((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_1452f1760_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_1452f1760_32 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!(a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2), 0)) {
            *(ptr_u *)&local_88[32] = a3;
            v24 = v23->f0x10_16;
            *(ptr_u *)&local_88[40] = a2;
            v25 = v23->f0x26_16;
            v26 = (void *)v23->f0x8_64;
            v27 = (uint64_t)v23 + 32;
            *(ptr_u *)&local_88[24] = a4;
            v28 = v26 + ((uint64_t)v25 << 3);
            v29 = *(uint16_u *)(v28 + 4);
            if (__builtin_expect(!!(*(uint16_u *)(v24 - 1 == v25 ? v27 : (uint64_t)v28 + 12) == v29), 1)) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v30 = (struct s_14052c910_0 *)sub_144febb80(a1);
            v31 = v29;
            v32 = 0;
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v22;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14052b870(a1, v30, *(uint64_u *)&local_88[40], *(uint16_u *)(((uint64_t)v31 << 1) + v23->f0x18_64 + (v32 << 1)), *(uint64_u *)&local_88[32], local_88, *(uint64_u *)&local_88[24]));
                v33 = v23->f0x26_16;
                v32 = v32 + 1;
                v34 = v23->f0x8_64 + ((uint64_t)v33 << 3);
                v35 = *(uint32_u *)(v34 + 4);
                v31 = v35;
            } while (v32 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v33 ? v27 : v34 + 12) - v35));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v22;
        v20 = sub_1452f1b60(a1, a2, a3, &local_98, a4);
    }
    v5 = (uint32_t)v20;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1452f1b60(void *a1, void *a2, struct s_1452f1b90_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_1452f1b90(a1, a2, a3, &local_18, v1);
}

int8_t sub_1452f1b90(uint64_t a1, void *a2, struct s_1452f1b90_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5;
    uint64_t v2, v3;
    struct s_1452f1c90_3 *v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = sub_144febb80(a1);
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(a2 + 16);
    local_a8 = *(uint128_t *)a2;
    v6 = (struct s_1452f1c90_3 *)a3->f0x130_64;
    local_98 = v4;
    local_b8 = v5;
    sub_1452f1c40(&local_98, &local_a8, &local_b8, v6, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_1452f1c40(void *a1, void *a2, void *a3, struct s_1452f1c90_3 *a4, uint64_t a5)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = a5;
    local_18 = v2;
    local_28 = *(uint128_t *)a2;
    local_38 = v1;
    sub_1452f1c90(&local_18, &local_28, &local_38, a4, v3);
    return;
}

void sub_1452f1c90(void *a1, void *a2, void *a3, struct s_1452f1c90_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_b8[140];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)local_b8 = a5;
    *(ptr_u *)&local_b8[8] = a4;
    *(uint128_t *)&local_b8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a4 + 64));
    v4 = *(uint128_t *)((void *)a4 + 32);
    *(uint128_t *)&local_b8[48] = v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmuladd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000), v5);
    v7 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), v5);
    *(uint128_t *)&local_b8[64] = v6;
    *(uint128_t *)&local_b8[112] = v7;
    *(uint128_t *)&local_b8[80] = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_b8[96] = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_b8[16] = v2;
    v8 = *(uint128_t *)((void *)a4 + 48);
    v9 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v2, v4), v_fmax_x86_32x4(v1, v3)), v8), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v10 = v_ftosi_rtz32x4(v_shuffle32x4(v9, v9, 1, 2, 6, 7));
    *(uint64_u *)&local_b8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v1, v3), v_fadd32x4(v4, v2)), v8), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v9, 0, 1, 2, 4)));
    *(uint32_u *)&local_b8[136] = v_shuffle16x8(v10, v10, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_1452f1de0(a4->f0x50_64, a4->f0x58_32, local_b8);
    return;
}

void sub_1452f1de0(struct s_1452f1de0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4, v20, v22;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13;
    uint8_t v7, v15, v16, v24;
    uint32_t v14, v17, v23;
    struct s_1452f1de0_32 *v18;
    struct s_14052b870_0 *v19;
    uint16_t v21;
    float v25;
    bool v26;
    uint8_t local_a8[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        v2 = *(uint128_t *)(a3 + 32);
        v3 = *(uint128_t *)(a3 + 48);
        v4 = (uint64_t)a1 + 6;
        *(uint128_t *)local_a8 = *(uint128_t *)((uint64_t)a1 & 0xfffffffffffffff0);
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((uint64_t)a1 + 5) & 0xfffffffffffffff0);
        v5 = v_shuffle16x8(v2, *(uint128_u *)(local_a8 + ((uint32_t)(uint64_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_t *)local_a8 = *(uint128_t *)(v4 & 0xfffffffffffffff0);
        v6 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v5, 16)), v3);
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((uint64_t)a1 + 11) & 0xfffffffffffffff0);
        v7 = a1->f0xe_8;
        v8 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_a8 + ((uint32_t)v4 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v3);
        v9 = v_fadd32x4(v_fsub32x4(v8, v6), *(uint128_u *)(a3 + 16));
        v10 = *(uint128_t *)(a3 + 112);
        v11 = v_fsub32x4(*(uint128_t *)(a3 + 64), v_fadd32x4(v6, v8));
        v12 = *(uint128_t *)(a3 + 96);
        v13 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v9, v12), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v14 = movemask32x4(v_eq32x4(v_shuffle32x4(v13, v13, 0, 1, 6, 6), 0));
        v15 = v14 ^ 0xf;
        if (__builtin_expect(!!(v14 != 15), 1)) {
            v16 = v7;
        } else if (v7 != 0) {
            v17 = 0;
            for (;;) {
                v18 = *(ptr_u *)a3;
                v19 = (struct s_14052b870_0 *)v18->f0x0_64;
                v20 = v18->f0x20_64;
                v21 = a1->f0xc_16 + v17;
                *(uint128_t *)local_a8 = *(uint128_t *)((void *)v18 + 48);
                v22 = sub_14052b870(v19, v18->f0x8_64, v18->f0x10_64, v21, v18->f0x18_64, local_a8, v20);
                v18->f0x40_8 = v18->f0x40_8 | (uint8_t)v22;
                v23 = v17 + 1;
                v24 = a1->f0xe_8;
                if (v23 >= v24) {
                    v16 = v24;
                    break;
                }
                v17 = v23;
            }
        } else {
            v16 = 0;
        }
        a1 = (void *)a1 + ((v15 == 0 ? 1 : (v16 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4);
        if ((uint64_t)a1 >= v1) {
            return;
        }
        v25 = *(float_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 36);
        v26 = f32_unordered(v25, 3.4028235e38f);
    } while (f32_lessgreater(v25, 3.4028235e38f) || v26);
    return;
}

uint64_t sub_1452f2030(struct s_1452f2030_0 *a1)
{
    return ((uint64_t)a1->f0x5c_32 << 32) | a1->f0x4c_32;
}

int32_t sub_1452f2040(struct s_1452f2040_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx;
    uint128_t v1, v6, v7, v9;
    uint64_t v2, v8;
    uint8_t v3;
    uint32_t v4;
    struct s_144fdd2a0_0 *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    v2 = a6;
    v3 = ((a1->f0x8_64 & v2) == 0) & ((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        local_38 = v1;
        v5 = (struct s_144fdd2a0_0 *)sub_1452f2120(a1, &local_38);
        if (v5 != NULL) {
            v6 = *(uint128_t *)a4;
            v7 = *(uint128_t *)a2;
            v8 = a7;
            v9 = *(uint128_t *)a5;
            local_58 = *(uint128_t *)a3;
            local_48 = v7;
            local_68 = v6;
            local_78 = v9;
            sub_144fdd2a0(v5, &local_48, &local_58, &local_68, &local_78, v2, v8);
        }
    }
    return v4;
}

void *sub_1452f2120(struct s_1452f2120_0 *a1, void *a2)
{
    int16_t v1, v6, v8, v9;
    float v2, v3, v5, v10, v15;
    uint8_t v4;
    void *v7, *v11, *v12;
    uint32_t v13;
    uint64_t v14;
    bool v16;
    int32_t v17;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = as_f32((uint32_t)*(uint128_t *)a2);
        v3 = a1->f0x24_f32;
        if (!(v2 > v3)) {
            return NULL;
        }
        v4 = a1->f0x1f_8;
        if ((v4 & 3) != 0) {
            if ((v4 & 4) != 0) {
                v5 = 3.4028235e38f;
            } else {
                v6 = a1->f0x1c_16;
                if (v6 != 0xffff) {
                    v7 = (void *)(((uint32_t)v6 << 6) + a1->f0x0_64);
                    if (a1->f0x1a_16 == v1) {
                        *(float_u *)(v7 + 60) = v2;
                        sub_14052c640(a1);
                    }
                    a1->f0x24_f32 = v2;
                    return v7;
                }
                v5 = v2;
            }
            a1->f0x24_f32 = v5;
        } else {
            v5 = v3;
        }
        v8 = a1->f0x1a_16;
        if (v8 < v1) {
            v9 = v8 + 1;
            a1->f0x1a_16 = v9;
            a1->f0x1c_16 = v8;
            v7 = (void *)(((uint32_t)v8 << 6) + a1->f0x0_64);
            if (v9 != v1) {
                return v7;
            }
            if ((v4 & 4) != 0) {
                a1->f0x20_64 = 0x7f7fffff7f7fffff;
                return v7;
            }
            *(uint8_t *)(v7 + 42) = 1;
            *(float_u *)(v7 + 60) = v2;
            sub_14052c640(a1);
            a1->f0x24_f32 = f32_max_x86(a1->f0x24_f32, a1->f0x20_f32);
            return v7;
        }
        v10 = a1->f0x20_f32;
        v11 = (void *)a1->f0x0_64;
        v12 = v11 + 60;
        v13 = 0xffff;
        v14 = 0;
        do {
            v15 = *(float_u *)v12;
            v16 = ((v13 == 0xffff) & (!f32_lessgreater(v10, v15) & !f32_unordered(v10, v15))) != 0;
            if (__builtin_expect(!!(!v16), 0)) {
                v2 = f32_min_x86(v2, v15);
            }
            v17 = v16 ? (uint32_t)v14 : v13;
            v14 = v14 + 1;
            v12 = v12 + 64;
            v13 = v17;
        } while (v1 != v14);
        a1->f0x24_f32 = f32_max_x86(v5, v2);
        a1->f0x20_f32 = v2;
        a1->f0x1c_16 = v17;
        return v11 + ((int64_t)v17 << 6);
    }
    a1->f0x1a_16 = 1;
    a1->f0x20_64 = 0x7f7fffff7f7fffff;
    return NULL;
}

int32_t sub_1452f22b0(void *a1, void *a2, struct s_1452f22b0_2 *a3, struct s_1452f22b0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6;
    struct s_1452f22b0_33 *v12;
    uint8_t v17;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_130 = (uint64_t)a2;
    local_120 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_128 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == 3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_138 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (*(uint8_t *)(local_130 + 1168) == 1) {
            v12 = (struct s_1452f22b0_33 *)local_130;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_138, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_138, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        v16 = (void *)local_120;
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14052c910(a3, v16, local_108, &local_118, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_128) {
            v17 = 0;
        } else {
            v17 = 3.4028235e38f != a3->f0x24_f32;
        }
        v8 = v8 + 16;
    } while (v17 != 0);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
