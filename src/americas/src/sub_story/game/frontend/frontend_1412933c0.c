#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412933c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414085d0.h"
#include "americas/src/sub_story/game/audio/audio_14205f750.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1442ff410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1412933c0(struct s_1412933c0_0 *a1, uint64_t a2)
{
    struct s_1412933c0_32 *v1;
    struct s_1412933c0_33 *v2;
    uint8_t v3, v10;
    uint64_t v4, v5, v8, v9;
    uint32_t v6, v7;

    v1 = (struct s_1412933c0_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412933c0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1);
    a1->f0x3c_8 = v3;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_141293830(a1, v1, v2);
    }
    v4 = sub_141293600(a1, v1);
    if (__builtin_expect(!!(a1->f0x3c_8 == 1), 0)) {
        if ((((uint8_t)v4 ^ 1) | (a1->f0x38_32 != 0)) == 0) {
            a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)v4 == 0) {
        a1->f0x38_32 = 0;
    }
    v5 = sub_1412935a0(v2);
    v6 = a1->f0x38_32;
    if (v6 != 0) {
        v7 = (uint32_t)sub_144dc06c0(v6);
        sub_141293550(v1->f0x9c_32, 0, v7 <= (uint32_t)v5);
        if (v7 <= (uint32_t)v5) {
            sub_1442ff410(a1, (uint32_t)v5);
            v8 = 0;
            goto L_b10;
        }
    } else {
        sub_141293550(v1->f0x9c_32, 0, 0);
    }
    if (__builtin_expect(!!(a1->f0x3c_8 == 1), 0)) {
        v8 = (uint32_t)sub_141293760(a1, v1, v2->f0x9c_32);
    } else {
        v8 = 0;
    }
L_b10:
    sub_141293550(v1->f0x9c_32, 3, v8);
    v9 = sub_1412936b0(v1, v2);
    sub_141293550(v1->f0x9c_32, 4, (uint8_t)v9);
    v10 = 1;
    if (a1->f0x3c_8 != 0) {
        return v10;
    }
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0x7f7fffff;
    a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
    return v10;
}

struct s_141293550_16 *sub_141293550(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_141293550_16 *v1;

    v1 = (struct s_141293550_16 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v1->f0x840_32 = (v1->f0x840_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    }
    return v1;
}

int32_t sub_1412935a0(struct s_140e0f5a0_0 *a1)
{
    uint128_t v1, v2;
    uint32_t v3;

    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a1,   &v1);
    if (__builtin_expect(!!(!(7.0f > as_f32((uint32_t)v1))), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_14205f750)(a1,   &v2);
        v3 = 0.025f > as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? (uint32_t)500 : 1000;
    } else {
        v3 = 500;
    }
    return v3;
}

int8_t sub_141293600(struct s_141293600_0 *a1, struct s_141293600_1 *a2)
{
    float v1;
    uint64_t v2;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x40_f32;
    if (v1 != 0.0f) {
        if (2.0f >= v1) {
            return 0;
        }
    }
    local_14 = 0;
    if ((uint8_t)sub_143857d20(a2, &local_14, 2.5f) == 0) {
        if ((uint8_t)sub_143857d20(a2, &local_14, 0.7f) == 0) {
            return 0;
        }
    }
    v2 = sub_144dc06c0(a1->f0x34_32);
    return (as_f32(local_14) > 0.5f) & ((uint32_t)v2 < 501);
}

int8_t sub_1412936b0(struct s_1412936b0_0 *a1, struct s_1412936b0_1 *a2)
{
    struct s_1412936b0_33 *v1;
    uint8_t v2;
    uint8_t local_18[8];

    if (__builtin_expect(!!((uint8_t)sub_140bd27a0(a1, a2, 0xcec76bdb) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1412936b0_33 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1414085d0(a1->f0x9c_32, 15) == 0 && (int32_t)v1->f0xe8_32 >= 2) {
        sub_144ec2da0(v1, local_18, 0xaec0682700000000);
        v2 = -0.8f >= as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]));
        return v2;
    }
    return 0;
}

uint64_t sub_141293760(struct s_141293760_0 *a1, struct s_141293760_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t v4, v5;

    if (__builtin_expect(!!(sub_1450bb780(a3) == 0), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1414085d0(v2, 23) == 0) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v2, 23);
        if (v3 != 0) {
            v4 = sub_1401ff510(((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v3, 23), 0xcb2448c6);
            if (f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) >= 0.25f) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
        v5 = a1->f0x40_32;
        v1 = (uint32_t)(v_fcmp_oeq32x4(v5, 0) | v_fcmp_ugt32x4(v5, 0x40400000));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141293830(struct s_141293830_0 *a1, struct s_141293830_1 *a2, struct s_141293830_2 *a3)
{
    uint32_t v1, v8;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint64_t v9, v17;
    v256_t v10, v11, v12, v13, v14, v15;
    void *v16;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[32];
    uint8_t local_dc8[40];
    uint8_t local_da0[8];
    uint8_t local_d98[1232];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (sub_144dd7540(a2->f0x9c_32) == 0) {
        return;
    }
    if (sub_1450bb780(a3->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 11) {
            return;
        }
    }
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    local_e08 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_e08, local_8c8);
    v2 = *(uint128_t *)((void *)a3 + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v2, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), *(uint128_u *)local_8c8);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v8 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8c8[32] = v8;
            }
            memcpy(local_8a0, local_da0, v9);
            *(uint32_u *)&local_8c8[36] = v8;
        }
        v10 = *(v256_u *)&local_d98[1016];
        v11 = *(v256_u *)&local_d98[1093];
        v12 = *(v256_u *)&local_d98[1080];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d98[1048];
        v13 = *(v256_u *)&local_d98[1136];
        *(v256_u *)&local_8a0[1101] = v11;
        *(v256_u *)&local_8a0[1088] = v12;
        *(v256_u *)&local_8a0[1024] = v10;
        v14 = *(v256_u *)&local_d98[1168];
        *(v256_u *)local_428 = v13;
        v15 = *(v256_u *)&local_d98[1200];
        *(v256_u *)&local_428[32] = v14;
        *(v256_u *)&local_428[64] = v15;
    }
    *(ptr_u *)local_dc8 = local_d98;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
    *(ptr_u *)local_8c8 = local_428;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)&local_428[376] = local_dc8;
    *(v256_u *)&local_d98[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[40] = 0xffff;
    sub_144f65500(local_428, local_d98, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_dc8;
    v16 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_de8 = v7;
    *(uint128_t *)&local_de8[16] = v_fadd32x4(v7, u128(0x80000000c0800000, 0x8000000080000000));
    local_df8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v16, local_de8, &local_df8);
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1096] = 0xe112ac4;
    sub_144f64030(local_8c8, a2, 0);
    a1->f0x40_32 = 0x7f7fffff;
    if ((uint8_t)sub_1400d0610(local_8c8, 0) != 0) {
        a1->f0x40_32 = *(uint32_u *)(*(uint64_u *)local_dc8 + 60);
    }
    sub_144e510e0(local_dc8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v17 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v17 && v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}
