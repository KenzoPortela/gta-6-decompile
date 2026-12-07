#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405910e0.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b00.h"

void sub_1407bca30(struct s_1407bca30_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v12, v13, v14, v15;
    uint32_t v2, v8, v9, v10, v11;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x148_32;
    if (__builtin_expect(!!((uint8_t)sub_144f82050((uint16_t)v2) == 0), 0)) {
        a1->f0x148_32 = v2 & 0xfffffcff;
        v3 = sub_1407bcd70(a1, 1.0f);
        v4 = v_shuffle32x4(v3, sub_1407bcdd0(a1, 1.0f), 0, 4, 2, 3);
        *(uint64_u *)local_a8 = v_select32x4(v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v1, v_fsub32x4(v1, v4));
        v5 = a1->f0x40_64;
        local_68 = a1->f0x50_64;
        local_58 = v5;
        sub_1407bcc70(&local_58, &local_68, local_a8);
        v6 = *(uint32_u *)local_a8;
        v7 = *(uint32_u *)&local_a8[4];
        v8 = a1->f0x58_32;
        if ((uint8_t)sub_144df8950(v8) != 0) {
            v6 = a1->f0x48_32;
        } else {
            v9 = a1->f0x60_32;
            if ((uint8_t)sub_1401885b0(v8, v9) == 0) {
                if ((uint8_t)sub_1407be1e0(v8, v9) == 0) {
                    v6 = 0;
                }
            }
        }
        v10 = a1->f0x5c_32;
        if ((uint8_t)sub_144df8950(v10) != 0) {
            v7 = a1->f0x4c_32;
        } else {
            v11 = a1->f0x64_32;
            if ((uint8_t)sub_1401885b0(v10, v11) == 0) {
                if ((uint8_t)sub_1407be1e0(v10, v11) == 0) {
                    v7 = 0;
                }
            }
        }
        v12 = v_shuffle32x4(v6, v7, 0, 4, 2, 3);
        local_a0 = v_fcmp_uge32x4(v12, 0) & v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v12);
        VCALL(a1, 38)(a1, local_a8, &local_a0);
        v13 = a1->f0x40_64;
        local_88 = a1->f0x50_64;
        local_78 = v13;
        sub_1407bcc70(&local_78, &local_88, &local_a0);
        v14 = v_fadd32x4((uint128_t)local_a0, v4);
        v15 = v_fcmp_uge32x4(v14, 0) & v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v14);
        local_a0 = v15;
        local_98 = v15;
        sub_1407bcf10(a1, &local_98);
    } else if ((uint8_t)sub_1453d1b00((uint16_t)v2) == 0) {
        a1->f0x148_32 = v2 & 0xfffffdff;
        sub_1407bccb0(a1, &local_a0);
        *(uint64_u *)local_a8 = local_a0;
        VCALL(a1, 38)(a1, local_a8, &local_a0);
    }
    return;
}

void sub_1407bcc70(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = *(uint64_u *)a3;
    *(uint64_u *)a3 = v_select32x4(v_fcmp_olt32x4(v3, v2), v2, v_fmin_x86_32x4(v_select32x4(v_fcmp_ugt32x4(0, v1), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v1), v3));
    return;
}

void sub_1407bccb0(struct s_1407bccb0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    uint64_t v2;

    if (a1->f0x155_8 != 1) {
        v1 = *(uint64_u *)&g_147bc7380;
    } else {
        v2 = ((uint64_t)(sub_1407bcd50(a1)));
        sub_1407cc710(a2);
        v3 = sub_1407bcd70(a1, 1.0f);
        v4 = *(uint64_u *)v2;
        v1 = v_fsub32x4(v4, v_shuffle32x4(v3, sub_1407bcdd0(a1, 1.0f), 0, 4, 2, 3));
    }
    *(uint64_u *)a2 = v1;
    return;
}

void *sub_1407bcd50(struct s_1407bcd50_0 *a1)
{
    return (void *)(a1->f0x155_8 != 0 ? (uint64_t)a1 + 152 : (uint64_t)&g_147bc7380);
}

