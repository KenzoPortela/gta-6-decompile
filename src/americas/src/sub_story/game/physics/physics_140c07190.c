#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/physics/physics_140447e40.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145719a40.h"

int8_t sub_140c07190(void)
{
    sub_140c071a0();
    return 1;
}

void sub_140c071a0(void)
{
    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140c07270(*(uint64_u *)&g_14aab7e28);
            sub_140c07210(*(uint64_u *)&g_14aab7e28);
            sub_140c07200(*(uint32_u *)&g_149f13f40); return;
        }
    }
    return;
}

void sub_140c07200(uint32_t a1)
{
    sub_140c07330(*(uint64_u *)&g_1475a1d18, a1); return;
}

void sub_140c07210(struct class_1461dcdf0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1 + 0xbe7c;
    sub_144ef0d70(v1, 0.0001f * a1->f0xbe98_f32, 0.0001f * a1->f0xbe9c_f32);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v1, *(uint32_u *)&g_1475962c0, *(uint32_u *)&g_14abbef40,   &v2);
    *(uint32_u *)&g_1475962c4 = v2;
    return;
}

void sub_140c07270(struct class_1461dcdf0 *a1)
{
    uint64_t v1;
    struct s_140c07270_32 *v2;
    uint32_t v3;
    float v4;
    uint128_t local_28;

    sub_140318070(&local_28);
    *(uint128_t *)&g_147596350 = local_28;
    sub_144ec37c0(&local_28);
    *(uint128_t *)&g_147596340 = local_28;
    v1 = sub_1404cb1d0();
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&g_147596360 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(uint32_u *)&g_147596364 = 0;
    } else {
        v4 = *(float_u *)&g_147596364 + *(float_u *)&g_14aa31c38;
        *(float_u *)&g_147596364 = v4;
        if (v4 > *(float_u *)((void *)a1 + ((uint64_t)a1->f0xb574_8 << 2) + 0xb568)) {
            *(uint32_u *)&g_147596360 = 0x1ffff;
        }
    }
    return;
}

void sub_140c07330(struct class_1461de130 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2, *v9;
    struct s_140c07330_32 *v3;
    int64_t v4, v11;
    uint16_t v5;
    struct s_140c07330_33 *v6;
    uint32_t v7, v8;
    uint128_t v10;

    v1 = a1->f0xec_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (void *)a1 + 240;
    v3 = (void *)a1 + ((uint64_t)(uint32_t)v1 * 9 + (uint64_t)(uint32_t)v1 * 18 + (uint32_t)v1) + 240;
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = v3->f0x18_16;
        if (v5 == 0) {
            sub_140c07500(v3);
        } else {
            v6 = (struct s_140c07330_33 *)sub_140447d00(v5, v3->f0x1a_8, 1);
            if (v6 == NULL) {
                sub_140c07500(v3);
            } else {
                if (v6->f0xcc_32 == 0) goto L_b7;
                if ((uint8_t)sub_140c07410(v3, v6, (uint32_t)a2) != 0) goto L_b7;
            }
        }
        v7 = a1->f0xec_32;
        v8 = v7 - 1;
        if ((uint32_t)v4 != v7) {
            v9 = v2 + ((uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8);
            v10 = *(uint128_u *)v9;
            *(uint128_u *)((void *)v3 + 12) = *(uint128_u *)(v9 + 12);
            *(uint128_u *)v3 = v10;
            a1->f0xec_32 = v8;
        } else {
            a1->f0xec_32 = v8;
        }
    L_b7:
        v3 = (void *)v3 - 28;
        v11 = v4 - 1;
        if (v4 < 2) break;
        a2 = (uint32_t)a2;
        v4 = v11;
    }
    return;
}

int32_t sub_140c07410(struct s_140c07410_0 *a1, struct s_140c07410_1 *a2, uint32_t a3)
{
    int32_t v1, v3;
    uint32_t v2;

    if (sub_144da31b0(a1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0xd0_32 > a3), 1)) {
        v1 = a2->f0xe0_32;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v1 < 1) {
            return v2;
        }
        v3 = *(uint32_u *)(a2->f0xb0_64 + 48);
        if (v3 < 1) {
            return v2;
        }
        if ((a2->f0xe4_32 - v1) * v3 + a2->f0xcc_32 >= a3) {
            return v2;
        }
        a2->f0xe0_32 = v1 - 1;
        sub_140c074a0(a2);
        return v2;
    }
    sub_140c07500(a1);
    sub_140447e40(a2->f0xe8_16, a2->f0xeb_8);
    a1->f0x18_16 = 0;
    return 0;
}

