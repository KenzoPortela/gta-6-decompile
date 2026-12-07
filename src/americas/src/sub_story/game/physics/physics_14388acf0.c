#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14388acf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03240.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"
#include "americas/src/sub_story/game/system/system_140fb0060.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb0180.h"
#include "americas/src/sub_story/game/physics/physics_141a22df0.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/audio/audio_1420f2a80.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_14501f9c0.h"
#include "americas/src/sub_story/game/network/network_1453484b0.h"
#include "americas/src/sub_story/game/physics/physics_145455010.h"
#include "americas/src/sub_story/game/animation/animation_1455108d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14388acf0(uint128_t a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14388acf0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm6;
    sub_144daa2b0(&local_40);
    v1 = *(ptr_u *)&g_14abbf348;
    *(uint8_t *)&g_148fef238 = as_f32((uint32_t)a1) > 0.2f;
    v2 = v1->f0x1a_16;
    v3 = v1->f0x110_16 + (uint32_t)v2;
    v4 = v3 << 4;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v2);
    v5 = (uint64_t)&local_48 - v4;
    v6 = sub_14388ade0(v5, v3);
    v7 = (uint32_t)v6;
    *(uint32_u *)&g_148fef228 = v6;
    sub_14388b090(v5, (uint32_t)v6);
    sub_14388b3c0(v5, v7);
    sub_14388b570(v5, (uint32_t)v6);
    QueryPerformanceCounter(&local_48);
    *(float_u *)&g_148fef234 = (float)(int64_t)(local_48 - local_40) * *(float_u *)&g_14abc3ca4;
    sub_1444489b0();
    return;
}

int32_t sub_14388ade0(struct s_14388c320_0 *a1, uint32_t a2)
{
    void *v1, *v11, *v15, *v16, *v24, *v28, *v29;
    struct s_14388ade0_34 *v2, *v19;
    uint16_t v3, v5, v9, v17, v22;
    uint64_t v4, v12, v13, v18, v20, v23, v25, v26;
    struct s_14388ade0_39 *v6;
    uint32_t v7, v10;
    struct s_14388ade0_35 *v8;
    struct s_14388ade0_36 *v14;
    struct s_14388ade0_37 *v21;
    struct s_14388ade0_38 *v27;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)&g_148fef290 = *(uint32_u *)&g_148fef290 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(uint16_u *)(*(uint64_u *)v1 + 5026);
        if (v2->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        }
    } else {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = v2->f0x13a2_16;
    }
    if (v3 == 0) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v5 = *(uint16_u *)v4;
        *(uint16_u *)v4 = (uint32_t)v5 + 1;
        if (v5 == 0) {
            local_50 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            local_48 = v4;
            v6 = (struct s_14388ade0_39 *)&g_14aad4568;
        } else {
            local_48 = v4;
            local_50 = (uint64_t)&g_14aad4568;
            v6 = (struct s_14388ade0_39 *)&g_14aad4568;
        }
        local_54 = 0;
        v7 = 0;
    } else {
        local_50 = 0;
        local_48 = 0;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        local_54 = v7;
        v6 = NULL;
        v4 = 0;
    }
    v8 = *(ptr_u *)&g_14abbf348;
    v9 = v8->f0x78_16;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)v8->f0x70_64;
        v12 = (uint32_t)v9 << 3;
        v13 = 0;
        v10 = 0;
        do {
            v14 = *(ptr_u *)(v11 + v13);
            if (((v10 < a2) & ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 47))(v14)) != 1) goto continue_b15;
            v15 = (void *)a1 + ((uint64_t)v10 << 4);
            if ((uint8_t)sub_14061c5f0(v14, *(uint32_u *)&g_148fef290, v15) != 0) {
                v16 = v15 + 9;
                *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
                v10 = v10 + 1;
            }
        continue_b15:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    if ((uint8_t)v7 == 0) {
        v17 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v17 - 1;
        if (v17 == 1) {
            v18 = v6->f0x18_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v19->f0x1440_8 = 1;
                v20 = sub_1400063f0();
                v19->f0x1438_64 = v20;
            } else {
                v20 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v20 != v18) {
                sub_1402c59f0(v6);
            }
        }
    }
    v21 = *(ptr_u *)&g_14abbf348;
    v22 = v21->f0x110_16;
    if (v22 == 0) {
        v23 = v10;
        sub_14388c320(a1, (void *)a1 + (v23 << 4), v23);
        return v10;
    }
    v24 = (void *)v21->f0x108_64;
    v25 = (uint32_t)v22 << 3;
    v26 = 0;
    do {
        v27 = *(ptr_u *)(v24 + v26);
        if (((v10 < a2) & (VCALL(v27, 54)(v27)   != 0)) != 1) goto continue_b29;
        v28 = (void *)a1 + ((uint64_t)v10 << 4);
        if ((uint8_t)sub_14061c5f0(v27, *(uint32_u *)&g_148fef290, v28) != 0) {
            v29 = v28 + 9;
            *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xfd) | ((v27->f0x156_8 == 1) << 1);
            v10 = v10 + 1;
        }
    continue_b29:
        v26 = v26 + 8;
    } while (v25 != v26);
    v23 = v10;
    sub_14388c320(a1, (void *)a1 + (v23 << 4), v23);
    return v10;
}

