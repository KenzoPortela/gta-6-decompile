#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/control/control_1409cade0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140bdacc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/task/ai_1450b74c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ee5350(void)
{
    struct s_140ee5350_33 *v1;
    uint128_t v2, v6, v8;
    uint64_t v3, v4, v7, v9;
    v256_t v5;
    struct s_140ee5350_34 *v10;
    struct s_140ee5350_36 *v11;
    struct s_140ee5350_37 *v12;
    struct s_140ee5350_38 *v13;
    uint32_t v14;
    struct s_140ee5350_39 *v15;
    uint8_t local_38e[6];
    uint8_t local_388[61];
    uint8_t local_348[24];
    uint8_t local_328[24];
    uint8_t local_308[488];
    uint8_t local_120[168];
    uint8_t local_78[96];

    memset(local_120, 0, 264);
    if (__builtin_expect(!!(0.0f > *(float_u *)&g_14a91d74c), 0)) {
        if ((uint8_t)sub_145043df0() != 0) {
            sub_140a9d4b0(local_388);
            *(uint128_u *)&g_14a91d74c = *(uint128_u *)local_388;
        }
    }
    *(uint128_u *)&local_308[400] = *(uint128_u *)&g_14a91d74c;
    v1 = (struct s_140ee5350_33 *)sub_145043ce0();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v_sitof32x4(v_zext16to32x4((uint64_t)v1->f0x38_32));
        v3 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    }
    v4 = *(uint64_u *)&g_14a91d740;
    *(uint128_u *)&local_308[416] = insert128(v2, v3, 64, 64);
    *(uint64_u *)&local_308[480] = v4;
    memcpy(local_308, &g_147ec8678, 336);
    *(uint128_u *)&local_308[336] = *(uint128_u *)&g_147ec8864;
    v5 = *(v256_u *)&g_147ec87c8;
    *(v256_u *)&local_308[352] = v5;
    sub_140ee55e0(local_308);
    sub_140ee5630(local_328);
    v6 = *(uint128_u *)local_328;
    v7 = *(uint64_u *)&local_328[16];
    *(uint128_u *)&local_308[432] = v_shuffle32x4(v6, v6, 2, 3, 0, 1);
    *(uint64_u *)&local_308[472] = v7;
    sub_140ee56e0(local_348);
    v8 = *(uint128_u *)local_348;
    v9 = *(uint64_u *)&local_348[16];
    *(uint128_u *)&local_308[448] = v_shuffle32x4(v8, v8, 2, 3, 0, 1);
    *(uint64_u *)&local_308[464] = v9;
    sub_140ee5740(local_78);
    v10 = *(ptr_u *)&g_14a922a08;
    *(uint64_u *)&local_308[384] = 0x3e4ccccd3d23d70a;
    *(uint64_u *)&local_308[392] = 0x3f59999a00000001;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint128_u *)&local_388[12] = 0;
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_t *)local_388 = 0;
    *(uint128_t *)&local_388[32] = 0;
    *(uint128_u *)&local_388[44] = 0;
    *(uint8_t *)&local_388[60] = 1;
    v12 = (struct s_140ee5350_37 *)v11->f0x12a8_64;
    if ((uint8_t)sub_144db7900(v10, local_388) != 0) {
        v13 = (struct s_140ee5350_38 *)v10->f0x0_64;
        v14 = ((uint32_t)v13->f0xc_16 & 0xfff) * v13->f0x8_32;
        *(uint32_u *)&local_388[12] = v14;
        *(uint32_u *)&local_388[8] = v14;
        memcpy(*(uint64_u *)local_388, local_308, 752);
        sub_144e8abd0(local_388);
    }
    v15 = *(ptr_u *)((void *)v10 + ((uint64_t)(uint32_t)sub_144e6cf90(v10) << 3));
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_38e = 0xffffffff;
            *(uint16_u *)&local_38e[4] = 0xffff;
            sub_144dbce00(v12, 0, v15, local_38e, 263);
        }
    }
    return;
}

void sub_140ee55e0(struct s_140ee58c0_0 *a1)
{
    *(v256_u *)((void *)a1 + 624) = *(v256_u *)&g_147c844e8;
    *(v256_u *)((void *)a1 + 592) = *(v256_u *)&g_147c844c8;
    *(v256_u *)((void *)a1 + 560) = *(v256_u *)&g_147c844a8;
    *(v256_u *)((void *)a1 + 528) = *(v256_u *)&g_147c84488;
    sub_140ee58c0(a1); return;
}

