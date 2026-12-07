#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/system/system_1454e2790.h"

int32_t sub_140fc77a0(struct s_140fc77a0_0 *a1)
{
    void *v1, *v3, *v11;
    uint64_t v2;
    struct s_140fc77a0_32 *v4;
    struct s_140fc7980_2 *v5;
    float v6, v7, v8;
    struct s_140fc77a0_33 *v9;
    uint32_t v10, v12, v13;
    struct s_140fc77a0_34 *v14;
    bool v15;
    uint8_t v16;
    uint8_t local_58[21];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_140fc7930(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = v1 + 156;
    v4 = (struct s_140fc77a0_32 *)sub_144ef6280(*(uint32_u *)v3);
    if (v4 != NULL) {
        v4->f0x10_8 = v4->f0x10_8 | 0x40;
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    *(uint64_u *)local_58 = 0x3f8000003f800000;
    *(uint64_u *)&local_58[8] = 0x3f8000003f800000;
    *(uint32_u *)&local_58[16] = 0x3f800000;
    *(uint8_t *)&local_58[20] = 0;
    if (v5 == NULL) {
        v6 = 1.0f;
    } else {
        sub_140fc7980(local_58, v1, v5);
        v6 = *(float_u *)local_58;
        if (!(v6 > 0.0f)) goto L_b6;
    }
    v7 = f32_min_x86(v6, 10.0f);
    a1->f0x1604_f32 = v7;
    a1->f0x1608_f32 = v7;
    v8 = 1.0f / v7;
    a1->f0x17e4_f32 = v8;
    a1->f0x17e0_f32 = v8;
L_b6:
    a1->f0x1730_32 = *(uint32_u *)&local_58[4];
    a1->f0x1634_32 = *(uint32_u *)&local_58[8];
    a1->f0x16dc_32 = *(uint32_u *)&local_58[16];
    v9 = (struct s_140fc77a0_33 *)sub_144dd7540(*(uint32_u *)v3);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        if (*(uint8_t *)&local_58[20] != 0) {
            v10 = a1->f0x15cc_32;
            v11 = (void *)a1 + 5580;
            v12 = 0x20000000;
            *(uint32_u *)v11 = (v10 & 0xdfffffff) | v12;
            return v2;
        }
        v10 = a1->f0x15cc_32;
        v11 = (void *)a1 + 5580;
    } else {
        v13 = v9->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v13 & 0x20) == 0), 0)) {
            v14 = NULL;
        } else {
            v14 = (struct s_140fc77a0_34 *)v9->f0x898_64;
        }
        v15 = v9->f0x8e8_64 != 0;
        if (*(uint8_t *)&local_58[20] != 0) {
            v10 = a1->f0x15cc_32;
            v11 = (void *)a1 + 5580;
            v12 = 0x20000000;
            *(uint32_u *)v11 = (v10 & 0xdfffffff) | v12;
            return v2;
        }
        v16 = (uint8_t)(v13 >> 11) & v15;
        if (v14 != NULL && (uint8_t)(v14->f0xfa_8 - 7) <= 1) {
            v10 = a1->f0x15cc_32;
            v11 = (void *)a1 + 5580;
            v12 = 0x20000000;
            *(uint32_u *)v11 = (v10 & 0xdfffffff) | v12;
            return v2;
        }
        v10 = a1->f0x15cc_32;
        if (v16 != 0) {
            v11 = (void *)a1 + 5580;
            v12 = 0x20000000;
            *(uint32_u *)v11 = (v10 & 0xdfffffff) | v12;
            return v2;
        }
        v11 = (void *)a1 + 5580;
    }
    v12 = 0;
    *(uint32_u *)v11 = (v10 & 0xdfffffff) | v12;
    return v2;
}

int32_t sub_140fc7930(struct s_140fc7930_0 *a1)
{
    struct s_144ef62d0_0 *v1;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    return sub_144ef62d0(v1, 0);
}