void sub_14388b090(void *a1, uint32_t a2)
{
    uint32_t v1, v15, v16, v17, v31;
    uint64_t v2, v18, v19, v23;
    void *v3, *v10, *v13, *v20, *v21, *v29;
    struct s_14388b090_32 *v4;
    struct s_14388b090_33 *v5;
    struct s_14388b090_34 *v6;
    struct s_14388b090_35 *v7;
    float v8, v9, v25, v26, v28;
    uint128_t v11, v12;
    uint8_t v14, v22, v24, v30;
    bool v27;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;

    *(uint32_u *)&g_148fef22c = *(uint32_u *)&g_14a94378c;
    v1 = *(uint32_u *)&g_14a943794;
    *(uint32_u *)&g_148fef230 = v1;
    *(uint64_u *)&g_148fef23c = 0;
    *(uint32_u *)&g_148fef248 = 0;
    *(uint64_u *)&g_148fef24c = 0;
    *(uint32_u *)&g_148fef28c = 0;
    *(v256_u *)&g_148fef25c = v256(0, 0, 0, 0);
    if (a2 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1 + (v2 << 4);
        v4 = *(ptr_u *)v3;
        v5 = (struct s_14388b090_33 *)sub_144e98ae0(v4->f0x170_64);
        if (v5 == NULL) goto continue_b20;
        v6 = (struct s_14388b090_34 *)sub_1453484b0(v4);
        if (v6 == NULL) goto continue_b20;
        v7 = (struct s_14388b090_35 *)sub_145455010(v5);
        v8 = v7->f0x0_f32;
        v9 = 0.001f * v7->f0x1c_f32;
        *(uint32_u *)&g_148fef23c = *(uint32_u *)&g_148fef23c + 1;
        v10 = (void *)v6 + 80;
        *(float_u *)&g_148fef240 = f32_fma(0.001f, v8, *(float_u *)&g_148fef240);
        *(uint32_u *)&g_148fef248 = *(uint32_u *)&g_148fef248 + 1;
        v11 = v_fmul32x4((uint128_t)v7->f0x4_64, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        *(uint64_u *)&g_148fef24c = v_fadd32x4((uint128_t)*(uint64_u *)&g_148fef24c, v11);
        v12 = v_fmul32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)((void *)v7 + 12));
        *(uint128_u *)&g_148fef26c = v_fadd32x4(v12, *(uint128_u *)&g_148fef26c);
        *(float_u *)&g_148fef28c = v9 + *(float_u *)&g_148fef28c;
        v6->f0x8_32 = v11;
        v6->f0xc_32 = v12;
        v6->f0x54_f32 = v9;
        v13 = v3 + 9;
        v14 = *(uint8_t *)v13;
        v15 = *(uint32_u *)&g_148fef25c;
        v16 = *(uint32_u *)&g_148fef260;
        v17 = *(uint32_u *)&g_148fef268;
        local_c1 = v14;
        local_bc = v15;
        local_c0 = v16;
        v18 = 0;
        do {
            v19 = sub_14501f9c0(v5->f0x78_64, (uint32_t)v18);
            v20 = (void *)v6 + v18;
            v21 = v20 + 16;
            v22 = (*(uint8_t *)v21 & 0xfe) | (*(uint8_t *)v13 & 1);
            *(uint8_t *)v21 = v22;
            v23 = sub_14048f6d0(v5->f0x12c_32, v5->f0x130_64, (uint32_t)v19);
            v24 = (v22 & 0xfb) | (uint8_t)(v23 << 2);
            *(uint8_t *)v21 = v24;
            v25 = *(float_u *)((void *)v7 + (v18 << 2) + 32);
            v26 = v25 * 0.001f;
            v27 = 0.0f > v26;
            if (__builtin_expect(!!(0.0f > v26), 0)) {
                v26 = f32_fma(-0.001f, v25, -0.0f);
            }
            *(uint8_t *)v21 = (v27 << 1) | (v24 & 0xfd);
            *(uint8_t *)(v20 + 32) = f32_to_i32_trunc(255.0f * f32_min_x86(1.0f, v26));
            if ((uint8_t)v23 == 0) {
                if ((v14 & 2) == 0) goto L_b14;
            } else {
                if ((v14 & 2) == 0) {
                    v16 = v16 + 1;
                    local_c0 = v16;
                    *(uint32_u *)&g_148fef260 = v16;
                    goto L_b14;
                }
                v15 = v15 + 1;
                local_bc = v15;
                *(uint32_u *)&g_148fef25c = v15;
            }
            v28 = as_f32((uint32_t)sub_1455108d0(v5, (uint32_t)v19));
            *(uint8_t *)(v20 + 48) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(255.0f * f32_min_x86(1.0f, v28))));
        L_b14:
            v29 = v20 + 64;
            v30 = *(uint8_t *)v29;
            if (v30 != 0) {
                *(uint8_t *)v29 = v30 - 1;
            }
            if ((*(uint8_t *)v21 & 8) != 0) {
                v31 = v17 + 1;
                *(uint32_u *)&g_148fef268 = v31;
                v17 = v31;
            }
            v6->f0x52_8 = 0;
            *(uint16_u *)v10 = 0;
            v18 = v18 + 1;
        } while (v18 != 16);
        sub_1406ae0f0(v5);
    continue_b20:
        v2 = v2 + 1;
    } while (v2 != a2);
    return;
}

void sub_14388b3c0(uint64_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v5, v6;
    struct s_14388b3c0_32 *v3;
    uint32_t v4;
    struct s_14388b3c0_33 *v7;
    struct s_14388b3c0_34 *v8;
    uint8_t v9, v11;
    bool v10;
    uint8_t local_58[24];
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
    v1 = a2;
    *(uint64_u *)&local_58[16] = a1;
    *(uint32_u *)&g_148fef258 = 0x7f7fffff;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - v2;
    if (a2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_58[16];
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_14388b3c0_33 *)v3->f0x0_64;
        v8 = (struct s_14388b3c0_34 *)VCALL(v7, 54)(v7);
        v9 = v3->f0x9_8;
        if (__builtin_expect(!!((v9 & 4) != 0), 0)) {
            v10 = v8 == NULL;
            if (__builtin_expect(!!((v10 & ((v9 & 2) == 0)) == 0), 0)) {
                if (v10) {
                    r14 = 0;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(v8->f0xf4_32 != 0);
                }
                if ((uint8_t)sub_14388c300(v3->f0x8_8, v4) != 0) {
                    sub_1401bcbd0(v3->f0x0_64, 1);
                    if (!v10) {
                        *(float_u *)&g_148fef258 = f32_min_x86(*(float_u *)&g_148fef258, v3->f0xc_f32);
                        v4 = v4 + 1;
                    }
                    if ((uint8_t)r14 != 0 || v3->f0x8_8 == 0) goto continue_b5;
                    *(uint32_u *)(*(uint64_u *)&local_58[8] + ((int64_t)(int32_t)v5 << 2)) = v6;
                    v5 = (uint32_t)v5 + 1;
                    goto continue_b5;
                }
                v11 = (uint8_t)r14 & ((int32_t)v5 > 0);
                r14 = (r14 & 0xffffffffffffff00) | v11;
                if (v11 == 1) {
                    v5 = (uint32_t)v5 - 1;
                    sub_1401bcbd0(*(uint64_u *)(*(uint64_u *)&local_58[16] + ((int64_t)*(int32_u *)(*(uint64_u *)&local_58[8] + (v5 << 2)) << 4)), 0);
                    sub_1401bcbd0(v3->f0x0_64, 1);
                    if (v10) goto continue_b5;
                    *(float_u *)&g_148fef258 = f32_min_x86(*(float_u *)&g_148fef258, v3->f0xc_f32);
                    goto continue_b5;
                }
            }
        }
        sub_1401bcbd0(v3->f0x0_64, 0);
    continue_b5:
        v6 = v6 + 1;
        v3 = (void *)v3 + 16;
    } while (v1 != v6);
    return;
}