void sub_140ee5630(struct s_140ee5630_0 *a1)
{
    struct s_140ee5630_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_38[32];

    v1 = (struct s_140ee5630_32 *)sub_145043da0();
    sub_140ee5690(local_38);
    v2 = *(uint128_t *)local_38;
    *(uint128_u *)a1 = insert128(v2, (uint64_t)v_fsub32x4(*(uint128_t *)&local_38[16], v2), 64, 64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 0x100000001;
    } else {
        v3 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
    }
    a1->f0x10_64 = v3;
    return;
}

void sub_140ee5690(void *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)(a1 + 24) = 0xff7fffffff7fffff;
    if ((uint8_t)sub_145043df0() == 0) {
        return;
    }
    sub_140bdaf60(*(uint64_u *)(*(uint64_u *)&g_147ec8890 + 8), a1); return;
}

void sub_140ee56e0(struct s_140ee56e0_0 *a1)
{
    struct s_140ee56e0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_38[32];

    v1 = (struct s_140ee56e0_32 *)sub_145043e10();
    sub_1450b74c0(local_38);
    v2 = *(uint128_t *)local_38;
    *(uint128_u *)a1 = insert128(v2, (uint64_t)v_fsub32x4(*(uint128_t *)&local_38[16], v2), 64, 64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 0x100000001;
    } else {
        v3 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
    }
    a1->f0x10_64 = v3;
    return;
}

void sub_140ee5740(struct s_140ee5740_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)&g_14a9227e8;
    a1->f0x4_32 = *(uint32_u *)&g_14a9227ec;
    a1->f0x8_32 = *(uint32_u *)&g_14a9227f0;
    a1->f0xc_32 = ((uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922834) << 16) | (uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922830);
    a1->f0x10_32 = *(uint32_u *)&g_14a9227f4;
    a1->f0x14_32 = *(uint32_u *)&g_14a9227f8;
    a1->f0x18_32 = *(uint32_u *)&g_14a9227fc;
    a1->f0x1c_32 = ((uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a92283c) << 16) | (uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922838);
    a1->f0x20_32 = *(uint32_u *)&g_14a922800;
    a1->f0x24_32 = *(uint32_u *)&g_14a922804;
    a1->f0x28_32 = *(uint32_u *)&g_14a922808;
    a1->f0x2c_32 = ((uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922844) << 16) | (uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922840);
    a1->f0x30_32 = *(uint32_u *)&g_14a92280c;
    a1->f0x34_32 = *(uint32_u *)&g_14a922810;
    a1->f0x38_32 = *(uint32_u *)&g_14a922814;
    a1->f0x3c_32 = ((uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a92284c) << 16) | (uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922848);
    a1->f0x40_32 = *(uint32_u *)&g_14a922818;
    a1->f0x44_32 = *(uint32_u *)&g_14a92281c;
    a1->f0x48_32 = *(uint32_u *)&g_14a922820;
    a1->f0x4c_32 = ((uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922854) << 16) | (uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&g_14a922850);
    return;
}

void sub_140ee58c0(struct s_140ee58c0_0 *a1)
{
    struct s_140bdaf60_0 *v1;
    uint128_t v2, v4, v5, v8, v9;
    void *v3, *v10;
    struct s_140ee58c0_32 *v6;
    uint32_t v7;
    struct s_140ee58c0_33 *v11;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (*(uint8_t *)&g_147c84461 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_147c84458;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
    sub_140bdaf60(v1, local_68);
    v2 = *(uint128_t *)local_68;
    *(uint128_u *)((void *)a1 + 504) = insert128(v2, (uint64_t)v_fsub32x4(*(uint128_t *)&local_68[16], v2), 64, 64);
    if (*(uint8_t *)&g_147c84461 == 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)&g_147c84458;
    }
    VCALL(v3, 25)(v3, local_88, 0);
    v4 = v_fmin_x86_32x4(*(uint128_t *)local_88, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v5 = v_fmax_x86_32x4(*(uint128_t *)&local_88[16], u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    if (*(uint8_t *)&g_147c84461 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)&g_147c84458;
    }
    v7 = v6->f0xfc_32;
    VCALL(v6, 25)(v6, local_88, v6->f0xf0_32 / v7 * (v6->f0xf4_32 / v7) - 1, v7);
    v8 = v_fmin_x86_32x4(*(uint128_t *)local_88, v4);
    v9 = v_fsub32x4(v_fmax_x86_32x4(*(uint128_t *)&local_88[16], v5), v8);
    *(uint128_u *)((void *)a1 + 488) = insert128(v8, (uint64_t)v9, 64, 64);
    if (*(uint8_t *)&g_147c84461 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)&g_147c84458;
    }
    v11 = (struct s_140ee58c0_33 *)VCALL(v10, 23)(v10, v9);
    if (v11 != NULL) {
        a1->f0x208_64 = v_sitof32x4(v_zext16to32x4((uint64_t)v11->f0x38_32));
    }
    return;
}