void sub_140fc7980(struct s_140fc7980_0 *a1, struct s_140fc7980_1 *a2, struct s_140fc7980_2 *a3)
{
    struct s_140fc7980_32 *v1;
    uint32_t v2, v5, v6;
    struct s_140fc7980_33 *v3;
    struct s_140fc7980_34 *v4;
    float v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v21;
    uint128_t v10, v15, v20;

    v1 = (struct s_140fc7980_32 *)sub_144f68b80(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140fc7980_33 *)sub_140fc7bf0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140fc7980_34 *)sub_140fc7c70(v2, v3);
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x14_8 = 0;
    a1->f0x0_32 = (uint32_t)sub_140fc8020(a2, a3, v4);
    a1->f0x4_32 = (uint32_t)sub_140fc8240(a2, a3, v4);
    a1->f0x14_8 = (uint8_t)sub_140fc7d00(a2->f0x9c_32, v4->f0x44_32);
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_140fc7bc0(v5) == 0) {
        v6 = v5;
    } else {
        v7 = v1->f0x56e4_f32;
        v8 = v3->f0x114_f32;
        v9 = v3->f0x108_f32;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), (uint128_t)v1->f0x56e8_32);
        v11 = v3->f0x110_f32;
        a1->f0xc_f32 = (as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)v10))))) - v11) * (v3->f0x10c_f32 - v9) / (v8 - v11) + v9;
        v6 = a2->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_140fc7bb0(v6) != 0), 0)) {
        v12 = v1->f0x56e4_f32;
        v13 = v3->f0x64_f32;
        v14 = v3->f0x58_f32;
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), (uint128_t)as_u32(v12), (uint128_t)v1->f0x56e8_32);
        v16 = v3->f0x60_f32;
        a1->f0x8_f32 = (as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v13, as_f32((uint32_t)v15))))) - v16) * (v3->f0x5c_f32 - v14) / (v13 - v16) + v14;
        v6 = a2->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_140fc7bb0(v6) != 0), 0)) {
        v17 = v1->f0x56e4_f32;
        v18 = v3->f0xbc_f32;
        v19 = v3->f0xb0_f32;
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v17), (uint128_t)as_u32(v17), (uint128_t)v1->f0x56e8_32);
        v21 = v3->f0xb8_f32;
        a1->f0x10_f32 = (as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < v21), 0, 32), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v18, as_f32((uint32_t)v20))))) - v21) * (v3->f0xb4_f32 - v19) / (v18 - v21) + v19;
    }
    return;
}

int8_t sub_140fc7bb0(uint32_t a1)
{
    return sub_144efb370(a1);
}

uint64_t sub_140fc7bc0(uint32_t a1)
{
    struct s_140fc7bc0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140fc7bc0_32 *)sub_144dd7510(a1);
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = v1->f0xfa_8;
        if (v3 <= 6) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | lshr8(29, v3 & 0x1f);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_140fc7bf0(uint32_t a1)
{
    struct s_140fc7bf0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5, v8;
    int64_t v7;

    v1 = (struct s_140fc7bf0_32 *)sub_144e59150(a1);
    v2 = *(uint16_u *)&g_14a020660;
    if (v2 == 0) {
        return NULL;
    }
    v4 = v1->f0x34_32;
    v3 = *(ptr_u *)&g_14a020658;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 444;
        if (*(uint32_u *)(v6 + v8) < v4) {
            v5 = ~v5 + v7;
            v6 = v6 + 444 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 444 && *(uint32_u *)v6 == v4) {
        return v6 + 4;
    }
    return NULL;
}

void *sub_140fc7c70(uint32_t a1, void *a2)
{
    struct s_140fc7c70_32 *v1;
    uint16_t v2;
    struct s_140fc7c70_33 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_140fc7c70_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return a2;
    }
    v2 = v1->f0x10_32;
    v3 = (struct s_140fc7c70_33 *)v1->f0x898_64;
    if (__builtin_expect(!!(((v3 == NULL) | (((uint8_t)v2 & 0x20) == 0)) == 0), 0)) {
        v4 = v3->f0xfa_8;
        if (__builtin_expect(!!((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v4) - 5) > 1), 0)) {
            if (__builtin_expect(!!((uint8_t)(v4 - 9) < 3), 0)) {
                a2 = a2 + 352;
            } else {
                a2 = a2 + 88;
            }
        } else {
            a2 = a2 + 264;
        }
    } else {
        v5 = v1->f0x8e8_64;
        a2 = a2 + ((v2 >> 11) & 1 ? (v5 == 0 ? v5 : 176) : 0);
    }
    return a2;
}