void sub_14388b570(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v15, v24, v32, v33, v38;
    uint64_t v2, v3, v5, v6, v8, v16, v17, v19, v20, v21, v22, v23, v25, v30, v31, v35, v36, v37;
    uint32_t v4, v14;
    void *v7, *v9, *v11, *v13, *v18, *v26, *v27;
    struct s_14388b570_32 *v10;
    struct s_14388b570_33 *v12;
    struct s_14388b570_34 *v28;
    struct s_14061c660_0 *v29;
    float v34, v39;
    uint8_t local_88[32];
    uint128_t local_68;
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint8_t *)&g_148fef238;
    *(float_u *)&g_148fef280 = *(float_u *)&g_146bce968 * *(float_u *)&g_146bce964;
    *(uint64_u *)&g_148fef284 = 0x7f7fffff;
    v2 = (uint64_t)*(uint32_u *)&g_148fef25c << 4;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    *(ptr_u *)&local_88[8] = a1;
    *(uint8_t *)&local_88[30] = v1;
    if (a2 == 0) {
        v4 = 0;
    } else {
        v5 = a2;
        *(uint64_u *)&local_88[16] = v5;
        *(uint8_t *)&local_88[31] = v1 ^ 1;
        v6 = 0;
        v4 = 0;
        do {
            v7 = a1 + (v6 << 4);
            if ((*(uint8_t *)(v7 + 9) & 2) == 0) goto continue_b17;
            v8 = sub_1401bcbf0(*(uint64_u *)v7);
            if (v8 != 0) {
                v9 = *(ptr_u *)v7;
                v10 = (struct s_14388b570_32 *)VCALL(v9, 54)(v9);
                if (v10 == NULL) {
                    v11 = (void *)(v8 + 1);
                    *(uint128_u *)v11 = *(uint128_u *)v11 | u128(0x101010101010101, 0x101010101010101);
                }
                if ((uint8_t)sub_140fb0060(*(uint64_u *)v7) != 0) {
                    v12 = (struct s_14388b570_33 *)sub_1453484b0(*(uint64_u *)v7);
                    if (v12 != NULL) {
                        v13 = v7 + 12;
                        v12->f0x4_32 = *(uint32_u *)v13;
                        v14 = (uint32_t)sub_140fb0050(v10->f0x78_64);
                        if (v14 != 0) {
                            a1 = *(ptr_u *)&local_88[8];
                            v15 = *(uint8_t *)&local_88[31];
                            v5 = *(uint64_u *)&local_88[16];
                            v16 = v14 > 15 ? 16 : v14;
                            v17 = 0;
                            do {
                                v18 = (void *)v12 + v17;
                                if ((*(uint8_t *)(v18 + 16) & 4) != 0) {
                                    v19 = v3 + ((int64_t)(int32_t)v4 << 4);
                                    *(float_u *)v19 = (float)(int32_t)(uint32_t)*(uint8_t *)(v18 + 48) * 0.003921569f * *(float_u *)v13;
                                    *(uint8_t *)(v19 + 4) = *(uint8_t *)(v7 + 8);
                                    *(uint8_t *)(v19 + 5) = v6;
                                    *(uint8_t *)(v19 + 6) = v17;
                                    *(uint8_t *)(v19 + 7) = *(uint8_t *)(v18 + 32);
                                    *(uint64_u *)(v19 + 8) = v8;
                                    v4 = v4 + 1;
                                } else {
                                    v20 = v8 + v17 + 1;
                                    *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfe) | ((*(uint8_t *)(v18 + 64) == 0) & v15);
                                }
                                v17 = v17 + 1;
                            } while (v16 != v17);
                            goto continue_b17;
                        }
                    }
                }
                a1 = *(ptr_u *)&local_88[8];
            }
            v5 = *(uint64_u *)&local_88[16];
        continue_b17:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    v21 = (int32_t)v4;
    sub_14388b920(v3, v3 + (v21 << 4), v21);
    if (v4 == 0) {
        return;
    }
    *(uint64_u *)&local_88[16] = (uint64_t)v4 << 4;
    v22 = 0;
    do {
        v23 = v3 + v22;
        v24 = *(uint8_t *)(v23 + 6);
        v25 = (uint32_t)*(uint8_t *)(v23 + 5) << 4;
        v26 = a1 + v25;
        v27 = *(ptr_u *)v26;
        v28 = (struct s_14388b570_34 *)VCALL(v27, 54)(v27);
        v29 = *(ptr_u *)v26;
        v30 = sub_1453484b0(v29);
        v31 = sub_14061c660(v29);
        if (v31 == 0) {
            v32 = 1;
        } else {
            v32 = *(uint8_t *)(v31 + v24 + 16) & 1;
        }
        if (v24 == 0) {
            if ((uint32_t)sub_14501f9c0(v28->f0x78_64, 0) != 0) {
                v33 = 0;
            } else if (!(*(float_u *)v23 >= 0.0f)) {
                v33 = 0;
            } else {
                v33 = 1;
            }
        } else {
            v33 = 0;
        }
        v34 = (float)(int32_t)(uint32_t)*(uint8_t *)(v23 + 7) * 0.003921569f;
        if (__builtin_expect(!!(*(uint8_t *)&local_88[30] != 0), 0)) {
            v35 = *(uint64_u *)(v23 + 8) + v24 + 1;
            *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfe;
        } else if (v32 != 1) {
            v36 = *(uint64_u *)(v23 + 8) + v24 + 1;
            *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfe;
        } else {
            v37 = *(uint64_u *)(v23 + 8) + v24 + 1;
            v38 = v33 | (*(float_u *)&g_148fef280 >= v34);
            *(uint8_t *)v37 = (*(uint8_t *)v37 & 0xfe) | v38;
            if (v38 == 1) {
                a1 = *(ptr_u *)&local_88[8];
                *(float_u *)&g_148fef280 = *(float_u *)&g_148fef280 - v34;
                *(uint8_t *)(v30 + v24 + 64) = 0;
                goto L_b36;
            }
        }
        *(uint8_t *)(v30 + v24 + 64) = 30;
        a1 = *(ptr_u *)&local_88[8];
        *(uint32_u *)&g_148fef264 = *(uint32_u *)&g_148fef264 + 1;
    L_b36:
        v39 = *(float_u *)(a1 + v25 + 12);
        if (*(float_u *)&g_148fef284 > v39) {
            *(float_u *)&g_148fef284 = v39;
            *(float_u *)&g_148fef288 = v34;
        }
        v22 = v22 + 16;
    } while (*(uint64_u *)&local_88[16] != v22);
    return;
}

