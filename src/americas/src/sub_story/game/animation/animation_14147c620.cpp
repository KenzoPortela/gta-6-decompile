#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/script/script_141b458b0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/network/network_141df6d40.h"
#include "americas/src/sub_story/game/task/ai_1428383b0.h"
#include "americas/src/sub_story/game/audio/audio_143205e30.h"
#include "americas/src/sub_story/game/audio/audio_143205e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"

int32_t class_1465cc290::vf5()
{
    struct s_14147c620_32 *v1;
    uint32_t v2;

    v1 = (struct s_14147c620_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    this->f0xa8_f32 = this->f0xa8_f32 + *(float_u *)&g_14abbef4c;
    sub_14147c6c0(v1->f0x9c_32, ((struct s_1409e96b0_0 *)(((char *)((void *)this)) + 48)));
    if ((uint8_t)sub_14147cb20(this) == 0) {
        if ((uint8_t)sub_14147c870(this) == 0) {
            if ((uint8_t)sub_14147c710(v1, 0, (uint8_t)((this->f0xd0_32 & 4) >> 2)) != 0) {
                sub_141df6d40(v1->f0x9c_32, 0);
                v2 = 0;
            } else {
                v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            }
            return v2;
        }
    }
    this->f0xd4_8 = this->f0xd4_8 | 1;
    return 0;
}

void sub_14147c6c0(uint32_t a1, struct s_14147c6c0_1 *a2)
{
    uint8_t v1;
    struct s_14147c6c0_32 *v2;
    uint64_t v3;

    v1 = a2->f0x28_8;
    if (v1 == 1) {
        v2 = (struct s_14147c6c0_32 *)sub_1409e6030(a1);
        if (v2 != NULL) {
            v3 = a2->f0x20_64;
            *(v256_u *)(((char *)((void *)v2)) + 2944) = *(v256_u *)a2;
            v2->f0xba0_64 = v3;
            v2->f0xba8_8 = v1;
        }
    }
    return;
}

int32_t sub_14147c710(struct s_14147c710_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_14147c710_32 *v2;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14147c7f0(a1->f0x9c_32) != 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_14147c830(a1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_14147c7b0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143205e30(((struct s_1400016d0_33 *)(a1)), (uint8_t)a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14170fc50(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143205e70(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        v2 = (struct s_14147c710_32 *)sub_144fa1860(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL || (v2->f0xe49_8 & 8) == 0), 0)) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_14147c7b0(uint32_t a1)
{
    struct s_140d30350_0 *v1;

    v1 = (struct s_140d30350_0 *)sub_1450ab0f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14147c7e0(v1);
}

int8_t sub_14147c7e0(struct s_140d30350_0 *a1)
{
    return sub_140d30350(a1, 14);
}

int32_t sub_14147c7f0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x2001a94cc);
}

int32_t sub_14147c830(struct s_14147c830_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x2ebc1ca61);
        }
    }
    return 0;
}