int8_t sub_140fc7d00(uint32_t a1, float a2)
{
    struct s_140fc7d00_32 *v1;
    uint8_t v2;
    float v3;
    struct s_140fc7da0_0 *v4;
    uint64_t v5;

    v1 = (struct s_140fc7d00_32 *)sub_144f68b80(a1);
    if (__builtin_expect(!!(v1 != NULL && (int32_t)v1->f0xcc84_32 >= 1), 0)) {
        v2 = 1;
        if (0.0f >= a2) {
            return v2;
        }
        if (!(a2 >= 1.0f)) {
            v3 = v1->f0x56e4_f32;
            if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), (uint128_t)v1->f0x56e8_32)) >= a2) {
                return v2;
            }
        }
    }
    v4 = (struct s_140fc7da0_0 *)sub_144fa1860(a1);
    if (v4 != NULL) {
        v5 = sub_140fc7da0(v4, 0, 0, 0);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140fc7da0(struct s_140fc7da0_0 *a1, struct s_140fc7da0_1 *a2, void *a3, void *a4)
{
    struct s_140fc7da0_32 *v1, *v2;
    uint64_t v3, v4, v6, v8;
    uint8_t v5, v7;

    v1 = (struct s_140fc7da0_32 *)sub_144dd7510(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
            return sub_144edb730(a1, 127);
        }
        v2 = v1;
    } else {
        v2 = NULL;
    }
    v3 = sub_140fc7ea0(a1, a2, v2);
    if (__builtin_expect(!!(a4 != NULL && (uint8_t)v3 != 0), 0)) {
        *(uint8_t *)a4 = 1;
    }
    v4 = sub_144edb730(a1, 61);
    v5 = (uint8_t)v4 | (uint8_t)v3;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = sub_140fc8540(a1, a2, v1);
        if ((uint8_t)v6 == 0) {
            return 0;
        }
        if (a3 != NULL) {
            *(uint8_t *)a3 = 1;
        }
    } else {
        v6 = (v4 & 0xffffffffffffff00) | v5;
    }
    v7 = (a2 == NULL) | (uint8_t)v3;
    if (v7 == 0) {
        v8 = sub_144edb730(a1, 126);
        if ((uint8_t)v8 != 0) {
            v8 = ((uint64_t (*)(FD_ANYARGS))sub_144e58980)(a2->f0x9c_32, 126);
            if (v8 == 0) {
                return 0;
            }
        }
    } else {
        v8 = (v6 & 0xffffffffffffff00) | v7;
    }
    return 1;
}

int32_t sub_140fc7ea0(struct s_144edb730_0 *a1, struct s_140fc7ee0_0 *a2, void *a3)
{
    if ((uint8_t)sub_144edb730(a1, 160) == 0) {
        return 0;
    }
    return sub_140fc7ee0(a2, a3);
}