void sub_14388b920(struct s_14388b920_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t v1, v4, v6, v7, v8, v14, v15, v32, v38, v43, v53, v54, v60, v61, v71, v75;
    void *v2, *v9, *v16, *v18, *v21, *v23, *v24, *v34, *v36, *v40, *v42, *v44, *v46, *v55, *v56, *v65,
        *v68, *v69, *v76, *v77, *v80, *v81, *v92, *v95, *v100, *v106, *v112, *v113;
    int64_t v3, v5, v12, v13, v20, v27, v28, v29, v30, v31, v33, v39, v45;
    float v10, v25, v104, v105, v110, v111, v116;
    uint8_t v11, v17, v19, v22, v26, v35, v37, v41, v47, v48, v49, v50, v51, v52, v57, v58, v59, v62,
        v63, v64, v66, v67, v70, v72, v73, v74, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v93, v94, v97, v98, v101, v102, v107, v108, v117, v118, v121;
    struct s_14388b920_0 *v96, *v99, *v114, *v115, *v119, *v120;
    bool v103, v109;
    uint8_t local_78[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(float_u *)v9;
                    v11 = *(uint8_t *)(v9 + 4);
                    *(uint32_u *)&local_78[7] = *(uint32_u *)(v9 + 12);
                    *(uint64_u *)local_78 = *(uint64_u *)(v9 + 5);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            v15 = v14 + 2;
                            v16 = (void *)a1 + (v12 << 4);
                            v17 = *(uint8_t *)(v16 + 4);
                            v18 = (void *)a1 + (v15 << 4);
                            v19 = *(uint8_t *)(v18 + 4);
                            if (v19 >= v17 && (v19 != v17 || !(*(float_u *)v18 > *(float_u *)v16))) {
                                v12 = v15;
                            }
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)((void *)a1 + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v20 = (v12 - 1) >> 1;
                            v21 = (void *)a1 + (v20 << 4);
                            v22 = *(uint8_t *)(v21 + 4);
                            if (v22 < v11) goto continue_14388c155;
                            if (v22 != v11) break;
                            if (!(*(float_u *)v21 > v10)) break;
                        continue_14388c155:
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)v21;
                            if (v20 < v3) {
                                v12 = v20;
                                break;
                            }
                            v12 = v20;
                        }
                    }
                    v23 = (void *)a1 + (v12 << 4);
                    *(float_u *)v23 = v10;
                    *(uint8_t *)(v23 + 4) = v11;
                    *(uint64_u *)(v23 + 5) = *(uint64_u *)local_78;
                    *(uint32_u *)(v23 + 12) = *(uint32_u *)&local_78[7];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v24 = a2 - 16;
                    v25 = *(float_u *)v24;
                    v26 = *(uint8_t *)(a2 - 12);
                    *(uint32_u *)&local_78[7] = *(uint32_u *)(a2 - 4);
                    *(uint64_u *)local_78 = *(uint64_u *)(a2 - 11);
                    *(uint128_u *)v24 = *(uint128_u *)a1;
                    v27 = (uint64_t)v24 - (uint64_t)a1;
                    v28 = (v27 >> 4) - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            v33 = v32 + 2;
                            v34 = (void *)a1 + (v30 << 4);
                            v35 = *(uint8_t *)(v34 + 4);
                            v36 = (void *)a1 + (v33 << 4);
                            v37 = *(uint8_t *)(v36 + 4);
                            if (v37 >= v35 && (v37 != v35 || !(*(float_u *)v36 > *(float_u *)v34))) {
                                v30 = v33;
                            }
                            *(uint128_u *)((void *)a1 + (v31 << 4)) = *(uint128_u *)((void *)a1 + (v30 << 4));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 0x10) == 0 && v30 == v29) {
                        *(uint128_u *)((void *)a1 + (v29 << 4)) = *(uint128_u *)((void *)a1 + (v28 << 4));
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b170;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + (v39 << 4);
                        v41 = *(uint8_t *)(v40 + 4);
                        if (v41 >= v26 && (v41 != v26 || !(*(float_u *)v40 > v25))) break;
                        *(uint128_u *)((void *)a1 + (v30 << 4)) = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b170:
                    v42 = (void *)a1 + (v30 << 4);
                    *(float_u *)v42 = v25;
                    *(uint8_t *)(v42 + 4) = v26;
                    *(uint64_u *)(v42 + 5) = *(uint64_u *)local_78;
                    *(uint32_u *)(v42 + 12) = *(uint32_u *)&local_78[7];
                    if (__builtin_expect(!!(v27 <= 16), 1)) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = (uint64_t)a2 - 16;
            v44 = (void *)a1 + (v3 << 4);
            v45 = (int64_t)(v43 - (uint64_t)a1) >> 4;
            if (!(v45 < 41)) {
                v53 = (uint64_t)(v45 + 1) >> 3;
                v54 = v53 << 4;
                v55 = (void *)a1 + v54;
                v56 = v55 + 4;
                v57 = *(uint8_t *)v56;
                v58 = v57;
                v59 = a1->f0x4_8;
                if (__builtin_expect(!!(v57 >= v59), 1)) {
                    if (v57 != v59) goto L_b10;
                    if (!(*(float_u *)v55 > a1->f0x0_f32)) goto L_b10;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
                v58 = *(uint8_t *)v56;
            L_b10:
                v60 = v53 << 5;
                v61 = v60 + (uint64_t)a1;
                v62 = *(uint8_t *)(v61 + 4);
                if (v62 >= v58) {
                    if (v62 != v58) goto L_b26;
                    if (!(*(float_u *)v61 > *(float_u *)v55)) goto L_b26;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v61;
                *(uint128_u *)v61 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_t *)local_78;
                v63 = a1->f0x4_8;
                v64 = *(uint8_t *)v56;
                if (v64 >= v63) {
                    if (v64 != v63) goto L_b26;
                    if (!(*(float_u *)v55 > a1->f0x0_f32)) goto L_b26;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
            L_b26:
                v65 = v44 + 4;
                v66 = *(uint8_t *)v65;
                v67 = v66;
                v68 = v44 - v54;
                v69 = v68 + 4;
                v70 = *(uint8_t *)v69;
                if (v66 >= v70) {
                    if (v66 != v70) goto L_b30;
                    if (!(*(float_u *)v44 > *(float_u *)v68)) goto L_b30;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v68;
                *(uint128_u *)v68 = *(uint128_t *)local_78;
                v67 = *(uint8_t *)v65;
            L_b30:
                v71 = v54 + (uint64_t)v44;
                v72 = *(uint8_t *)(v71 + 4);
                if (v72 >= v67) {
                    if (v72 != v67) goto L_b41;
                    if (!(*(float_u *)v71 > *(float_u *)v44)) goto L_b41;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v71;
                *(uint128_u *)v71 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_t *)local_78;
                v73 = *(uint8_t *)v69;
                v74 = *(uint8_t *)v65;
                if (v74 >= v73) {
                    if (v74 != v73) goto L_b41;
                    if (!(*(float_u *)v44 > *(float_u *)v68)) goto L_b41;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v68;
                *(uint128_u *)v68 = *(uint128_t *)local_78;
            L_b41:
                v75 = -v53 << 4;
                v76 = (void *)(v43 + v75);
                v77 = v76 + 4;
                v78 = *(uint8_t *)v77;
                v79 = v78;
                v80 = (void *)(v43 - v60);
                v81 = v80 + 4;
                v82 = *(uint8_t *)v81;
                if (v78 >= v82) {
                    if (v78 != v82) goto L_b45;
                    if (!(*(float_u *)v76 > *(float_u *)v80)) goto L_b45;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_u *)v80;
                *(uint128_u *)v80 = *(uint128_t *)local_78;
                v79 = *(uint8_t *)v77;
            L_b45:
                v83 = *(uint8_t *)(a2 - 12);
                if (v83 >= v79) {
                    if (v83 != v79) goto L_b53;
                    if (!(*(float_u *)v43 > *(float_u *)v76)) goto L_b53;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v43;
                *(uint128_u *)v43 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_t *)local_78;
                v84 = *(uint8_t *)v81;
                v43 = (v43 & 0xffffffffffffff00) | v84;
                v85 = *(uint8_t *)v77;
                if (v85 >= v84) {
                    if (v85 != v84) goto L_b53;
                    if (!(*(float_u *)v76 > *(float_u *)v80)) goto L_b53;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_u *)v80;
                *(uint128_u *)v80 = *(uint128_t *)local_78;
            L_b53:
                v86 = *(uint8_t *)v65;
                v87 = v86;
                v88 = *(uint8_t *)v56;
                if (v86 >= v88) {
                    if (v86 != v88) goto L_b57;
                    if (!(*(float_u *)v44 > *(float_u *)v55)) goto L_b57;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_t *)local_78;
                v87 = *(uint8_t *)v65;
            L_b57:
                v89 = *(uint8_t *)v77;
                if (v89 >= v87) {
                    if (v89 != v87) goto L_b65;
                    if (!(*(float_u *)v76 > *(float_u *)v44)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_t *)local_78;
                v90 = *(uint8_t *)v56;
                v91 = *(uint8_t *)v65;
                if (v91 >= v90) {
                    if (v91 != v90) goto L_b65;
                    if (!(*(float_u *)v44 > *(float_u *)v55)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_t *)local_78;
            } else {
                v46 = v44 + 4;
                v47 = *(uint8_t *)v46;
                v48 = v47;
                v49 = a1->f0x4_8;
                if (v47 >= v49) {
                    if (v47 != v49) goto L_b15;
                    if (!(*(float_u *)v44 > a1->f0x0_f32)) goto L_b15;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
                v48 = *(uint8_t *)v46;
            L_b15:
                v50 = *(uint8_t *)(a2 - 12);
                if (v50 >= v48) {
                    if (v50 != v48) goto L_b65;
                    if (!(*(float_u *)v43 > *(float_u *)v44)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v43;
                *(uint128_u *)v43 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_t *)local_78;
                v51 = a1->f0x4_8;
                v52 = *(uint8_t *)v46;
                if (v52 >= v51) {
                    if (v52 != v51) goto L_b65;
                    if (!(*(float_u *)v44 > a1->f0x0_f32)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
            }
        L_b65:
            v92 = v44;
            for (;;) {
                v93 = *(uint8_t *)(v92 - 12);
                v94 = *(uint8_t *)(v92 + 4);
                v95 = v92 - 16;
                if (v93 < v94) break;
                if (v93 != v94) {
                    if (v93 > v94) break;
                } else if (f32_lessgreater(*(float_u *)v95, *(float_u *)v92)) break;
                if ((uint64_t)v95 <= (uint64_t)a1) {
                    v92 = v95;
                    break;
                }
                v92 = v95;
            }
            v96 = v44 + 16;
            if ((uint64_t)v96 < (uint64_t)a2) {
                v97 = *(uint8_t *)(v92 + 4);
                for (;;) {
                    v98 = v96->f0x4_8;
                    if (v98 < v97) break;
                    if (v98 != v97) {
                        if (v98 > v97) break;
                    } else if (f32_lessgreater(v96->f0x0_f32, *(float_u *)v92)) break;
                    if ((uint64_t)&v96->f0x10_32 >= (uint64_t)a2) {
                        v96 = (void *)v96 + 16;
                        break;
                    }
                    v96 = (void *)v96 + 16;
                }
            }
            v99 = v96;
            v100 = v92;
            for (;;) {
                if ((uint64_t)v96 < (uint64_t)a2) {
                    v101 = *(uint8_t *)(v92 + 4);
                    v102 = v96->f0x4_8;
                    if (v101 >= v102) {
                        if (v101 != v102) {
                            v103 = v101 <= v102;
                        } else {
                            v104 = *(float_u *)v92;
                            v105 = v96->f0x0_f32;
                            if (v104 > v105) {
                                v96 = (void *)v96 + 16;
                                continue;
                            }
                            v103 = !(v105 > v104);
                        }
                        if (!v103) goto L_b91;
                        if (v96 == v99) {
                            v99 = (void *)v99 + 16;
                            v96 = (void *)v96 + 16;
                            continue;
                        }
                        *(uint128_t *)local_78 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_u *)v96;
                        *(uint128_u *)v96 = *(uint128_t *)local_78;
                        v99 = (void *)v99 + 16;
                    }
                    v96 = (void *)v96 + 16;
                    continue;
                }
            L_b91:
                if ((uint64_t)v100 <= (uint64_t)a1) {
                    v106 = v100;
                } else {
                    do {
                        v107 = *(uint8_t *)(v92 + 4);
                        v106 = v100 - 16;
                        v108 = *(uint8_t *)(v100 - 12);
                        if (v108 >= v107) {
                            if (v108 != v107) {
                                v109 = v108 <= v107;
                            } else {
                                v110 = *(float_u *)v106;
                                v111 = *(float_u *)v92;
                                if (v110 > v111) goto continue_b100;
                                v109 = !(v111 > v110);
                            }
                            if (!v109) {
                                v106 = v100;
                                goto L_b104;
                            }
                            v112 = v92 - 16;
                            if (v100 == v92) {
                                v92 = v112;
                            } else {
                                *(uint128_t *)local_78 = *(uint128_u *)v112;
                                *(uint128_u *)v106 = *(uint128_t *)local_78;
                                *(uint128_u *)v112 = *(uint128_u *)v106;
                                v92 = v112;
                            }
                        }
                    continue_b100:
                        v100 = v106;
                    } while ((uint64_t)v100 > (uint64_t)a1);
                }
            L_b104:
                if (v96 == a2 && v106 == a1) break;
                if (!(v106 == a1)) {
                    v100 = v106 - 16;
                    if (v96 == a2) {
                        v113 = v92 - 16;
                        if (v106 != v92) {
                            *(uint128_t *)local_78 = *(uint128_u *)v100;
                            *(uint128_u *)v100 = *(uint128_u *)v113;
                            *(uint128_u *)v113 = *(uint128_t *)local_78;
                        }
                        *(uint128_t *)local_78 = *(uint128_u *)v113;
                        v99 = (void *)v99 - 16;
                        *(uint128_u *)v113 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_t *)local_78;
                        v92 = v113;
                    } else {
                        *(uint128_t *)local_78 = *(uint128_u *)v96;
                        *(uint128_u *)v96 = *(uint128_u *)v100;
                        *(uint128_u *)v100 = *(uint128_t *)local_78;
                        v96 = (void *)v96 + 16;
                    }
                } else {
                    if (v99 != v96) {
                        *(uint128_t *)local_78 = *(uint128_u *)v92;
                        *(uint128_u *)v92 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_t *)local_78;
                    }
                    *(uint128_t *)local_78 = *(uint128_u *)v92;
                    *(uint128_u *)v92 = *(uint128_u *)v96;
                    *(uint128_u *)v96 = *(uint128_t *)local_78;
                    v96 = (void *)v96 + 16;
                    v92 = v92 + 16;
                    v99 = (void *)v99 + 16;
                    v100 = v106;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v92 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v99)), 0)) {
                sub_14388b920(v99, a2, a3);
                v2 = v92;
                a2 = v92;
                v99 = a1;
            } else {
                sub_14388b920(a1, v92, a3);
                v2 = a2;
                a1 = v99;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            r10 = __clobbered_r10;
        } while ((int64_t)v1 > 512);
        a1 = v99;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v114 = a1;
    v115 = (void *)a1 + 16;
    for (;;) {
        v116 = v114->f0x10_f32;
        v117 = v114->f0x14_8;
        *(uint32_u *)&local_78[7] = v114->f0x1c_32;
        *(uint64_u *)local_78 = v114->f0x15_64;
        v118 = a1->f0x4_8;
        if (!(v117 >= v118 && (v117 != v118 || !(v116 > a1->f0x0_f32)))) {
            sub_140301860(a1, v115, (void *)v114 + 32);
            a1->f0x0_f32 = v116;
            v119 = a1;
        } else {
            v119 = v115;
            for (;;) {
                v120 = (void *)v119 - 16;
                v121 = *(uint8_t *)((void *)v119 - 12);
                if (v117 >= v121 && (v117 != v121 || !(v116 > v120->f0x0_f32))) break;
                *(uint128_u *)v119 = *(uint128_u *)v120;
                v119 = v120;
            }
            v119->f0x0_f32 = v116;
        }
        v119->f0x4_8 = v117;
        v119->f0x5_64 = *(uint64_u *)local_78;
        v119->f0xc_32 = *(uint32_u *)&local_78[7];
        if ((void *)&v115->f0x10_32 != a2) {
            v114 = v115;
            v115 = (void *)v115 + 16;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14388c300(uint8_t a1, int32_t a2)
{
    return (*(int32_u *)&g_146bce960 > a2) | (a1 == 0);
}

void sub_14388c320(struct s_14388c320_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t v1, v4, v6, v7, v8, v10, v15, v16, v26, v34, v40, v45, v55, v56, v62, v63, v73, v77, v119;
    void *v2, *v9, *v17, *v19, *v22, *v24, *v25, *v36, *v38, *v42, *v44, *v46, *v48, *v57, *v58, *v67,
        *v70, *v71, *v78, *v79, *v82, *v83, *v94, *v97, *v102, *v108, *v114, *v115, *v116, *v126;
    int64_t v3, v5, v13, v14, v21, v29, v30, v31, v32, v33, v35, v41, v47;
    uint8_t v11, v18, v20, v23, v27, v37, v39, v43, v49, v50, v51, v52, v53, v54, v59, v60, v61, v64,
        v65, v66, v68, v69, v72, v74, v75, v76, v80, v81, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v95, v96, v99, v100, v103, v104, v109, v110, v120, v122, v124;
    float v12, v28, v106, v107, v112, v113, v121;
    struct s_14388c320_0 *v98, *v101, *v117, *v118, *v123, *v125;
    bool v105, v111;
    uint8_t local_88[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(uint64_u *)v9;
                    v11 = *(uint8_t *)(v9 + 8);
                    *(uint8_t *)&local_88[2] = *(uint8_t *)(v9 + 11);
                    *(uint16_u *)local_88 = *(uint16_u *)(v9 + 9);
                    v12 = *(float_u *)(v9 + 12);
                    if (__builtin_expect(!!(v3 > v5), 1)) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            v16 = v15 + 2;
                            v17 = (void *)a1 + (v13 << 4);
                            v18 = *(uint8_t *)(v17 + 8);
                            v19 = (void *)a1 + (v16 << 4);
                            v20 = *(uint8_t *)(v19 + 8);
                            if (__builtin_expect(!!(v20 >= v18 && (v20 != v18 || !(*(float_u *)(v19 + 12) > *(float_u *)(v17 + 12)))), 1)) {
                                v13 = v16;
                            }
                            *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0 && v13 == v5), 0)) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v13 = v4;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v21 = (v13 - 1) >> 1;
                            v22 = (void *)a1 + (v21 << 4);
                            v23 = *(uint8_t *)(v22 + 8);
                            if (v23 < v11) goto continue_14388cbb2;
                            if (v23 != v11) break;
                            if (!(*(float_u *)(v22 + 12) > v12)) break;
                        continue_14388cbb2:
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v22;
                            if (v21 < v3) {
                                v13 = v21;
                                break;
                            }
                            v13 = v21;
                        }
                    }
                    v24 = (void *)a1 + (v13 << 4);
                    *(uint64_u *)v24 = v10;
                    *(uint8_t *)(v24 + 8) = v11;
                    *(uint16_u *)(v24 + 9) = *(uint16_u *)local_88;
                    *(uint8_t *)(v24 + 11) = *(uint8_t *)&local_88[2];
                    *(float_u *)(v24 + 12) = v12;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v25 = a2 - 16;
                    v26 = *(uint64_u *)v25;
                    v27 = *(uint8_t *)(a2 - 8);
                    *(uint8_t *)&local_88[2] = *(uint8_t *)(a2 - 5);
                    *(uint16_u *)local_88 = *(uint16_u *)(a2 - 7);
                    v28 = *(float_u *)(a2 - 4);
                    *(uint128_u *)v25 = *(uint128_u *)a1;
                    v29 = (uint64_t)v25 - (uint64_t)a1;
                    v30 = (v29 >> 4) - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = v33 << 1;
                            v32 = v34 + 1;
                            v35 = v34 + 2;
                            v36 = (void *)a1 + (v32 << 4);
                            v37 = *(uint8_t *)(v36 + 8);
                            v38 = (void *)a1 + (v35 << 4);
                            v39 = *(uint8_t *)(v38 + 8);
                            if (v39 >= v37 && (v39 != v37 || !(*(float_u *)(v38 + 12) > *(float_u *)(v36 + 12)))) {
                                v32 = v35;
                            }
                            *(uint128_u *)((void *)a1 + (v33 << 4)) = *(uint128_u *)((void *)a1 + (v32 << 4));
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v29 & 0x10) == 0 && v32 == v31) {
                        *(uint128_u *)((void *)a1 + (v31 << 4)) = *(uint128_u *)((void *)a1 + (v30 << 4));
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b170;
                    for (;;) {
                        v40 = v32 - 1;
                        v41 = v40 >> 1;
                        v42 = (void *)a1 + (v41 << 4);
                        v43 = *(uint8_t *)(v42 + 8);
                        if (v43 >= v27 && (v43 != v27 || !(*(float_u *)(v42 + 12) > v28))) break;
                        *(uint128_u *)((void *)a1 + (v32 << 4)) = *(uint128_u *)v42;
                        if (v40 <= 1) {
                            v32 = 0;
                            break;
                        }
                        v32 = v41;
                    }
                continue_b170:
                    v44 = (void *)a1 + (v32 << 4);
                    *(uint64_u *)v44 = v26;
                    *(uint8_t *)(v44 + 8) = v27;
                    *(uint16_u *)(v44 + 9) = *(uint16_u *)local_88;
                    *(uint8_t *)(v44 + 11) = *(uint8_t *)&local_88[2];
                    *(float_u *)(v44 + 12) = v28;
                    if (v29 <= 16) {
                        return;
                    }
                    a2 = v25;
                }
            }
            v45 = (uint64_t)a2 - 16;
            v46 = (void *)a1 + (v3 << 4);
            v47 = (int64_t)(v45 - (uint64_t)a1) >> 4;
            if (!(v47 < 41)) {
                v55 = (uint64_t)(v47 + 1) >> 3;
                v56 = v55 << 4;
                v57 = (void *)a1 + v56;
                v58 = v57 + 8;
                v59 = *(uint8_t *)v58;
                v60 = v59;
                v61 = a1->f0x8_8;
                if (__builtin_expect(!!(v59 >= v61), 1)) {
                    if (v59 != v61) goto L_b10;
                    if (!(*(float_u *)(v57 + 12) > a1->f0xc_f32)) goto L_b10;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v57;
                *(uint128_u *)v57 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
                v60 = *(uint8_t *)v58;
            L_b10:
                v62 = v55 << 5;
                v63 = v62 + (uint64_t)a1;
                v64 = *(uint8_t *)(v63 + 8);
                if (v64 >= v60) {
                    if (v64 != v60) goto L_b26;
                    if (!(*(float_u *)(v63 + 12) > *(float_u *)(v57 + 12))) goto L_b26;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v63;
                *(uint128_u *)v63 = *(uint128_u *)v57;
                *(uint128_u *)v57 = *(uint128_t *)local_88;
                v65 = a1->f0x8_8;
                v66 = *(uint8_t *)v58;
                if (v66 >= v65) {
                    if (v66 != v65) goto L_b26;
                    if (!(*(float_u *)(v57 + 12) > a1->f0xc_f32)) goto L_b26;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v57;
                *(uint128_u *)v57 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
            L_b26:
                v67 = v46 + 8;
                v68 = *(uint8_t *)v67;
                v69 = v68;
                v70 = v46 - v56;
                v71 = v70 + 8;
                v72 = *(uint8_t *)v71;
                if (v68 >= v72) {
                    if (v68 != v72) goto L_b30;
                    if (!(*(float_u *)(v46 + 12) > *(float_u *)(v70 + 12))) goto L_b30;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)v70;
                *(uint128_u *)v70 = *(uint128_t *)local_88;
                v69 = *(uint8_t *)v67;
            L_b30:
                v73 = v56 + (uint64_t)v46;
                v74 = *(uint8_t *)(v73 + 8);
                if (v74 >= v69) {
                    if (v74 != v69) goto L_b41;
                    if (!(*(float_u *)(v73 + 12) > *(float_u *)(v46 + 12))) goto L_b41;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v73;
                *(uint128_u *)v73 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_t *)local_88;
                v75 = *(uint8_t *)v71;
                v76 = *(uint8_t *)v67;
                if (v76 >= v75) {
                    if (v76 != v75) goto L_b41;
                    if (!(*(float_u *)(v46 + 12) > *(float_u *)(v70 + 12))) goto L_b41;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)v70;
                *(uint128_u *)v70 = *(uint128_t *)local_88;
            L_b41:
                v77 = -v55 << 4;
                v78 = (void *)(v45 + v77);
                v79 = v78 + 8;
                v80 = *(uint8_t *)v79;
                v81 = v80;
                v82 = (void *)(v45 - v62);
                v83 = v82 + 8;
                v84 = *(uint8_t *)v83;
                if (v80 >= v84) {
                    if (v80 != v84) goto L_b45;
                    if (!(*(float_u *)(v78 + 12) > *(float_u *)(v82 + 12))) goto L_b45;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v78;
                *(uint128_u *)v78 = *(uint128_u *)v82;
                *(uint128_u *)v82 = *(uint128_t *)local_88;
                v81 = *(uint8_t *)v79;
            L_b45:
                v85 = *(uint8_t *)(a2 - 8);
                if (v85 >= v81) {
                    if (v85 != v81) goto L_b53;
                    if (!(*(float_u *)(a2 - 4) > *(float_u *)(v78 + 12))) goto L_b53;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v45;
                *(uint128_u *)v45 = *(uint128_u *)v78;
                *(uint128_u *)v78 = *(uint128_t *)local_88;
                v86 = *(uint8_t *)v83;
                v45 = (v45 & 0xffffffffffffff00) | v86;
                v87 = *(uint8_t *)v79;
                if (v87 >= v86) {
                    if (v87 != v86) goto L_b53;
                    if (!(*(float_u *)(v78 + 12) > *(float_u *)(v82 + 12))) goto L_b53;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v78;
                *(uint128_u *)v78 = *(uint128_u *)v82;
                *(uint128_u *)v82 = *(uint128_t *)local_88;
            L_b53:
                v88 = *(uint8_t *)v67;
                v89 = v88;
                v90 = *(uint8_t *)v58;
                if (v88 >= v90) {
                    if (v88 != v90) goto L_b57;
                    if (!(*(float_u *)(v46 + 12) > *(float_u *)(v57 + 12))) goto L_b57;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)v57;
                *(uint128_u *)v57 = *(uint128_t *)local_88;
                v89 = *(uint8_t *)v67;
            L_b57:
                v91 = *(uint8_t *)v79;
                if (v91 >= v89) {
                    if (v91 != v89) goto L_b65;
                    if (!(*(float_u *)(v78 + 12) > *(float_u *)(v46 + 12))) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v78;
                *(uint128_u *)v78 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_t *)local_88;
                v92 = *(uint8_t *)v58;
                v93 = *(uint8_t *)v67;
                if (v93 >= v92) {
                    if (v93 != v92) goto L_b65;
                    if (!(*(float_u *)(v46 + 12) > *(float_u *)(v57 + 12))) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)v57;
                *(uint128_u *)v57 = *(uint128_t *)local_88;
            } else {
                v48 = v46 + 8;
                v49 = *(uint8_t *)v48;
                v50 = v49;
                v51 = a1->f0x8_8;
                if (v49 >= v51) {
                    if (v49 != v51) goto L_b15;
                    if (!(*(float_u *)(v46 + 12) > a1->f0xc_f32)) goto L_b15;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
                v50 = *(uint8_t *)v48;
            L_b15:
                v52 = *(uint8_t *)(a2 - 8);
                if (v52 >= v50) {
                    if (v52 != v50) goto L_b65;
                    if (!(*(float_u *)(a2 - 4) > *(float_u *)(v46 + 12))) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v45;
                *(uint128_u *)v45 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_t *)local_88;
                v53 = a1->f0x8_8;
                v54 = *(uint8_t *)v48;
                if (v54 >= v53) {
                    if (v54 != v53) goto L_b65;
                    if (!(*(float_u *)(v46 + 12) > a1->f0xc_f32)) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v46;
                *(uint128_u *)v46 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
            }
        L_b65:
            v94 = v46;
            for (;;) {
                v95 = *(uint8_t *)(v94 - 8);
                v96 = *(uint8_t *)(v94 + 8);
                v97 = v94 - 16;
                if (v95 < v96) break;
                if (v95 != v96) {
                    if (v95 > v96) break;
                } else if (f32_lessgreater(*(float_u *)(v94 - 4), *(float_u *)(v94 + 12))) break;
                if ((uint64_t)v97 <= (uint64_t)a1) {
                    v94 = v97;
                    break;
                }
                v94 = v97;
            }
            v98 = v46 + 16;
            if ((uint64_t)v98 < (uint64_t)a2) {
                v99 = *(uint8_t *)(v94 + 8);
                for (;;) {
                    v100 = v98->f0x8_8;
                    if (v100 < v99) break;
                    if (v100 != v99) {
                        if (v100 > v99) break;
                    } else if (f32_lessgreater(v98->f0xc_f32, *(float_u *)(v94 + 12))) break;
                    if ((uint64_t)&v98->f0x10_64 >= (uint64_t)a2) {
                        v98 = (void *)v98 + 16;
                        break;
                    }
                    v98 = (void *)v98 + 16;
                }
            }
            v101 = v98;
            v102 = v94;
            for (;;) {
                if ((uint64_t)v98 < (uint64_t)a2) {
                    v103 = *(uint8_t *)(v94 + 8);
                    v104 = v98->f0x8_8;
                    if (v103 >= v104) {
                        if (v103 != v104) {
                            v105 = v103 <= v104;
                        } else {
                            v106 = *(float_u *)(v94 + 12);
                            v107 = v98->f0xc_f32;
                            if (v106 > v107) {
                                v98 = (void *)v98 + 16;
                                continue;
                            }
                            v105 = !(v107 > v106);
                        }
                        if (!v105) goto L_b91;
                        if (v98 == v101) {
                            v101 = (void *)v101 + 16;
                            v98 = (void *)v98 + 16;
                            continue;
                        }
                        *(uint128_t *)local_88 = *(uint128_u *)v101;
                        *(uint128_u *)v101 = *(uint128_u *)v98;
                        *(uint128_u *)v98 = *(uint128_t *)local_88;
                        v101 = (void *)v101 + 16;
                    }
                    v98 = (void *)v98 + 16;
                    continue;
                }
            L_b91:
                if ((uint64_t)v102 <= (uint64_t)a1) {
                    v108 = v102;
                } else {
                    do {
                        v109 = *(uint8_t *)(v94 + 8);
                        v108 = v102 - 16;
                        v110 = *(uint8_t *)(v102 - 8);
                        if (v110 >= v109) {
                            if (v110 != v109) {
                                v111 = v110 <= v109;
                            } else {
                                v112 = *(float_u *)(v102 - 4);
                                v113 = *(float_u *)(v94 + 12);
                                if (v112 > v113) goto continue_b100;
                                v111 = !(v113 > v112);
                            }
                            if (!v111) {
                                v108 = v102;
                                goto L_b104;
                            }
                            v114 = v94 - 16;
                            if (v102 == v94) {
                                v94 = v114;
                            } else {
                                *(uint128_t *)local_88 = *(uint128_u *)v114;
                                *(uint128_u *)v108 = *(uint128_t *)local_88;
                                *(uint128_u *)v114 = *(uint128_u *)v108;
                                v94 = v114;
                            }
                        }
                    continue_b100:
                        v102 = v108;
                    } while ((uint64_t)v102 > (uint64_t)a1);
                }
            L_b104:
                if (v98 == a2 && v108 == a1) break;
                if (!(v108 == a1)) {
                    v102 = v108 - 16;
                    if (v98 == a2) {
                        v115 = v94 - 16;
                        if (v108 != v94) {
                            *(uint128_t *)local_88 = *(uint128_u *)v102;
                            *(uint128_u *)v102 = *(uint128_u *)v115;
                            *(uint128_u *)v115 = *(uint128_t *)local_88;
                        }
                        *(uint128_t *)local_88 = *(uint128_u *)v115;
                        v101 = (void *)v101 - 16;
                        *(uint128_u *)v115 = *(uint128_u *)v101;
                        *(uint128_u *)v101 = *(uint128_t *)local_88;
                        v94 = v115;
                    } else {
                        *(uint128_t *)local_88 = *(uint128_u *)v98;
                        *(uint128_u *)v98 = *(uint128_u *)v102;
                        *(uint128_u *)v102 = *(uint128_t *)local_88;
                        v98 = (void *)v98 + 16;
                    }
                } else {
                    if (v101 != v98) {
                        *(uint128_t *)local_88 = *(uint128_u *)v94;
                        *(uint128_u *)v94 = *(uint128_u *)v101;
                        *(uint128_u *)v101 = *(uint128_t *)local_88;
                    }
                    *(uint128_t *)local_88 = *(uint128_u *)v94;
                    *(uint128_u *)v94 = *(uint128_u *)v98;
                    *(uint128_u *)v98 = *(uint128_t *)local_88;
                    v98 = (void *)v98 + 16;
                    v94 = v94 + 16;
                    v101 = (void *)v101 + 16;
                    v102 = v108;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v94 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v101)), 0)) {
                sub_14388c320(v101, a2, a3);
                v2 = v94;
                a2 = v94;
                v101 = a1;
            } else {
                sub_14388c320(a1, v94, a3);
                v2 = a2;
                a1 = v101;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            r10 = __clobbered_r10;
        } while ((int64_t)v1 > 512);
        a1 = v101;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v116 = (void *)a1 + 9;
    v117 = (void *)a1 + 16;
    v118 = a1;
    for (;;) {
        v119 = v118->f0x10_64;
        v120 = v118->f0x18_8;
        *(uint8_t *)&local_88[2] = v118->f0x1b_8;
        *(uint16_u *)local_88 = v118->f0x19_16;
        v121 = v118->f0x1c_f32;
        v122 = a1->f0x8_8;
        if (!(v120 >= v122 && (v120 != v122 || !(v121 > a1->f0xc_f32)))) {
            sub_140301860(a1, v117, (void *)v118 + 32);
            a1->f0x0_64 = v119;
            a1->f0x8_8 = v120;
            a1->f0xb_8 = *(uint8_t *)&local_88[2];
            *(uint16_u *)v116 = *(uint16_u *)local_88;
            v126 = (void *)a1 + 12;
        } else {
            v123 = v117;
            for (;;) {
                v124 = *(uint8_t *)((void *)v123 - 8);
                if (v120 >= v124 && (v120 != v124 || !(v121 > *(float_u *)((void *)v123 - 4)))) break;
                v125 = (void *)v123 - 16;
                *(uint128_u *)v123 = *(uint128_u *)v125;
                v123 = v125;
            }
            v123->f0x0_64 = v119;
            v123->f0x8_8 = v120;
            v123->f0x9_16 = *(uint16_u *)local_88;
            v123->f0xb_8 = *(uint8_t *)&local_88[2];
            v126 = (void *)v123 + 12;
        }
        *(float_u *)v126 = v121;
        if ((void *)&v117->f0x10_64 != a2) {
            v118 = v117;
            v117 = (void *)v117 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_14388cd70(uint32_t a1)
{
    *(uint32_u *)&g_146bce960 = (int32_t)a1 > -1 ? (a1 < 256 ? a1 : 256) : 24;
    return;
}

void sub_14388cd90(uint128_t a1)
{
    *(uint32_u *)&g_146bce968 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), a1);
    return;
}

int8_t sub_14388cdc0(struct s_144e98ae0_0 *a1, uint32_t a2, void *a3, struct s_14388cdc0_3 *a4, uint8_t a5)
{
    uint8_t v1, v5, v9, v10;
    struct s_14388cdc0_32 *v2;
    uint64_t v3, v4;
    float v6, v7, v8, v11;

    v1 = a5;
    v2 = (struct s_14388cdc0_32 *)sub_144e98ae0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (int32_t)sub_1447f4a10(v2->f0x78_64, a2);
    if ((*(uint8_t *)(a3 + v3 + 1) & 1) == 0) {
        return 0;
    }
    v4 = (uint64_t)a4 + v1 + 80;
    v5 = *(uint8_t *)v4 + 1;
    *(uint8_t *)v4 = v5;
    if (((v1 == 1) & (v5 > 1)) != 0) {
        return 0;
    }
    v6 = *(float_u *)&g_148fef280;
    v7 = a4->f0x4_f32;
    v8 = as_f32((uint32_t)((uint128_t)*(uint32_u *)((void *)v2 + (v3 << 2) + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.001f;
    if (v6 >= v8) {
        v9 = 1;
        *(float_u *)&g_148fef280 = v6 - v8;
        if (!(*(float_u *)&g_148fef284 > v7)) {
            return v9;
        }
    } else {
        v10 = a2 == 0;
        v9 = v10;
        if (__builtin_expect(!!((v10 & (v7 >= 0.0f)) == 0), 1)) {
            v11 = *(float_u *)&g_148fef284;
            if (v11 != 3.4028235e38f && !(v7 > v11)) {
                return 0;
            }
        }
        *(float_u *)&g_148fef280 = v6 - v8 + *(float_u *)&g_148fef288;
        v7 = 0.0f;
    }
    *(float_u *)&g_148fef284 = v7;
    *(float_u *)&g_148fef288 = v8;
    return 1;
}