int8_t sub_14147c870(struct class_1465cc290 *a1)
{
    struct s_14147c870_32 *v1;
    struct s_144db7a60_0 *v2;
    uint128_t v3, v5, v13, v14;
    uint32_t v4, v9, v12, v15, v16;
    float v6, v7, v8, v11;
    bool v10;
    uint8_t local_38[16];

    if (__builtin_expect(!!((a1->f0xd1_8 & 4) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_14147c870_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    sub_14147d470(a1);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_38);
    if (a1->f0x88_f32 > *(float_u *)&local_38[8]) {
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)local_38;
    }
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    ((uint128_t (*)(FD_ANYARGS))sub_14147ca20)(v2, a1->f0xa4_32,   &v3);
    v4 = *(uint32_u *)(((char *)(sub_14523f8e0(v2))) + 80);
    v5 = sub_1406d1ee0(v4);
    v6 = a1->f0xbc_f32;
    v7 = *(float_u *)&g_14a94ba4c;
    if (!(as_f32((uint32_t)v3) > v6)) {
        if (!(v6 > as_f32((uint32_t)v3))) goto L_b8;
        v8 = f32_fma(-v7, as_f32((uint32_t)v5), v6);
        v9 = as_u32(v8);
        v10 = !(as_f32((uint32_t)v3) > v8);
    } else {
        v11 = f32_fma(v7, as_f32((uint32_t)v5), v6);
        v9 = as_u32(v11);
        v10 = !(v11 > as_f32((uint32_t)v3));
    }
    a1->f0xbc_32 = v9;
    if (!v10) {
        a1->f0xbc_32 = v3;
    }
L_b8:
    if ((a1->f0xd0_8 & 8) != 0) {
        sub_14147dae0(v1);
        return 1;
    }
    if (__builtin_expect(!!(!(0.0f >= a1->f0xc0_f32)), 0)) {
        v12 = *(uint32_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 76);
        v13 = sub_1406d1ee0(v12);
        if (!(as_f32((uint32_t)v13) > a1->f0xc0_f32)) {
            return 0;
        }
    }
    v14 = sub_14147ca80(a1);
    v15 = *(uint32_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 80);
    v16 = (uint32_t)sub_1406d1ee0(v15);
    if ((uint8_t)sub_14147cd20(v1, ((char *)((void *)a1)) + 168, a1->f0xac_32, a1->f0xb0_32, a1->f0xb4_32, v16, 0, 0, (uint32_t)v14) == 0) {
        return 0;
    }
    sub_14147dae0(v1);
    return 1;
}

uint128_t sub_14147ca20(struct s_144db7a60_0 *a1, uint128_t a2)
{
    uint128_t v1, v3;
    float v2;

    ((void (*)(FD_ANYARGS))sub_14147d0f0)(sub_144db7a60(a1),   &v1);
    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
            v2 = as_f32((uint32_t)a2) / as_f32((uint32_t)v1);
            v3 = ~insert128(a2, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

uint128_t sub_14147ca80(struct s_14147ca80_0 *a1)
{
    uint64_t v1, v4;
    uint128_t v2;
    float v3, v5, v6;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, local_48);
        v3 = *(float_u *)&local_48[8];
        v4 = sub_140c84380(a1->f0xd0_32);
        v5 = a1->f0xa0_f32;
        if ((uint8_t)v4 == 0 || !(v3 > v5)) {
            v6 = f32_max_x86(v5 - v3, 0.0f);
            v2 = (uint128_t)(uint32_t)-(int32_t)f32_lessgreater(v6, as_f32(0x7f800000)) & (uint128_t)as_u32(v6);
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_14147cb20(struct class_1465cc290 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_14147cb20_33 *v2;
    struct s_14147cb20_34 *v3;
    float v4;
    uint32_t v5, v7;
    uint128_t v6;
    struct class_146659830 *v8;
    struct class_146714550 *v9;
    uint8_t local_68[60];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_14147cb20_33 *)sub_144db7a60(v1);
    v3 = (struct s_14147cb20_34 *)sub_145203940(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        v4 = v3->f0xb10_f32;
    }
    v5 = *(uint32_u *)(((char *)(sub_14523f8e0(v1))) + 76);
    if (__builtin_expect(!!(0.2f > f32_max_x86(as_f32((uint32_t)sub_1406d1ee0(v5)), v4)), 0)) {
        return 0;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v6 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v6;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 5;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) == 0) {
        return 0;
    }
    v7 = a1->f0xd0_32;
    if ((v7 >> 27) & 1) {
        if ((uint8_t)sub_140332520(v2, ((struct s_1403315c0_1 *)(local_68))) == 0) {
            return 0;
        }
        v8 = (struct class_146659830 *)sub_144631af0(1000, 0);
    } else {
        if (!((v7 >> 26) & 1)) {
            return 0;
        }
        if ((uint8_t)sub_140332520(v2, ((struct s_1403315c0_1 *)(local_68))) == 0) {
            return 0;
        }
        v8 = (struct class_146659830 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    }
    v9 = (struct class_146714550 *)sub_140871a00();
    if (v9 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v9))->ctor();
        v9->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v9->f0x10_32 = 344;
        v9->f0xa0_16 = 0;
        v9->f0xa8_64 = (uint64_t)v8;
    }
    sub_140871790(v2->f0x9c_32, v9);
    return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
}

int8_t sub_14147cd20(struct s_14147cd20_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    float v1, v2, v3, v6, v8, v9, v10, v11;
    uint8_t v4;
    uint128_t v5, v7, v12, v14, v15, v17;
    struct s_14147cd20_32 *v13;
    void *v16;
    struct s_14147cd20_33 *v18;
    uint64_t v19;
    uint8_t local_9f8[16];
    uint8_t local_9e8[16];
    uint8_t local_9d0[37];
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint8_t local_978[32];
    uint8_t local_958[48];
    uint8_t local_918[1584];
    uint8_t local_2e8[572];

    v1 = as_f32(a9);
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = a7;
    local_998 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_998, local_9f8);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0x40e00000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14147d0f0)(a1,   &v5);
    }
    v6 = f32_max_x86(as_f32((uint32_t)v5) - v1, 0.0f);
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1,   &v7);
    *(float_u *)a2 = v2 + *(float_u *)a2;
    if (v3 > 0.0f) {
        if (v6 > *(float_u *)&local_9f8[8] - v3) {
            return 0;
        }
    }
    v8 = *(float_u *)&g_14a94bacc;
    if (a4 > v8) {
        v9 = *(float_u *)&g_14a94bad4;
        v10 = (a4 - v8) / (*(float_u *)&g_14a94bad0 - v8);
        v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), *(float_u *)&g_14a94bad8 - v9, v3 + v9);
    } else {
        v11 = v3;
    }
    v12 = *(uint128_t *)local_9f8;
    local_9a8 = v12;
    sub_14147d120(local_9e8, a1, &local_9a8, a3, v6);
    if (v11 > *(float_u *)&local_9e8[8]) {
        return 0;
    }
    v13 = (struct s_14147cd20_32 *)a8;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        ((void (*)(FD_ANYARGS))sub_14147d0f0)(a1,   &v14);
        return v1 >= as_f32((uint32_t)v14);
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        ((void (*)(FD_ANYARGS))sub_14147d0f0)(a1,   &v14);
        return v1 >= as_f32((uint32_t)v14);
    }
    *(v256_u *)&local_958[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_958 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_958[32] = 0xffffffff00000000;
    *(uint16_u *)&local_958[40] = 0xffff;
    *(ptr_u *)local_9d0 = local_958;
    *(uint128_u *)&local_9d0[8] = 0;
    *(uint64_u *)&local_9d0[24] = 0x1ffffffff;
    *(uint32_u *)&local_9d0[32] = 0;
    *(uint32_u *)&local_918[1552] = 0;
    *(uint128_u *)&local_918[1560] = 0;
    *(ptr_u *)&local_918[1576] = local_2e8;
    *(uint32_u *)&local_918[1568] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint8_t *)&local_9d0[36] = 0;
    *(uint32_u *)&local_2e8[568] = 0;
    sub_141cbd500(((struct s_14129fec0_0 *)(local_918)));
    sub_144f65410(((struct s_140095710_0 *)(local_918)), ((struct s_1400cb5a0_34 *)(local_9d0)));
    v15 = *(uint128_t *)local_9e8;
    v16 = (void *)sub_144febb80(local_918);
    v17 = (uint32_t)v7;
    *(uint128_t *)local_978 = v12;
    local_988 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_978[16] = v15;
    sub_1453159b0(v16, local_978, &local_988);
    *(uint64_u *)&local_918[1136] = 0x60020c4;
    *(uint64_u *)&local_918[1144] = 2560;
    sub_144f64030(((struct s_140095710_0 *)(local_918)), a1, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0) != 0) {
        v18 = ((struct s_1401c2540_0 *)(*(ptr_u *)local_9d0));
        *(uint128_t *)v13 = *(uint128_t *)v18;
        *(uint128_t *)(((char *)((void *)v13)) + 16) = *(uint128_t *)(((char *)((void *)v18)) + 16);
        v13->f0x20_64 = ((uint64_t)v18->f0xc_32 << 32) | v18->f0x1c_32;
        v13->f0x28_8 = 1;
    }
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_918[1572] = 0;
    v19 = *(uint64_u *)&local_918[1576];
    if (__builtin_expect(!!((uint64_t)local_2e8 != v19 && v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_918[1568] = 6;
    *(uint64_u *)&local_918[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_918)));
    sub_144e510e0(((struct class_1463708a0 *)(local_9d0)));
    ((void (*)(FD_ANYARGS))sub_14147d0f0)(a1,   &v14);
    return v1 >= as_f32((uint32_t)v14);
}