int8_t sub_140fc7ee0(struct s_140fc7ee0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140fc7ee0_32 *v2;
    struct s_140fc7ee0_33 *v3;
    struct s_140fc7ee0_34 *v4;
    bool v5;
    struct s_140fc7ee0_35 *v6;
    uint64_t v7, v13;
    uint128_t v8, v10, v11, v12;
    float v9;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140fc7ee0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return 0;
    }
    v3 = (struct s_140fc7ee0_33 *)sub_144de6230(v1);
    v4 = (struct s_140fc7ee0_34 *)sub_144e63d10(v1);
    v5 = v4 == NULL;
    if (!v5) {
        if ((v4->f0xb79_8 & 8) != 0) {
            v6 = (struct s_140fc7ee0_35 *)sub_1450021b0(v4->f0x688_64);
            if (__builtin_expect(!!(((v6 == a2) | (v6 == NULL)) == 0), 1)) {
                if (v6->f0x30_8 == 2) {
                    if ((uint8_t)(v6->f0xfa_8 - 12) <= 2) {
                        v7 = v6->f0x9c_32;
                        v4 = (struct s_140fc7ee0_34 *)sub_1450bb780(v7);
                        sub_144e40a00(v4, &local_28);
                        v8 = local_28;
                        v9 = *(float_u *)&g_149e445a4;
                        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                        v11 = (uint128_t)as_u32(v9 * v9);
                        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        return (v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    }
                }
            }
        }
    }
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2 && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
            v13 = v3->f0x9c_32;
            v4 = (struct s_140fc7ee0_34 *)sub_1450bb780(v13);
            sub_144e40a00(v4, &local_28);
            v8 = local_28;
            v9 = *(float_u *)&g_149e445a4;
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = (uint128_t)as_u32(v9 * v9);
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    if (!v5 && (v4->f0x236_8 & 0x10) != 0) {
        sub_144e40a00(v4, &local_28);
        v8 = local_28;
        v9 = *(float_u *)&g_149e445a4;
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = (uint128_t)as_u32(v9 * v9);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

float sub_140fc8020(struct s_140fc8020_0 *a1, struct s_140fc8020_1 *a2, struct s_140fc8020_2 *a3)
{
    struct s_140fc8020_32 *v1;
    uint32_t v2, v3, v16, v18, v21, v25;
    struct s_140fc8020_33 *v4;
    struct s_140fc8020_37 *v5;
    float v6, v7, v8, v9, v11, v13, v14, v15, v22, v24;
    uint128_t v10, v12;
    uint64_t v17, v26;
    struct s_140fc8020_34 *v19;
    struct s_140fc8020_35 *v20;
    struct s_1454e2790_0 *v23;

    v1 = (struct s_140fc8020_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_140fc8020_33 *)sub_144edb7b0(v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct s_140fc8020_37 *)sub_140c7a060(v3);
            if (v5 == NULL) {
                v6 = 1.0f;
            } else {
                v6 = as_f32(v5->f0x54_32);
            }
        } else {
            v6 = as_f32(v4->f0x1818_32);
        }
        v7 = v1->f0x56e4_f32;
        v8 = a3->f0x1c_f32;
        v9 = a3->f0x10_f32;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), (uint128_t)v1->f0x56e8_32);
        v11 = a3->f0x18_f32;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)v10))));
        v13 = ((as_f32((uint32_t)v12) - v11) * (a3->f0x14_f32 - v9) / (v8 - v11) + v9) * v6;
        v2 = as_u32(v13);
        v14 = a3->f0x48_f32;
        if (v14 != 1.0f) {
            if (__builtin_expect(!!((uint8_t)sub_144f8be40(v3, 0, 0) != 0), 0)) {
                if ((uint8_t)sub_14053dc50(a1) == 2) {
                    v2 = as_u32(v13 * a3->f0x48_f32);
                }
            }
        }
        v15 = a3->f0x4c_f32;
        if (v15 != 1.0f) {
            v16 = a1->f0x9c_32;
            v17 = sub_144f3aef0(v16);
            if (v17 == 0) {
                v18 = v16;
            } else {
                if ((uint32_t)sub_1450e52e0(v17 + 16, 35) != 0) goto L_b16;
                v18 = a1->f0x9c_32;
            }
            v19 = (struct s_140fc8020_34 *)sub_144da10f0(v18);
            if (v19 == NULL) {
                v2 = as_u32(as_f32(v2) * a3->f0x4c_f32);
            } else {
                v20 = (struct s_140fc8020_35 *)sub_144f3ea40(v19->f0x650_64, 398);
                if (v20 == NULL) {
                    v2 = as_u32(as_f32(v2) * a3->f0x4c_f32);
                } else {
                    v21 = (int32_t)(v20->f0xd0_32 << 7) >> 25;
                    if (v21 != 9 && v21 != 6) {
                        v2 = as_u32(as_f32(v2) * a3->f0x4c_f32);
                    }
                }
            }
        }
    L_b16:
        v22 = a3->f0x50_f32;
        if (v22 != 1.0f) {
            v23 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
            if (v23 != NULL) {
                if ((int32_t)sub_1454e2790(v23, a2) >= 1) {
                    v2 = as_u32(v22 * as_f32(v2));
                }
            }
        }
        v24 = a3->f0x54_f32;
        if (v24 != 1.0f) {
            v25 = v1->f0x5d9c_32;
            if (v25 != 0) {
                v26 = sub_144dc06c0(v25);
                if ((uint32_t)v26 < *(uint32_u *)&g_14a02067c) {
                    v2 = as_u32(v24 * as_f32(v2));
                }
            }
        }
    }
    return as_f32(v2);
}

