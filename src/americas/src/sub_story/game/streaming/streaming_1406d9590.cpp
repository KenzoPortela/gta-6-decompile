#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9ff0.h"
#include "americas/src/sub_story/game/task/ai_140fe5cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143ea0.h"
#include "americas/src/sub_story/game/physics/physics_14269db60.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f18280.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/task/ai_1450bc530.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/audio/audio_1452994f0.h"
#include "americas/src/sub_story/game/physics/physics_1453808b0.h"
#include "americas/src/sub_story/game/scene/scene_1454841f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f9340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1a70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1406d9590(struct class_146501de0 *a1, struct s_1406d9590_1 *a2, struct s_1406d9590_2 *a3)
{
    struct s_1406d9590_32 *r13;
    uint64_t r12;
    uint128_t xmm7;
    struct s_1406d9590_33 *v1, *v2;
    uint64_t v3, v4, v13, v14, v20, v21, v31, v36;
    struct s_1406d9590_36 *v5;
    uint128_t v6, v22, v26, v27, v34;
    float v7, v8, v11, v16, v19, v23, v32;
    uint8_t v9, v24, v25, v28, v30;
    struct s_1406d9590_37 *v10, *v12;
    uint16_t v15, v17;
    struct s_1406d9590_38 *v18;
    bool v29;
    struct s_1406d9590_35 *v33;
    void *v35, *v37;
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1406d9590_33 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x10_64 == (uint64_t)a2 ? v1 : NULL;
    }
    local_ec = 0xbf800000;
    v3 = sub_1451f9a70(a1->f0x50_64);
    *(ptr_u *)&local_e8[24] = a2;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = *(uint32_u *)&g_1499a6a74;
        local_ec = 0x42480000;
        v5 = (struct s_1406d9590_36 *)sub_144e8f430(((char *)((void *)a1)) + 16, v4);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = 0x42480000;
        } else {
            v7 = v5->f0x50_f32;
            if (v7 != 0.0f) {
                local_ec = as_u32(v7);
                v6 = (uint128_t)as_u32(v7);
            } else {
                v6 = 0x42480000;
            }
        }
    } else {
        if (__builtin_expect(!!(a3 != NULL), 1)) {
            v8 = a3->f0x0_f32;
            if (v8 >= 0.0f) {
                local_ec = as_u32(v8);
                v9 = 1;
                v6 = (uint128_t)as_u32(v8);
                goto L_b21;
            }
        }
        if ((a1->f0x99_8 & 7) == 4) {
            local_ec = 0x40400000;
            v6 = 0x40400000;
        } else if (v2 == NULL) {
            v10 = (struct s_1406d9590_37 *)a2->f0x20_64;
            if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v10, 11))(v10)   < 1), 0)) {
                v11 = 1.0f;
            } else {
                v12 = (struct s_1406d9590_37 *)a2->f0x20_64;
                if (__builtin_expect(!!(v12->f0x10_8 != 6), 0)) {
                    r12 = *(uint64_u *)&g_14a9b33c0;
                    v13 = VCALL(v12, 10)(v12, 0);
                    v14 = v13 & *(uint64_u *)(r12 + 16);
                    if (__builtin_expect(!!(v14 >= *(uint32_u *)(r12 + 24)), 0)) {
                        v14 = 0;
                    }
                    v11 = *(float_u *)(*(uint64_u *)(r12 + 32) + *(uint32_u *)(r12 + 28) * v14 + 44);
                } else {
                    v15 = v12->f0x9a_16;
                    if (v15 == 0) {
                        v11 = as_f32(0x7fc00000);
                    } else {
                        r12 = 0;
                        xmm7 = 0;
                        v16 = 0.0f;
                        v17 = v15;
                        do {
                            v18 = ((struct s_1402f9920_41 *)(*(ptr_u *)(v12->f0x70_64 + (r12 << 3))));
                            if (v18 == NULL) goto continue_b48;
                            v19 = v18->f0x6c_f32;
                            r13 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                            v20 = VCALL(v18, 10)(v18, 0);
                            v21 = v20 & r13->f0x10_64;
                            if (v21 >= r13->f0x18_32) {
                                v21 = 0;
                            }
                            v17 = v12->f0x9a_16;
                            xmm7 = (uint128_t)as_u32(v19 + as_f32((uint32_t)xmm7));
                            v16 = f32_fma(v19, *(float_u *)(r13->f0x20_64 + r13->f0x1c_32 * v21 + 44), v16);
                        continue_b48:
                            r12 = r12 + 1;
                        } while (r12 < v17);
                        v11 = v16 / as_f32((uint32_t)xmm7);
                    }
                }
            }
            v22 = (uint128_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 32) + 108) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v23 = as_f32((uint32_t)v22) * v11;
            local_ec = as_u32(v23);
            v6 = insert128(v22, as_u32(v23), 0, 32);
        } else {
            v6 = 0xbf800000;
        }
    }
    v9 = as_f32((uint32_t)v6) != -1.0f;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v24 = 1;
        v25 = 0;
        goto L_b9;
    }