void sub_14147d0f0(struct s_14147d0f0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            sub_1428383b0(); return;
        }
    }
    return;
}

void sub_14147d120(void *a1, struct s_14147d120_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    bool v3;
    uint64_t v4;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a3;
    v3 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || v3), 0)) {
        v4 = sub_144e63d10(a2->f0x9c_32);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v6 = v_shuffle32x4(0, *(uint128_u *)(v4 + 1568), 4, 5, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(rsqrtps(v13), v6), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), 0, 0, 1, 6, 3));
        v15 = ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94baec, as_f32((uint32_t)a4)) * 0.017453292f);
        v16 = (uint128_t)as_u32(0.5f * as_f32((uint32_t)v15));
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 0.31830987f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, v18));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v20 & u128(0x100000001, 0x100000001);
        v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
        v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
        v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), 0x3f800000))), v29, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v32, 0x3f80000000000000, v_fmul32x4(v31, u128(0x8000000080000000, 0x80000000bf800000)));
        v34 = v_fadd32x4(v33, v33);
        v35 = cosf(v15);
        v1 = v1 / as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32)));
        v36 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 3, 3, 7, 7), u128(0x80000000bf800000, 0x8000000080000000)), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
    } else {
        v36 = u128(0x80000000bf800000, 0x8000000080000000);
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v36, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v2);
    return;
}