float sub_140fc8240(struct s_140fc8240_0 *a1, struct s_140fc8240_1 *a2, struct s_140fc8240_2 *a3)
{
    uint32_t v1, v3, v4, v22, v35;
    struct s_140fc8240_32 *v2;
    uint64_t v5, v6, v17, v32, v33, v36;
    float v7, v10, v11, v12, v14, v16, v18, v26, v28, v34;
    void *v8, *v9;
    uint128_t v13, v15, v24, v25;
    bool v19, v27, v29;
    struct s_14142cd10_0 *v20;
    struct s_140fc8240_34 *v21;
    uint8_t v23;
    struct s_140fc8240_33 *v30;
    int32_t v31;
    uint32_t local_6c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140fc8240_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v4 = a1->f0x9c_32;
        v5 = sub_144edb7b0(v4);
        if (v5 == 0) {
            v6 = sub_140c7a060(v4);
            if (v6 == 0) {
                v7 = 1.0f;
            } else {
                v8 = (void *)(v6 + 352);
                v7 = *(float_u *)v8;
            }
        } else {
            v9 = (void *)(v5 + 6164);
            v7 = *(float_u *)v9;
        }
        v10 = v2->f0x56e4_f32;
        v11 = a3->f0x2c_f32;
        v12 = a3->f0x20_f32;
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v10), (uint128_t)v2->f0x56e8_32);
        v14 = a3->f0x28_f32;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(v11, as_f32((uint32_t)v13))));
        v16 = ((as_f32((uint32_t)v15) - v14) * (a3->f0x24_f32 - v12) / (v11 - v14) + v12) * v7;
        v3 = as_u32(v16);
        v17 = sub_144fa1860(v4);
        v18 = a3->f0x30_f32;
        v19 = f32_unordered(v18, 1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v18, 1.0f) || v19), 0)) {
            v20 = (struct s_14142cd10_0 *)sub_144d9f7c0(v1);
            if (v20 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e63790(v20, 1) != 0 || (v17 != 0 && (*(uint8_t *)(v17 + 3672) & 8) != 0)), 0)) {
                    v3 = as_u32(v16 * a3->f0x30_f32);
                } else {
                    v21 = (struct s_140fc8240_34 *)sub_144dd7510(a2->f0x9c_32);
                    if (v21 != NULL) {
                        v22 = v21->f0x9c_32;
                        if ((uint8_t)sub_144fe33d0(v22) != 0) {
                            v23 = v21->f0x30_8;
                            if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v23, v22, &local_6c) == 0), 1)) {
                                v24 = 0;
                            } else {
                                v24 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v23 << 3)) + 8) + ((uint64_t)local_6c << 4));
                            }
                            v25 = v_fmul32x4(v24, v24);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 25.0f) {
                                v3 = as_u32(v16 * a3->f0x30_f32);
                            }
                        }
                    }
                }
            }
        }
        if (v17 != 0) {
            v26 = a3->f0x34_f32;
            v27 = f32_unordered(v26, 1.0f);
            if ((f32_lessgreater(v26, 1.0f) || v27) && *(int8_t *)(v17 + 3650) >= 0) {
                v3 = as_u32(v26 * as_f32(v3));
            }
        }
        v28 = a3->f0x38_f32;
        v29 = f32_unordered(v28, 1.0f);
        if (f32_lessgreater(v28, 1.0f) || v29) {
            if (sub_144fe8850(a2->f0x9c_32) == (uint64_t)a1) {
                v3 = as_u32(v28 * as_f32(v3));
            }
        }
        v30 = (struct s_140fc8240_33 *)sub_144da10f0(a1->f0x9c_32);
        if (v30 != NULL) {
            v31 = v30->f0x1a4_32;
            if (v31 >= 1) {
                v32 = ((int64_t)v31 << 4) - 16;
                v33 = 0;
                for (;;) {
                    if ((*(uint32_u *)((void *)v30 + v33 + 428) & 0x7fffffff) == 0x6f175677) break;
                    if (v32 != v33) {
                        v33 = v33 + 16;
                    } else {
                        break;
                    }
                }
            }
        }
        v34 = a3->f0x40_f32;
        if (v34 != 1.0f) {
            v35 = v2->f0x5d9c_32;
            if (v35 != 0) {
                v36 = sub_144dc06c0(v35);
                if ((uint32_t)v36 < *(uint32_u *)&g_14a02067c) {
                    v3 = as_u32(v34 * as_f32(v3));
                }
            }
        }
    }
    return as_f32(v3);
}

int32_t sub_140fc8540(struct s_140fc8540_0 *a1, struct s_140fc8540_1 *a2, struct s_140fc8540_2 *a3)
{
    struct s_140fc8540_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(a1, 152) == 0) {
        return 0;
    }
    v1 = (struct s_140fc8540_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(a2->f0x9c_32, 152);
    if (v1 != NULL) {
        v2 = *(float_u *)&g_149e445d0;
        local_68 = *(uint128_t *)((void *)a2 + 112);
        v3 = (uint128_t)as_u32(v2 * v2);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_78, &local_58);
        v4 = v_fsub32x4(local_58, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint8_t)sub_141bab4e0(a3->f0x9c_32, *(uint32_u *)&g_149e445c8) != 0) {
                return sub_141bab4e0(v1->f0x9c_32, *(uint32_u *)&g_149e445cc);
            }
        }
    }
    return 0;
}