float sub_1407bcd70(struct s_1407bcd70_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (__builtin_expect(!!(a1->f0x155_8 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14530ec80(a1->f0x30_32, a2);
        v3 = sub_14530ec80(a1->f0x38_32, a2);
        v1 = as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)v2));
    }
    return as_f32(v1);
}

float sub_1407bcdd0(struct s_1407bcdd0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (__builtin_expect(!!(a1->f0x155_8 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14530ec80(a1->f0x34_32, a2);
        v3 = sub_14530ec80(a1->f0x3c_32, a2);
        v1 = as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)v2));
    }
    return as_f32(v1);
}

uint64_t sub_1407bce30(struct class_146310470 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v8, v10;
    uint128_t v7, v9;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x58_32;
    v2 = sub_1407be1e0(v1, a1->f0x60_32);
    v3 = a1->f0x5c_32;
    v4 = sub_1407be1e0(v3, a1->f0x64_32);
    v5 = sub_144df8950(v1);
    v6 = sub_144df8950(v3);
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)a3;
    v9 = v_shl32x4(insert128((uint128_t)(uint32_t)v2, (uint8_t)v4, 32, 8), 31);
    local_68 = v8;
    local_60 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v5, (uint8_t)v6, 32, 8), 31), (uint128_t)v8, v_select32x4(v9, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v7));
    v10 = a1->vt->vf92(a1, &local_60, &local_68);
    *(uint64_u *)a3 = v_select32x4(v9, (uint128_t)local_68, (uint128_t)v8);
    return v10;
}

void sub_1407bcf10(struct s_1407bcf10_0 *a1, void *a2)
{
    uint128_t v1, v2;
    struct s_140591110_0 *v3;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_une32x4((uint128_t)a1->f0x98_64, v1);
    if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        return;
    }
    a1->f0x98_64 = v1;
    sub_14066a390(a1);
    v3 = (struct s_140591110_0 *)a1->f0x70_64;
    if (v3 != NULL) {
        sub_14066a3e0(v3);
    }
    if (__builtin_expect(!!((a1->f0x149_8 & 0x40) != 0), 0)) {
        ((struct class_146315380 *)((struct class_146315380 *)&local_20))->ctor(a1);
        local_20 = (uint64_t)&g_146316900;
        sub_1405910e0(((struct s_14050c330_0 *)(a1->f0x70_64)));
    }
    return;
}

uint64_t sub_1407bcf90(struct s_1407bcf90_0 *a1, uint64_t a2, struct s_1407bcf90_2 *a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint8_t local_28[24];

    local_44 = 0;
    local_48 = 0;
    if (a1->f0x1b8_8 != 1) {
        *(uint64_u *)local_40 = a2;
        *(ptr_u *)&local_40[8] = &local_44;
        *(ptr_u *)&local_40[16] = &local_48;
        *(ptr_u *)local_28 = local_40;
        *(ptr_u *)&local_28[8] = (void *)sub_142a2d7b0;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_28;
    } else {
        *(uint64_u *)local_40 = a2;
        *(ptr_u *)&local_40[8] = &local_44;
        *(ptr_u *)&local_40[16] = &local_48;
        *(ptr_u *)local_28 = local_40;
        *(ptr_u *)&local_28[8] = (void *)sub_142a2d710;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_28;
    }
    *(uint64_u *)(v2 + 24) = v1;
    v3 = sub_145359c80(a1, v2);
    a3->f0x0_32 = local_44;
    a3->f0x4_32 = local_48;
    return v3;
}

uint64_t class_146310bd0::vf38(void *a2, void *a3)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1407bd0a0(((struct s_14031f860_0 *)(this)), &local_28);
    local_30 = *(uint64_u *)a3;
    return sub_1407bce30(((struct class_146310470 *)(this)), a2, &local_30);
}

void sub_1407bd0a0(struct s_1407bd0a0_0 *a1, void *a2)
{
    a1->f0x108_64 = *(uint64_u *)a2;
    return;
}

