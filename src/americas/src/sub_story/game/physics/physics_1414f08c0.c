#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414f08c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/physics/physics_1414f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1414f1030.h"
#include "americas/src/sub_story/game/audio/audio_141cd2360.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1414f08c0(struct s_1414f08c0_0 *a1, struct s_14443c850_2 *a2, struct s_1414f08c0_2 *a3, struct s_1414f08c0_3 *a4)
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
    uint64_t v1, v2, v3, v4, v5, v10, v11, v15, v16, v19, v20, v23, v26, v29, v31, v34;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v12, v13, v17, v21, v22;
    void *v14, *v28;
    struct s_1414f0cf0_2 *v18;
    struct s_1414f08c0_32 *v24;
    uint16_t v25, v27, v30, v33;
    struct s_1414f08c0_33 *v32;
    uint32_t v35;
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
    if (a1->f0x48f_8 == 1) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = ((fn_t)v3)(v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 == 4) {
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
            v18 = (struct s_1414f0cf0_2 *)sub_14010a570(a1);
            *(ptr_u *)(v11 - 8) = a4;
            *(uint64_u *)(v11 - 16) = v11;
            v19 = sub_1414f0cf0(a2, a1, v18, a3, __unset(stack_28), __unset(stack_30));
            v8 = a1->f0x491_8;
            v5 = (uint32_t)v19;
        }
        if ((v8 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1414f1030((void *)a1 + 1184, a2, a3, a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (v6 > 14) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (__builtin_expect(!!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1), 1)) {
        v20 = sub_1414f1030((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (v6 != 5) {
            if (__builtin_expect(!!(v6 != 11), 0)) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            sub_1447d13e0(local_1968, a3);
            *(ptr_u *)local_c0 = (void *)&g_146622dc0;
            *(ptr_u *)&local_c0[8] = a1;
            *(ptr_u *)&local_c0[16] = a2;
            *(ptr_u *)&local_c0[24] = a4;
            *(uint8_t *)&local_c0[32] = 0;
            sub_144456660(sub_14010a570(a1), a2, local_1968);
            sub_1447d1960(local_1968);
            sub_1447d27e0(local_1968, local_c0);
            v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (__builtin_expect(!!(a3->f0x142_8 != 1), 0)) {
            v21 = 0;
        } else {
            v22 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v21 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0);
        }
        v23 = a1->f0x18_64;
        *(uint64_u *)&local_88[40] = v23;
        if (v23 == 0) {
            *(uint64_u *)&local_88[40] = a1->f0x10_64;
        }
        if (__builtin_expect(!!(a1->f0x8_32 == 0 && *(int32_u *)*(uint64_u *)&local_88[40] >= 2), 0)) {
            v24 = *(ptr_u *)&local_88[40];
            v25 = v24->f0x26_16;
            v26 = v24->f0x8_64 + ((uint64_t)v25 << 3);
            v27 = *(uint16_u *)(v26 + 4);
            v28 = (void *)v24 + 32;
            v29 = (uint32_t)v24->f0x10_16 - 1 == v25 ? (uint64_t)v28 : v26 + 12;
            *(ptr_u *)&local_88[24] = v28;
            if (__builtin_expect(!!(*(uint16_u *)v29 == v27), 1)) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            *(uint64_u *)&local_88[32] = sub_14010a570(a1);
            v30 = v27;
            v31 = 0;
            v5 = 0;
            do {
                v32 = *(ptr_u *)&local_88[40];
                *(uint128_t *)local_88 = v21;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443c850(a1, *(uint64_u *)&local_88[32], a2, *(uint16_u *)(((uint64_t)v30 << 1) + v32->f0x18_64 + (v31 << 1)), a3, local_88, a4));
                v33 = v32->f0x26_16;
                v31 = v31 + 1;
                v34 = v32->f0x8_64 + ((uint64_t)v33 << 3);
                v35 = *(uint32_u *)(v34 + 4);
                v30 = v35;
            } while (v31 < (uint16_t)(*(uint32_u *)((uint32_t)v32->f0x10_16 - 1 == v33 ? *(uint64_u *)&local_88[24] : v34 + 12) - v35));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v21;
        v20 = sub_1444575e0(a1, a2, a3, &local_98, a4);
    }
    v5 = (uint32_t)v20;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1414f0ca0(struct s_1414f0ca0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 1;
    } else {
        v3 = a2 & 0xffffffffffff;
        if (v3 == (a1->f0x8_64 & 0xffffffffffff)) {
            v2 = 0;
        } else {
            v4 = (int64_t)v1 - 1;
            v5 = 0;
            for (;;) {
                if (v4 == v5) {
                    v6 = v1;
                    break;
                }
                v6 = v5 + 1;
                if (v3 == (*(uint64_u *)((void *)a1 + (v5 << 3) + 16) & 0xffffffffffff)) break;
                v5 = v6;
            }
            v2 = v6 >= (uint64_t)v1;
        }
    }
    return v2;
}

int32_t sub_1414f0cf0(void *a1, void *a2, struct s_1414f0cf0_2 *a3, struct s_1414f0cf0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_1414f0cf0_33 *v12;
    bool v18;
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
    if (v6 == -3.4028235e38f) {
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
            v12 = (struct s_1414f0cf0_33 *)local_130;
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
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1414f0f10(a3, v16, local_108, &local_118, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_128) break;
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
        v18 = f32_unordered(v17, -3.4028235e38f);
    } while (f32_lessgreater(v17, -3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