L_b21:
    v26 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, v26)) & 7) == 0), 0)) {
        v27 = v_fmul32x4(v26, v26);
        v24 = 0;
        v25 = 1;
        xmm7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 1, 2, 5, 5), v_shuffle32x4(v27, v27, 2, 0, 4, 6)), u128(0x3daaaaab3daaaaab, 0x3daaaaab3daaaaab));
    } else {
        v24 = 0;
        v25 = 0;
    }
L_b9:
    *(uint64_u *)local_e8 = 0x7fc000007fc00000;
    *(uint64_u *)&local_e8[8] = 0x7fc000007fc00000;
    if ((uint8_t)sub_1451f9a70(a1->f0x50_64) != 0) {
        v28 = (uint8_t)sub_1406d9ab0(a1, local_e8);
    } else {
        v28 = 0;
    }
    v29 = v24 == 0;
    if (v29) {
        v30 = a3->f0xfe_8;
    } else {
        v30 = 0;
    }
    v31 = sub_1452994f0(((struct class_1463e5de0 *)(a1)));
    if (v30 == 0 && (uint8_t)v31 != 0) {
        *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 32) + 80);
        v32 = a1->f0x38_f32;
        *(float_u *)&local_e8[8] = f32_fma(v32 + a1->f0x48_f32, 0.15f, v32 * 0.7f);
        v28 = 1;
    }
    if (__builtin_expect(!!(v29), 0)) {
        if (a3->f0xfd_8 == 1) {
            *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 128);
            v28 = 1;
            goto L_b26;
        }
    }
    if (((v25 | v28 | v9) & 1) == 0) {
        return;
    }
L_b26:
    if (v2 == NULL) {
        v33 = ((struct s_140295220_33 *)(*(ptr_u *)&local_e8[24]));
        sub_1453808b0(((struct s_140007c20_0 *)(v33)), v6);
        local_a8 = *(uint128_t *)(v33->f0x20_64 + 96);
        sub_144f5b760(&local_a8, &local_c8, v6);
        if (v25 != 0) {
            v34 = (uint32_t)v6;
            local_c8 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), xmm7);
        }
        local_98 = local_c8;
        VCALL(v33, 14)(v33, &local_98, 0xffff);
        if (v28 == 0) {
            return;
        }
        v35 = (void *)v33->f0x20_64;
        local_b8 = *(uint128_t *)local_e8;
        sub_144ee47b0(v35, &local_b8);
        return;
    }
    v36 = v2->f0x40_64 + 8;
    if (*(uint8_t *)v36 != 0) {
        return;
    }
    *(uint8_t *)v36 = 1;
    if (v9 != 0) {
        sub_1406d9b80(v2, &local_ec, 0, v28 == 0 ? 0 : (uint64_t)local_e8, 0);
    }
    if (v25 != 0) {
        v37 = (void *)v2->f0x10_64;
        VCALL(v37, 7)(v37, &local_88);
        local_c8 = v_fmul32x4(xmm7, local_88);
        sub_1406d9b80(v2, 0, ((uint64_t)(&local_c8)), v28 == 0 ? 0 : (uint64_t)local_e8, 0);
        return;
    }
    if ((v9 | (v28 ^ 1)) != 0) {
        return;
    }
    sub_1406d9ff0(v2, ((uint64_t)(local_e8)));
    return;
}

uint64_t class_14667b360::vf11()
{
    void *v1;

    v1 = *(ptr_u *)this->f0x70_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 11)(v1);
}