int8_t class_14631ad00::vf92(struct s_140005030_32 *a2, struct s_140005030_32 *a3)
{
    struct s_1407bd0b0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = (struct s_1407bd0b0_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = sub_1407bd170(((struct s_140003340_34 *)(&local_3c)), this, 0, 0.0, a2->f0x0_32, a2->f0x4_32);
        v3 = (uint64_t)local_38;
        v4 = *(uint32_u *)&local_38[4];
    } else {
        v5 = v1->f0x1c_32;
        v2 = sub_1407bd170(((struct s_140003340_34 *)(&local_3c)), this, v5 == 1, v1->f0x18_32, a2->f0x0_32, a2->f0x4_32);
        if (__builtin_expect(!!(v5 != 1), 1)) {
            v3 = (uint64_t)local_38;
            v4 = *(uint32_u *)&local_38[4];
        } else {
            v3 = (uint64_t)local_30;
            v4 = local_3c;
        }
    }
    v6 = *(uint32_u *)v3;
    a3->f0x0_32 = v4;
    a3->f0x4_32 = v6;
    return v2;
}

int8_t sub_1407bd170(struct s_1407bd170_0 *a1, struct class_14631ad00 *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm2;
    uint32_t v1, v2, v3;
    uint128_t v4, v8, v10, v11;
    float v5, v12;
    uint64_t v6;
    int32_t v7;
    struct s_1407bd170_32 *v9;
    uint8_t local_a0[8];

    a1->f0x10_32 = 0;
    if (a3 != 0) {
        v1 = a5;
        v2 = 0x7f7fffff;
    } else {
        v1 = 0x7f7fffff;
        v2 = a6;
    }
    *(uint32_u *)local_a0 = v1;
    v3 = a2->f0x16c_32;
    *(uint32_u *)&local_a0[4] = v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint128_u *)a1 = 0;
        v4 = 0;
        v5 = 0.0f;
    } else {
        v6 = 0;
        v7 = 0;
        v4 = 0;
        v8 = 0;
        do {
            v9 = (struct s_1407bd170_32 *)sub_1405c63d0(a2->f0x16c_32, ((void *)(a2->f0x170_64)), v6);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v7 = v7 + (uint32_t)v9->f0x155_8;
                sub_1407bd2f0(v9, local_a0);
                v10 = *(uint64_u *)sub_1407bcd50(v9);
                v11 = v_fcmp_uge32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v10;
                xmm2 = __clobbered_xmm2;
                v4 = v_fadd32x4(v4, v11);
                v8 = v_fmax_x86_32x4(v11, v8);
            }
            v6 = v6 + 1;
        } while (v3 != v6);
        *(uint128_u *)a1 = insert128(v8, (uint64_t)v4, 64, 64);
        if (v7 < 2) {
            v5 = 0.0f;
        } else {
            v5 = (float)v7 + -1.0f;
        }
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v12 = as_f32((uint32_t)v4);
    } else {
        v12 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    }
    *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 2) + 8) = f32_fma(v5, a4, v12);
    return a3;
}

void sub_1407bd2f0(struct s_1407bd2f0_0 *a1, void *a2)
{
    uint16_t v1, v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x155_8 != 1) {
        return;
    }
    v1 = a1->f0x148_32;
    if ((uint8_t)sub_144f82050(v1) != 0) {
        if ((uint8_t)sub_1453d1b00(v1) != 0) {
            return;
        }
    }
    local_28 = *(uint64_u *)a2;
    sub_1407bca30(a1, &local_28);
    v2 = a1->f0x148_32;
    if ((uint8_t)sub_144f82050(v2) != 0) {
        if ((uint8_t)sub_1453d1b00(v2) != 0) {
            return;
        }
    }
    local_38 = *(uint64_u *)a2;
    sub_1407bca30(a1, &local_38);
    v3 = a1->f0x148_32;
    if ((uint8_t)sub_144f82050(v3) != 0) {
        if ((uint8_t)sub_1453d1b00(v3) != 0) {
            return;
        }
    }
    local_48 = *(uint64_u *)a2;
    sub_1407bca30(a1, &local_48);
    v4 = a1->f0x148_32;
    if ((uint8_t)sub_144f82050(v4) != 0) {
        if ((uint8_t)sub_1453d1b00(v4) != 0) {
            return;
        }
    }
    local_58 = *(uint64_u *)a2;
    sub_1407bca30(a1, &local_58);
    return;
}