void sub_140c074a0(struct s_140c074a0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x7c_32;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a1->f0xc8_32;
    }
    v4 = a1->f0x8c_32;
    local_18 = *(uint128_t *)((void *)a1 + 32);
    local_28 = *(uint128_t *)a1;
    sub_140c07560(v3, &local_28, &local_18, v4, v1 == 0x9480336d);
    return;
}

void sub_140c07500(struct s_144da31b0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 16);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d); return;
    }
    return;
}

void sub_140c07560(uint32_t a1, void *a2, void *a3, int32_t a4, uint8_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    uint8_t v3, v12;
    void *v8, *v10;
    struct s_140e0a130_0 *v9;
    uint64_t v11;
    struct s_140e0a130_0 *v13;
    uint8_t local_1b8[269];
    uint128_t local_a8;
    uint8_t local_98[59];
    uint8_t local_58[64];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a5;
    *(uint64_u *)&local_98[28] = 0xffffffff00000000;
    *(uint16_u *)&local_98[56] = 2;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
    *(uint128_t *)local_58 = v7;
    *(uint128_t *)&local_58[16] = v4;
    *(uint128_t *)&local_58[32] = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v6));
    *(uint128_t *)&local_58[48] = v1;
    *(uint64_u *)&local_98[20] = 0xbf8000003f800000;
    *(uint32_u *)&local_98[44] = 0xffffffff;
    *(uint8_t *)&local_98[58] = 0;
    local_a8 = *(uint128_t *)a2;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = *(uint128_t *)a3;
    *(uint32_u *)&local_98[48] = 1;
    *(uint32_u *)&local_98[52] = a1;
    *(uint128_t *)local_1b8 = local_a8;
    *(uint32_u *)&local_98[40] = 1;
    *(uint128_t *)&local_1b8[16] = *(uint128_t *)local_98;
    *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_1b8[48] = 0xffffffff;
    *(uint16_u *)&local_1b8[72] = 2;
    *(uint32_u *)&local_1b8[64] = 1;
    *(uint64_u *)&local_1b8[56] = 0xffffffff00000001;
    *(uint32_u *)&local_1b8[68] = a1;
    *(uint64_u *)&local_1b8[40] = 0xbf800000;
    *(uint8_t *)&local_1b8[74] = 0;
    *(uint128_t *)&local_1b8[80] = 0;
    *(uint64_u *)&local_1b8[96] = 0;
    *(ptr_u *)&local_1b8[104] = local_58;
    *(ptr_u *)&local_1b8[112] = &local_a8;
    *(ptr_u *)&local_1b8[120] = local_98;
    *(uint64_u *)&local_1b8[168] = 0;
    *(uint64_u *)&local_1b8[184] = 0;
    *(uint32_u *)&local_1b8[192] = 0;
    *(v256_u *)&local_1b8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[208] = 0xffffffff;
    *(uint64_u *)&local_1b8[196] = 0xffffffffffffffff;
    *(uint64_u *)&local_1b8[212] = 0x3fffff;
    *(uint8_t *)&local_1b8[220] = 1;
    *(uint64_u *)&local_1b8[224] = 0;
    *(uint64_u *)&local_1b8[232] = 0xbf800000bf800000;
    *(uint64_u *)&local_1b8[240] = 0xff7fffff;
    *(uint64_u *)&local_1b8[248] = 0xbf8000003f800000;
    *(uint64_u *)&local_1b8[256] = 0xbf800000;
    *(uint8_t *)&local_1b8[264] = 0;
    *(uint32_u *)&local_1b8[265] = 257;
    if (v3 != 0) {
        *(uint32_u *)&local_1b8[216] = 1;
    }
    v8 = *(ptr_u *)&g_14aab7e28;
    if (__builtin_expect(!!(((v8 == NULL) | (a4 < 0)) == 0), 1)) {
        v9 = (struct s_140e0a130_0 *)((uint64_t (*)(FD_ANYARGS))sub_14243cab0)(v8 + 112, (uint32_t)a4, 1);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_140e0a0a0(v9, local_1b8, 0, 0);
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e09ee0(v8 + 112, a1, local_1b8) != 0), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)v10 + 1965;
        v12 = *(uint8_t *)v11;
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1965;
        v12 = *(uint8_t *)v11;
    }
    *(uint8_t *)v11 = 1;
    v13 = (struct s_140e0a130_0 *)sub_140e0cb20(a1, 1, 0, 0, 0, 0xffffffff);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_140e0a0a0(v13, local_1b8, 0, 0);
        sub_145719af0(v13);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v11 = v12;
    return;
}