int8_t sub_1406d9ab0(struct class_146501de0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v6, v7, v8;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_21;

    local_21 = 0;
    v1 = sub_140fe5cb0(((struct class_1463e5de0 *)(a1)), &local_21);
    if (__builtin_expect(!!(local_21 != 0), 0)) {
        return 0;
    }
    v2 = sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_1499a6a74);
    if (v2 != 0) {
        v3 = *(uint128_t *)(v2 + 128);
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v5 = ~(uint8_t)v4;
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if ((v5 & 7) != 0) {
            *(uint128_t *)a2 = v3;
            return 1;
        }
    }
    if (__builtin_expect(!!((uint16_t)v1 == 1), 1)) {
        v6 = *(uint128_u *)(((char *)((void *)a1)) + 48);
        v7 = *(uint128_u *)(((char *)((void *)a1)) + 64);
        v8 = v_fmul32x4(v_fadd32x4(v_shuffle64x2(v7, v7, 1, 0), v_shuffle64x2(v6, v6, 1, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v3 = v_shuffle32x4(v8, v8, -1, -1, 4, -1);
        *(uint128_t *)a2 = v3;
        return 1;
    }
    v2 = (uint16_t)v1;
    if (__builtin_expect(!!((uint32_t)(v2 - 3) <= 1), 0)) {
        v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 64)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)a2 = v3;
        return 1;
    }
    if ((uint16_t)v1 != 5 && (uint16_t)v1 != 9) {
        return 0;
    }
    v6 = *(uint128_u *)(((char *)((void *)a1)) + 48);
    v7 = *(uint128_u *)(((char *)((void *)a1)) + 64);
    v8 = v_fmul32x4(v_fadd32x4(v_shuffle64x2(v7, v7, 1, 0), v_shuffle64x2(v6, v6, 1, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_shuffle32x4(v8, v8, -1, -1, 4, -1);
    *(uint128_t *)a2 = v3;
    return 1;
}

void sub_1406d9b80(struct s_1406d9b80_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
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
    struct s_1406d9b80_33 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v16, v20, v25;
    uint128_t v11, v12, v14, v26, v27;
    void *v15;
    v256_t v17, v18, v21, v22, v23, v24;
    float v19;
    uint8_t local_2c8[104];
    uint8_t local_258[128];
    uint8_t local_1d8[12];
    uint8_t local_1c8[12];
    uint8_t local_1b8[12];
    uint8_t local_1a8[12];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[160];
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
    local_58 = xmm6;
    v1 = (struct s_1406d9b80_33 *)a1->f0x10_64;
    *(uint64_u *)&local_f8[144] = a4;
    *(uint64_u *)&local_f8[152] = a3;
    v2 = *(uint16_u *)(v1->f0x20_64 + 154);
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_2c8;
    } else {
        v7 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)local_2c8 - v7;
        v8 = (uint32_t)v2 << 4;
        __chkstk();
        v4 = v5 - v8;
        v9 = (uint32_t)v2 << 6;
        __chkstk();
        v3 = v4 - v9;
        v6 = v3;
    }
    *(uint64_u *)&local_f8[136] = v3;
    *(uint64_u *)local_1d8 = v3;
    *(uint64_u *)local_1c8 = v4;
    *(uint64_u *)local_1b8 = v5;
    *(uint32_u *)&local_1d8[8] = v2;
    *(uint32_u *)&local_1c8[8] = v2;
    *(uint32_u *)&local_1b8[8] = v2;
    v10 = v6 - 32;
    ((void (*)(FD_ANYARGS))sub_144fcaee0)(a1, local_1b8, local_1c8, local_1d8,   &v11,   &v12);
    v13 = *(uint64_u *)&local_f8[144];
    if (v13 == 0) {
        v13 = *(uint64_u *)(a1->f0x10_64 + 32) + 80;
    }
    v14 = *(uint128_t *)v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v11,   &v12);
    }
    v15 = (void *)a5;
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v16 == 0) {
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v12 = 0;
        v11 = 0;
    }
    if (v15 == NULL) {
        v17 = concat256_128(v11, v12);
        v18 = v_eq32x8(v17, v17);
        *(v256_u *)&local_f8[96] = v18;
        *(v256_u *)&local_f8[64] = v18;
        *(v256_u *)&local_f8[32] = v18;
        *(v256_u *)local_f8 = v18;
    } else {
        sub_1455b1a70(((struct s_14002eb40_35 *)(*(uint64_u *)(a1->f0x10_64 + 32))), ((void *)(a1->f0x28_64)), v15, local_f8);
    }
    if (a2 != NULL) {
        *(uint64_u *)&local_258[32] = 0x3f800000;
        *(uint64_u *)&local_258[40] = 0;
        *(uint64_u *)&local_258[56] = 0;
        *(uint64_u *)&local_258[48] = 0x3f80000000000000;
        *(uint64_u *)&local_258[64] = 0;
        *(uint64_u *)&local_258[72] = 0x3f800000;
        *(uint128_t *)&local_258[80] = 0;
        *(ptr_u *)&local_258[96] = local_f8;
        sub_14269db60(v2, ((void *)(v5)), ((struct s_14269db60_2 *)(local_258)));
        v19 = *(float_u *)a2 - *(float_u *)local_258;
        *(uint64_u *)local_1a8 = v4;
        *(uint64_u *)local_198 = v5;
        *(uint32_u *)&local_1a8[8] = v2;
        *(uint32_u *)&local_198[8] = v2;
        *(ptr_u *)(v6 - 16) = local_f8;
        sub_1454841f0(v2, local_198, local_1a8, f32_max_x86(v19, 0.0f), __unset(stack_28));
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_f8[152] != 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v16 == 0) {
            *(v256_u *)&local_258[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
        }
        sub_1450bc530(a1, local_258);
        v20 = *(uint64_u *)&local_f8[136];
        v21 = and256(*(v256_u *)&local_258[32], *(v256_u *)&local_f8[32]);
        v22 = and256(*(v256_u *)local_258, *(v256_u *)local_f8);
        v23 = and256(*(v256_u *)&local_258[64], *(v256_u *)&local_f8[64]);
        v24 = and256(*(v256_u *)&local_258[96], *(v256_u *)&local_f8[96]);
        *(uint64_u *)local_168 = v5;
        *(uint64_u *)local_178 = v4;
        *(uint32_u *)&local_178[8] = v2;
        *(uint32_u *)&local_168[8] = v2;
        *(uint64_u *)local_188 = v20;
        *(uint32_u *)&local_188[8] = v2;
        *(uint64_u *)&local_2c8[32] = 0x3f800000;
        *(uint64_u *)&local_2c8[40] = 0;
        *(v256_u *)local_258 = v22;
        *(v256_u *)&local_258[32] = v21;
        *(v256_u *)&local_258[64] = v23;
        *(uint64_u *)&local_2c8[48] = 0x3f80000000000000;
        *(uint64_u *)&local_2c8[56] = 0;
        *(v256_u *)&local_258[96] = v24;
        *(uint64_u *)&local_2c8[64] = 0;
        *(uint64_u *)&local_2c8[72] = 0x3f800000;
        *(ptr_u *)&local_2c8[96] = local_258;
        *(uint128_t *)&local_2c8[80] = v14;
        v25 = v6 - 16;
        *(ptr_u *)v25 = local_2c8;
        sub_1411449b0(v2, local_168, local_178, local_188, __unset(stack_28));
        v26 = *(uint128_t *)*(uint64_u *)&local_f8[152];
        *(uint64_u *)local_148 = v4;
        *(uint32_u *)&local_148[8] = v2;
        v27 = v_fsub32x4(v26, *(uint128_u *)&local_2c8[16]);
        *(uint64_u *)local_158 = v20;
        *(uint32_u *)&local_158[8] = v2;
        local_108 = v_fmax_x86_32x4(v27, 0);
        local_118 = v14;
        *(ptr_u *)v25 = &local_108;
        *(ptr_u *)(v6 - 24) = &local_118;
        *(ptr_u *)(v6 - 8) = local_258;
        *(ptr_u *)v10 = local_158;
        sub_1454f9340(v2, v5, v2, ((struct s_140004ce0_1 *)(local_148)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    }
    *(uint64_u *)local_138 = v4;
    *(uint64_u *)local_128 = v5;
    *(uint32_u *)&local_138[8] = v2;
    *(uint32_u *)&local_128[8] = v2;
    sub_144f18280(a1, local_128, local_138);
    sub_1406d9ff0(a1, *(uint64_u *)&local_f8[144]);
    return;
}
