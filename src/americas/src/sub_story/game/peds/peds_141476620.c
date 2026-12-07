#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025d650.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140f995d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/peds/peds_141476c80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_141476620(struct s_141476620_0 *a1, struct s_141476620_1 *a2)
{
    uint32_t v1, v2, v3, v7, v8, v10, v12, v18, v19, v20;
    uint64_t v4, v5, v11, v16, v17, v21, v22, v24;
    struct s_140066b50_0 *v6;
    void *v9;
    uint8_t v13;
    float v14, v15;
    struct s_141286820_0 *v23;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[4];
    uint32_t local_8c;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140f995d0(v1) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x1f_8 != 0), 0)) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_141476ba0(v1) != 0) {
            return;
        }
        v2 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_141476c30(v2) != 0) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144d9f7c0(v3);
    if (v4 == 0) {
        return;
    }
    v5 = sub_144e6ea40(v3);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
    v7 = a2->f0xc_32;
    if (__builtin_expect(!!(v7 != 3), 0)) {
        if (!(v7 > 5)) {
            switch ((uint64_t)v7) {
            case 0:
                local_94 = 0x973de809;
                break;
            case 1:
                local_94 = 0x9b8b6feb;
                break;
            case 2:
                local_94 = 0x84533f51;
                break;
            case 3:
                local_94 = 0x8c255aa8;
                break;
            case 4:
                local_94 = 0x1889d3b0;
                break;
            case 5:
                local_94 = 0xc9d892b0;
                break;
            default:
                __unreachable();
            }
        } else {
            local_94 = 0x8c255aa8;
        }
    } else {
        local_94 = 0x8c255aa8;
    }
    v8 = a2->f0x18_32;
    v9 = (void *)(v4 + 8144);
    if (__builtin_expect(!!(v8 == 4), 0)) {
        v10 = a2->f0x20_32;
        if (__builtin_expect(!!(v10 != 2), 0)) {
            if (__builtin_expect(!!(v10 == 0), 0)) {
                local_98 = 0x975a09d5;
                goto L_14147670f;
            }
            if (__builtin_expect(!!(v10 != 4), 0)) {
                v11 = 0xadeac15f;
            } else {
                v11 = 0xdaf4dc5c;
            }
        } else {
            v11 = 0x98129ac6;
        }
        sub_140437e10(v6, v11, 0);
        goto L_b16;
    }
    v12 = v8 - 1;
    local_98 = 0;
    if (v12 <= 7) {
        switch ((uint64_t)v12) {
        case 0:
            local_98 = 0x628cb55f;
            break;
        case 1:
            local_98 = 0x9c87b38e;
            break;
        case 2:
            local_98 = 0xe7a8cdf1;
            break;
        case 3:
            break;
        case 4:
            local_98 = 0x5b9830e3;
            break;
        case 5:
            local_98 = 0x16d991ae;
            break;
        case 6:
            local_98 = 0x4576be55;
            break;
        case 7:
            local_98 = 0x73740d01;
            break;
        default:
            __unreachable();
        }
    }
L_14147670f:
    local_8c = 0;
    v13 = a2->f0x24_8;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        if (v13 == 1) {
            local_8c = 0x86d42bcc;
        }
    } else {
        local_8c = 0x9ae6dda1;
    }
    *(uint8_t *)local_90 = 1;
    sub_140264ac0(v6, 0x57230444, local_90, 5);
    sub_140437e10(v6, 0x57230444, 0);
    v14 = a2->f0x4_f32;
    *(uint32_u *)local_90 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 6.2831855f)), (uint128_t)as_u32(v14 + -6.2831855f));
    sub_14017c310(v6, 0xc598b5f7, local_90, 5);
    v15 = a2->f0x8_f32;
    *(uint32_u *)local_90 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v15), (uint128_t)as_u32(v15), (uint128_t)as_u32(v15 + 6.2831855f)), (uint128_t)as_u32(v15 + -6.2831855f));
    sub_14017c310(v6, 0x4ba7680a, local_90, 5);
    sub_14017c310(v6, 0xc2dedbf, a2, 5);
    sub_1404b8950(v6, 0x293289f4, &local_94, 5);
    sub_141476c80(v6, 0xe02c2db3, (void *)a2 + 16, 5);
    sub_1404b8950(v6, 0xc40b2456, &local_98, 5);
    sub_1404b8950(v6, 0x56bc7e3e, &local_98, 0x8000);
    sub_140264ac0(v6, 0x841d2673, (void *)a2 + 28, 5);
    sub_1404b8950(v6, 0xde6af4c2, &local_8c, 5);
    v16 = *(uint64_u *)&g_146df5b88;
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    *(float_u *)local_90 = (float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f;
    sub_14017c310(v6, 0x7b30abb4, local_90, 5);
    sub_140264ac0(v6, 0xc3ba0638, (void *)a2 + 29, 5);
    if (__builtin_expect(!!(a2->f0x1f_8 == 1), 0)) {
        sub_140264ac0(v6, 0xb6e9820d, (void *)a2 + 31, 5);
    }
L_b16:
    sub_140fc8c50(v9);
    sub_140437dc0(v9);
    sub_141476b70(v9);
    if ((uint8_t)sub_140066b50(v6, 0x1b64aeee9) != 0) {
        sub_140bd3520(v9);
        v18 = a2->f0x18_32;
    } else {
        v19 = a2->f0x18_32;
        if (__builtin_expect(!!(v19 == 9), 0)) {
            sub_140bd3520(v9);
            v18 = a2->f0x18_32;
        } else {
            v18 = v19;
        }
    }
    if ((v18 & 0xfffffffe) == 4) {
        return;
    }
    v20 = a1->f0x9c_32;
    if ((uint8_t)sub_14025d650(v20) == 0) {
        return;
    }
    v21 = sub_144f3aef0(v20);
    if (v21 == 0) {
        return;
    }
    v22 = sub_1450e52e0(v21 + 16, 234);
    if ((uint32_t)v22 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v22, 234)   < 751) {
            return;
        }
    }
    v23 = (struct s_141286820_0 *)sub_1450bcca0(a1->f0x9c_32);
    if (v23 != NULL) {
        sub_141286820(v23, 0x7895f6ed, 6, 0);
        v24 = sub_144f3aef0(a1->f0x9c_32);
        if (v24 != 0) {
            sub_145478af0(v24 + 16, 234, *(uint32_u *)&g_14abbef40);
        }
    }
    return;
}

uint64_t sub_141476b70(struct s_141476b70_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f87230(a1);
    if ((uint8_t)v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1409c4310)(a1);
    }
    a1->f0x42c0_8 = 1;
    return   v1;
}

int32_t sub_141476ba0(uint32_t a1)
{
    struct s_141476ba0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_141476ba0_32 *)sub_144e23bb0(a1);
    if (v1 != NULL && (v1->f0x13_8 & 4) != 0) {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_144e6ea40(a1);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v4 = sub_141476bf0(sub_144e6e9f0(v3));
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | ((v3 != 0) & (uint8_t)v4);
    }
    return v2;
}

int32_t sub_141476bf0(struct s_140066b50_0 *a1)
{
    uint64_t v1;

    v1 = sub_140066b50(a1, 0x1ccf4083d);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140066b50(a1, 0xccf4083d);
}

int32_t sub_141476c30(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_141476c70(sub_144e6e9f0(v1));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

int32_t sub_141476c70(struct s_140066b50_0 *a1)
{
    return sub_140066b50(a1, 0xb6e9820d);
}