void sub_14147d470(struct class_1465cc290 *a1)
{
    struct s_14147d470_32 *v1;
    struct s_14147d470_33 *v2;
    struct s_14147d470_34 *v3;
    uint32_t v4, v11, v13, v15, v16, v17, v33;
    void *v5;
    uint64_t v6, v7, v18, v44;
    struct s_14147d470_35 *v8;
    float v9, v10, v28, v29, v31, v32, v35, v36, v39, v40, v41, v42;
    uint128_t v12, v14, v26, v27, v34, v37, v38;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_14147d470_41 *v25;
    struct s_14147d470_42 *v30;
    struct s_14147d470_43 *v43;
    uint8_t local_f00[37];
    uint128_t local_ed8;
    uint8_t local_ec8[16];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[16];
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[48];
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_14147d470_32 *)a1->f0x10_64;
    v2 = (struct s_14147d470_33 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v3 = (struct s_14147d470_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14147d470_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x2add226)   == 0) goto continue_b6;
            local_e88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_e88, local_ec8);
            v9 = *(float_u *)&local_ec8[8];
            if ((a1->f0xd0_8 & 0x10) != 0) {
                v10 = a1->f0xa0_f32;
                if (!(v9 > v10)) {
                    v11 = as_u32(v9);
                } else {
                    v11 = as_u32(v10);
                }
            } else {
                v11 = as_u32(v9);
            }
            v12 = *(uint128_t *)local_ec8;
            v13 = a1->f0xac_32;
            v14 = v11;
            local_e98 = v12;
            sub_14147d120(&local_ed8, v2, &local_e98, v13, 0x41a00000);
            v15 = v2->f0x9c_32;
            if (*(uint64_u *)(sub_144e63d10(v15) + 2344) == 0) {
                v16 = 0x3dcccccd;
            } else {
                v16 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(v15) + 2344) + 44);
            }
            *(v256_u *)&local_e48[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_e48 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e48[32] = 0xffffffff00000000;
            *(uint16_u *)&local_e48[40] = 0xffff;
            *(ptr_u *)local_f00 = local_e48;
            *(uint128_u *)&local_f00[8] = 0;
            *(uint64_u *)&local_f00[24] = 0x1ffffffff;
            *(uint32_u *)&local_f00[32] = 0;
            *(uint32_u *)&local_458[368] = 0;
            *(uint128_u *)&local_458[376] = 0;
            *(ptr_u *)&local_458[392] = local_2c8;
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint8_t *)&local_f00[36] = 0;
            *(uint32_u *)&local_2c8[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
            if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
                memcpy(local_8f8, local_e08, 1296);
            } else {
                v17 = *(uint32_u *)&local_e08[36];
                *(v256_u *)local_8f8 = *(v256_u *)local_e08;
                *(uint64_u *)&local_8f8[32] = 256;
                if (v17 != 0) {
                    v18 = (uint64_t)v17 << 2;
                    if (v17 >= 257) {
                        *(uint32_u *)&local_8f8[32] = v17;
                    }
                    memcpy(local_8d0, local_de0, v18);
                    *(uint32_u *)&local_8f8[36] = v17;
                }
                v19 = *(v256_u *)&local_de0[1056];
                v20 = *(v256_u *)&local_de0[1088];
                v21 = *(v256_u *)&local_de0[1024];
                *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
                *(v256_u *)&local_8d0[1088] = v20;
                *(v256_u *)&local_8d0[1056] = v19;
                v22 = *(v256_u *)&local_de0[1144];
                v23 = *(v256_u *)&local_de0[1176];
                *(v256_u *)&local_8d0[1024] = v21;
                *(v256_u *)local_458 = v22;
                *(v256_u *)&local_458[32] = v23;
                v24 = *(v256_u *)&local_de0[1224];
                *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
                *(v256_u *)&local_458[80] = v24;
            }
            *(ptr_u *)local_8f8 = local_458;
            *(ptr_u *)&local_458[376] = local_f00;
            sub_144f65500(((struct class_146208640 *)(local_458)), local_e48, 1, 0);
            *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_f00;
            v25 = (struct s_14147d470_41 *)sub_144febb80(local_8f8);
            v25->f0x60_8 = 1;
            v26 = v16;
            v27 = local_ed8;
            *(uint128_t *)local_e08 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12, 4, 5, 2, 3);
            local_e58 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            *(uint128_t *)&local_e08[16] = v27;
            ((void (*)(FD_ANYARGS))sub_1453159b0)(v25, local_e08, &local_e58, 0);
            *(uint64_u *)&local_8d0[1096] = 0x60020c4;
            *(uint64_u *)&local_8d0[1104] = 2560;
            ((void (*)(FD_ANYARGS))sub_144f64030)(local_8f8, sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))), 0, 0);
            if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) == 0), 0)) {
                a1->f0x58_8 = 0;
                v28 = 20.0f;
                v29 = -3.4028235e38f;
            } else {
                v30 = ((struct s_14147d470_42 *)(*(ptr_u *)local_f00));
                v31 = v30->f0x8_f32;
                v32 = as_f32(v11) - v31;
                if ((int32_t)(as_u32(v32) & 0x7fffffff) > 2139095039) {
                    v28 = 0.0f;
                } else {
                    v28 = v32;
                }
                a1->f0x58_8 = 1;
                *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v30;
                *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)v30)) + 16);
                a1->f0x50_64 = ((uint64_t)v30->f0xc_32 << 32) | v30->f0x1c_32;
                v29 = v31;
            }
            *(uint32_u *)local_e08 = 0xff7fffff;
            v33 = a1->f0xac_32;
            local_ea8 = *(uint128_t *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 112);
            sub_144dc3790(&local_ea8, &local_e68);
            local_eb8 = local_e68;
            sub_14147d120(local_e78, v2, &local_eb8, v33, 0x40400000);
            ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(v2, local_e78, local_e08, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1,   &v34);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v34) > 0.0f)), 1)) {
                a1->f0xb0_64 = 0xff7fffff00000000;
            } else {
                v35 = *(float_u *)local_e08;
                if (v35 > v29) {
                    v36 = as_f32(v11) - v35;
                    a1->f0xb0_32 = v34;
                    a1->f0xb4_f32 = v35;
                    v8->f0xb4_8 = (v8->f0xb4_8 & 0xfd) | ((v28 > v36) << 1);
                    v28 = f32_min_x86(v36, v28);
                } else {
                    a1->f0xb0_64 = 0xff7fffff00000000;
                }
            }
            ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v2,   &v37);
            v38 = sub_14147ca80(a1);
            v39 = a1->f0xa4_f32;
            v40 = v28 + as_f32((uint32_t)v38);
            if (v40 > v39) {
                v41 = f32_max_x86(v39, v40 - as_f32((uint32_t)v37));
                a1->f0xa4_f32 = v41;
                if (__builtin_expect(!!((int32_t)(as_u32(v41) & 0x7fffffff) > 2139095039), 0)) {
                    a1->f0xa4_32 = 0;
                }
            }
            v42 = f32_max_x86(v28 - as_f32((uint32_t)v37), 0.0f);
            v8->f0xbc_f32 = v42;
            v43 = (struct s_14147d470_43 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v43 != NULL) {
                v43->f0x6eb0_32 = a1->f0xa4_32;
                v43->f0x6eb4_f32 = v42;
            }
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_458[388] = 0;
            v44 = *(uint64_u *)&local_458[392];
            if (__builtin_expect(!!((uint64_t)local_2c8 != v44 && v44 != 0), 0)) {
                sub_144d9c130(v44);
            }
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_458[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
            sub_144e510e0(((struct class_1463708a0 *)(local_f00)));
            return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_14147d470_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

void sub_14147dae0(struct s_14147dae0_0 *a1)
{
    void *v1;
    uint64_t v2, v8;
    struct s_14147dae0_32 *v3;
    uint128_t v4, v6;
    struct s_14147dae0_33 *v5;
    struct s_14147dae0_34 *v7;
    uint32_t v9;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v1 = (void *)VCALL(a1, 45)(a1, 1);
            if (v1 != NULL) {
                v2 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v1, 44)(v1))), 0xe41402ca)));
                if (v2 != 0) {
                    local_50 = 0;
                    v3 = (struct s_14147dae0_32 *)sub_144d9f7c0(a1->f0x9c_32);
                    if (v3 == NULL) {
                        v4 = 0;
                        sub_141b458b0(((struct s_140322280_0 *)(v2 + 392)), v4);
                    } else {
                        v5 = (struct s_14147dae0_33 *)v3->f0x6e70_64;
                        if (v5 == NULL) {
                            v6 = 0;
                        } else {
                            *(uint32_u *)local_48 = 0;
                            *(ptr_u *)local_38 = local_48;
                            *(ptr_u *)&local_48[8] = &local_50;
                            *(ptr_u *)&local_38[8] = (void *)sub_1442e4b90;
                            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                            sub_144ecfc10(v5->f0x14_32, ((void *)(v5->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
                            v7 = (struct s_14147dae0_34 *)local_50;
                            if (v7 == NULL) {
                                v6 = 0;
                            } else {
                                v6 = v7->f0xbc_32;
                            }
                        }
                        sub_141b458b0(((struct s_140322280_0 *)(v2 + 392)), v6);
                    }
                }
            }
        }
    }
    v8 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v9 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        sub_1458fff20(v9, 500, 0xffffffff, 64);
    } else {
        sub_141934ad0(v9, 500, 0xffffffff, -1.0f);
    }
    return;
}
