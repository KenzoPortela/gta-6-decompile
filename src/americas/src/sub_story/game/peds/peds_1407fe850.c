#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/audio/audio_140093520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1770.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6750.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0240.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/animation/animation_142b97c40.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/physics/physics_1453e6370.h"
#include "americas/src/sub_story/game/physics/physics_1453e6430.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"

int8_t sub_1407fe850(void)
{
    sub_1407fe860();
    return 1;
}

void sub_1407fe860(void)
{
    uint128_t v1;
    uint64_t v2, v5, v6, v7, v8, v9;
    int32_t v3, v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = sub_1407fe970();
    sub_144da3570(local_38);
    v2 = sub_144da3550(*(uint64_u *)&local_38[8]);
    sub_1407febd0((uint8_t)v2, v1);
    sub_1407fea00(*(uint32_u *)&g_14ab4a330);
    if ((uint8_t)sub_144dacd70() != 0) {
        sub_1407ff5d0();
    } else if ((uint8_t)sub_1400f1770() != 0) {
        sub_1407ff5d0();
    }
    sub_1407fea80();
    v3 = *(uint32_u *)&g_14a02cf90;
    v4 = *(uint32_u *)&g_1499fecfc;
    sub_1407feab0(local_38, 0);
    sub_1407fec80(v3, v4);
    sub_1407fe990();
    sub_1407fe960();
    sub_1407fe9d0();
    v5 = *(uint64_u *)&g_1498e6428;
    v6 = sub_1407fe9a0();
    v7 = *(uint64_u *)&g_1498e6420 | *(uint64_u *)&g_1498e6418;
    v8 = *(uint64_u *)&g_148fdc4e0;
    v9 = *(uint64_u *)&g_1498e6410;
    local_28 = *(uint128_t *)&g_14a02cf70;
    sub_1407fef00(&local_28, v9, v7, v8, v5, (uint8_t)v6);
    return;
}

void sub_1407fe960(void)
{
    sub_1407fe980(); return;
}

float sub_1407fe970(void)
{
    return *(float_u *)&g_14895e218;
}

void sub_1407fe980(void)
{
    *(uint32_u *)&g_1485642d8 = 0;
    return;
}

void sub_1407fe990(void)
{
    *(uint8_t *)&g_148560410 = 0;
    *(uint8_t *)&g_148560411 = 0;
    return;
}

int8_t sub_1407fe9a0(void)
{
    uint64_t rax;
    struct s_1407fe9a0_32 *v1;
    struct s_1407fe9a0_33 *v2;

    v1 = *(ptr_u *)&g_149276d20;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (v1->f0x10_8 != 0) {
            return rax;
        }
    }
    v2 = *(ptr_u *)&g_149276d48;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (v2->f0x10_8 != 0) {
            return rax;
        }
    }
    rax = 0;
    return rax;
}

uint64_t sub_1407fe9d0(void)
{
    struct s_1407fe9d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1407fe9d0_32 *)sub_1407feb00(*(uint64_u *)&g_14875b5a0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x28_64;
    } else {
        v2 = 0;
    }
    *(uint64_u *)&g_1485644a0 = v2;
    return v2;
}

void sub_1407fea00(uint128_t a1)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), 0x3f000000, a1);
    sub_1407fea30(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v1)), 0, 32), 0x3f000000, v1)); return;
}

void sub_1407fea30(uint128_t a1)
{
    *(uint32_u *)&g_147c18280 = (uint32_t)sub_1407fea50(a1);
    return;
}

uint128_t sub_1407fea50(uint128_t a1)
{
    float v1;

    v1 = f32_fma(as_f32((uint32_t)a1), -2.0f, 1.0f);
    return ~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

void sub_1407fea80(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)*(uint64_u *)&g_14a02d000;
    v2 = sub_144eec1e0(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_140006170(v1);
    }
    *(uint8_t *)&g_14856449b = v3;
    return;
}

void sub_1407feab0(void *a1, uint32_t a2)
{
    struct s_1407feab0_32 *v1;

    v1 = *(ptr_u *)(g_14876e3a0 + ((uint64_t)a2 << 3));
    *(uint64_u *)a1 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
    return;
}

void *sub_1407feb00(struct s_1407feb00_0 *a1)
{
    uint32_t v1, v3, v6, v7;
    void *v2;
    uint64_t v4, v8;
    struct s_1407feb00_32 *v5;

    if (__builtin_expect(!!(a1->f0x568_32 == 0), 1)) {
        return NULL;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    if ((uint8_t)sub_1407ff480((uint8_t)*(uint32_u *)(v2 + 120), 48) == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2 + 108);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = v5->f0x0_64;
        if (v8 != 0) {
            return (void *)(v8 + (uint32_t)v4 * v5->f0x8_32);
        }
    }
    return NULL;
}

void sub_1407febd0(uint8_t a1, float a2)
{
    bool v1;
    float v2, v3, v5, v6;
    uint128_t v4;

    v1 = a1 != 0;
    if (v1) {
        v2 = 1.0f;
    } else {
        v2 = 0.0f;
    }
    if (v1) {
        v3 = 0.3f;
    } else {
        v3 = 3.0f;
    }
    v4 = expf(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14a943794 ^ u128(0x8000000080000000, 0x8000000080000000))) / v3);
    v5 = *(float_u *)&g_147c17950;
    v6 = f32_fma(1.0f - as_f32((uint32_t)v4), v2 - v5, v5);
    *(float_u *)&g_147c17950 = v6;
    *(float_u *)&g_147c178e4 = f32_max_x86(f32_max_x86(a2, v6), v2 * 0.5f);
    return;
}

void sub_1407fec80(float a1, uint32_t a2)
{
    uint128_t v1, v3, v4;
    float v2;

    v1 = tanf(a1 * 0.008726646f);
    v2 = as_f32((uint32_t)as_u128(tanf(0.008726646f * *(float_u *)&g_1469c3f14)));
    *(uint32_u *)&g_1469c3f34 = a2;
    *(float_u *)&g_1469c3f2c = as_f32((uint32_t)v1) + as_f32((uint32_t)v1);
    *(float_u *)&g_1469c3f30 = v2 + v2;
    *(float_u *)&g_146ade850 = 1.0f / as_f32((uint32_t)v1);
    v3 = sub_1407fed50();
    sub_1407fedb0(sub_1407fed60(), v3);
    v4 = sub_1407fed50();
    sub_1407fee40(sub_1407fed60(), v4);
    sub_1407fed70(sub_1407fed60());
    *(float_u *)&g_1469c3f08 = f32_fma(as_f32((uint32_t)sub_1407fed50()), -0.5f, 1.0f);
    return;
}

float sub_1407fed50(void)
{
    return *(float_u *)&g_147c1828c;
}

float sub_1407fed60(void)
{
    return *(float_u *)&g_147c18294;
}

void sub_1407fed70(float a1)
{
    float v1;

    v1 = f32_fma(a1, 4.5f, 0.5f) * *(float_u *)&g_1469c3f2c;
    *(float_u *)&g_1469c4e70 = 0.5f * *(float_u *)&g_1469c3f30;
    *(float_u *)&g_1469c4e6c = v1;
    return;
}

void sub_1407fedb0(float a1, float a2)
{
    float v1, v2, v3, v4;

    v2 = *(float_u *)&g_1469c3f2c;
    v1 = *(float_u *)&g_1469c3f28;
    v3 = v2 + v2;
    *(float_u *)&g_1469c4e38 = v1 - a1;
    *(float_u *)&g_1469c4e3c = v1 - a2;
    v4 = *(float_u *)&g_1469c3f30;
    *(float_u *)&g_1469c4e30 = v3 * f32_fma(a1, 9.0f, 1.0f);
    *(float_u *)&g_1469c4e34 = v3 * f32_fma(a2, 9.0f, 1.0f);
    *(float_u *)&g_1469c4e40 = v4 + v4;
    return;
}

void sub_1407fee40(float a1, float a2)
{
    float v1, v2, v3, v4, v6;
    int64_t v5;

    v1 = f32_fma(-0.9f, a1, 1.0f);
    v2 = f32_fma(-a2, 0.9f, 1.0f);
    v3 = a2 * -0.5f;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_1469c3f34;
    v5 = *(uint32_u *)&g_1469c3f18;
    *(float_u *)&g_1469c4e64 = v1;
    *(float_u *)&g_1469c4e68 = v2;
    *(float_u *)&g_1469c4e4c = v1 * (0.6666667f * v4);
    *(float_u *)&g_1469c4e50 = v1 * (v4 + v4);
    v6 = (float)v5;
    *(float_u *)&g_1469c4e54 = v6 * 0.6666667f;
    *(float_u *)&g_1469c4e58 = v6 + v6;
    *(float_u *)&g_1469c4e5c = v2 / v1;
    *(float_u *)&g_1469c4e60 = f32_fma(0.5f - v3, *(float_u *)&g_147c178e4, v3 + 1.5f);
    return;
}

void sub_1407fef00(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint32_t v5, v6;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a1;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&g_147c17890 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    *(uint64_u *)&g_147c178a0 = a2;
    *(uint64_u *)&g_147c178a8 = a3;
    *(uint64_u *)&g_147c178b0 = a4;
    *(uint64_u *)&g_147c178b8 = v2;
    *(uint64_u *)&g_147c178c0 = ~(a3 | a2 | a4 | v2);
    sub_1453e6430();
    *(uint32_u *)&g_147c177d8 = 0;
    *(uint128_t *)&g_147c177b0 = 0;
    *(uint128_u *)&g_147c177bc = 0;
    v5 = (uint32_t)sub_1407ff000();
    *(uint32_u *)&g_147c177dc = v5;
    *(uint64_u *)&g_147c177d0 = sub_144e333d0(v5 * 176, 4, 1, 1);
    sub_1407ff050();
    sub_1407ff220();
    v6 = *(uint32_u *)&g_147c178d4;
    sub_1407feff0(v6, v1);
    if (__builtin_expect(!!(*(uint8_t *)&g_147c178e1 == 1), 0)) {
        sub_1407ff040((uint8_t)v6, v1, __noarg, __noarg); return;
    }
    sub_1407ff0e0(); return;
}

void sub_1407feff0(uint32_t a1, uint8_t a2)
{
    sub_1407ff080(a1, a2); return;
}

int64_t sub_1407ff000(void)
{
    return f32_to_i64_trunc((float)(int32_t)sub_1407ff020() * 0.5f);
}

uint32_t sub_1407ff020(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147c17538 + 12);
    return v1 < 8192 ? v1 : 8192;
}

void sub_1407ff040(uint8_t a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    sub_1407ff490(a1, a2, a3, a4); return;
}

void sub_1407ff050(void)
{
    sub_1453e6370(&g_147c17630);
    sub_1453e6370(&g_147c175c8);
    sub_1453e6370(&g_147c17698); return;
}

void sub_1407ff080(uint32_t a1, uint8_t a2)
{
    bool v1;
    float v2, v4;
    uint8_t v3;

    v1 = a2 != 0;
    if (v1) {
        v2 = 3.0f;
    } else {
        v2 = *(float_u *)&g_147c18284;
    }
    v3 = 1;
    v4 = f32_max_x86(v2 - *(float_u *)&g_14abbef4c, -600.0f);
    *(float_u *)&g_147c18284 = v4;
    if (a1 <= 274 && !v1 && !(v4 > 0.0f)) {
        if (a1 > 225) {
            return;
        }
        v3 = 0;
    }
    *(uint8_t *)&g_147c178e1 = v3;
    return;
}

void sub_1407ff0e0(void)
{
    uint32_t v1;
    struct s_1407ff0e0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_142b97c40_0 *v7;
    struct s_142bd3730_0 *v8;

    sub_1407ff1a0();
    v1 = (uint32_t)sub_1407ff190();
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1407ff1c0(); return;
    }
    v2 = *(ptr_u *)&g_147c17538;
    if (v1 + v2->f0x10_32 > v2->f0xc_32) {
        return;
    }
    v3 = *(uint32_u *)&g_147c17770;
    if (v3 < 1) {
        sub_1407ff1c0(); return;
    }
    v4 = *(ptr_u *)&g_147c177a8;
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(v4 + v6);
        if (v7 == NULL) goto continue_b11;
        if ((uint8_t)sub_1403e0240(v7) == 0) goto continue_b11;
        v8 = (struct s_142bd3730_0 *)sub_142bd3f80();
        if (v8 != NULL) {
            sub_142bd3730(v8, v7);
        }
        *(ptr_u *)(*(uint64_u *)&g_147c177a8 + v6) = v8;
        sub_142b97c40(v7);
        v4 = *(ptr_u *)&g_147c177a8;
    continue_b11:
        v5 = v5 + 1;
    } while ((uint64_t)v3 != v5);
    sub_1407ff1c0(); return;
}

int32_t sub_1407ff190(void)
{
    return (uint32_t)*(uint64_u *)&g_147c17718 >> 16;
}

void sub_1407ff1a0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147c18271 > 2), 0)) {
        *(uint8_t *)&g_147c18271 = 2;
    }
    return;
}

void sub_1407ff1c0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147c18271 != 0), 0)) {
        if (*(uint64_u *)&g_147c17708 != 0) {
            *(uint64_u *)&g_147c17710 = 0;
            *(uint64_u *)&g_147c17718 = 0;
            *(uint64_u *)&g_147c17720 = 0;
            *(uint64_u *)&g_147c17708 = 0;
        }
        sub_1406b9940(&g_147c17700);
        *(uint8_t *)&g_147c18271 = 0;
    }
    return;
}

void *sub_1407ff220(void)
{
    void *v1, *v2, *v3, *v6, *v7, *v8;
    uint64_t v4;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(ptr_u *)&g_147c175e0;
    v2 = *(ptr_u *)&g_147c17648;
    v3 = *(ptr_u *)&g_147c176b0;
    v4 = 0;
    v5 = *(uint32_u *)&g_147bdfc04;
    do {
        v6 = v1 + v4;
        *(uint32_u *)v6 = *(uint32_u *)&g_147bdfe84;
        v7 = v2 + v4;
        *(uint32_u *)v7 = *(uint32_u *)&g_147bdfd54;
        v8 = v3 + v4;
        *(uint32_u *)v8 = v5;
        *(uint32_u *)(v6 + 4) = *(uint32_u *)&g_147bdfe88;
        *(uint32_u *)(v7 + 4) = *(uint32_u *)&g_147bdfd58;
        v9 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 4) = v9;
        *(uint32_u *)(v6 + 8) = *(uint32_u *)&g_147bdfe8c;
        *(uint32_u *)(v7 + 8) = *(uint32_u *)&g_147bdfd5c;
        *(uint32_u *)(v8 + 8) = v9;
        *(uint32_u *)(v6 + 12) = *(uint32_u *)&g_147bdfe90;
        *(uint32_u *)(v7 + 12) = *(uint32_u *)&g_147bdfd60;
        v10 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 12) = v10;
        *(uint32_u *)(v6 + 16) = *(uint32_u *)&g_147bdfe94;
        *(uint32_u *)(v7 + 16) = *(uint32_u *)&g_147bdfd64;
        *(uint32_u *)(v8 + 16) = v10;
        *(uint32_u *)(v6 + 20) = *(uint32_u *)&g_147bdfe98;
        *(uint32_u *)(v7 + 20) = *(uint32_u *)&g_147bdfd68;
        v11 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 20) = v11;
        *(uint32_u *)(v6 + 24) = *(uint32_u *)&g_147bdfe9c;
        *(uint32_u *)(v7 + 24) = *(uint32_u *)&g_147bdfd6c;
        *(uint32_u *)(v8 + 24) = v11;
        *(uint32_u *)(v6 + 28) = *(uint32_u *)&g_147bdfea0;
        *(uint32_u *)(v7 + 28) = *(uint32_u *)&g_147bdfd70;
        v12 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 28) = v12;
        *(uint32_u *)(v6 + 32) = *(uint32_u *)&g_147bdfea4;
        *(uint32_u *)(v7 + 32) = *(uint32_u *)&g_147bdfd74;
        *(uint32_u *)(v8 + 32) = v12;
        *(uint32_u *)(v6 + 36) = *(uint32_u *)&g_147bdfea8;
        *(uint32_u *)(v7 + 36) = *(uint32_u *)&g_147bdfd78;
        v13 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 36) = v13;
        *(uint32_u *)(v6 + 40) = *(uint32_u *)&g_147bdfeac;
        *(uint32_u *)(v7 + 40) = *(uint32_u *)&g_147bdfd7c;
        *(uint32_u *)(v8 + 40) = v13;
        *(uint32_u *)(v6 + 44) = *(uint32_u *)&g_147bdfeb0;
        *(uint32_u *)(v7 + 44) = *(uint32_u *)&g_147bdfd80;
        v14 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 44) = v14;
        *(uint32_u *)(v6 + 48) = *(uint32_u *)&g_147bdfeb4;
        *(uint32_u *)(v7 + 48) = *(uint32_u *)&g_147bdfd84;
        *(uint32_u *)(v8 + 48) = v14;
        *(uint32_u *)(v6 + 52) = *(uint32_u *)&g_147bdfeb8;
        *(uint32_u *)(v7 + 52) = *(uint32_u *)&g_147bdfd88;
        v15 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 52) = v15;
        *(uint32_u *)(v6 + 56) = *(uint32_u *)&g_147bdfebc;
        *(uint32_u *)(v7 + 56) = *(uint32_u *)&g_147bdfd8c;
        *(uint32_u *)(v8 + 56) = v15;
        *(uint32_u *)(v6 + 60) = *(uint32_u *)&g_147bdfec0;
        *(uint32_u *)(v7 + 60) = *(uint32_u *)&g_147bdfd90;
        v5 = *(uint32_u *)&g_147bdfc04;
        *(uint32_u *)(v8 + 60) = v5;
        v4 = v4 + 64;
    } while (v4 != 256);
    return v1;
}

uint64_t sub_1407ff480(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)1 << (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v1 & a2) > 0);
}

void sub_1407ff490(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int8_t v1;
    uint32_t v2, v8, v9;
    void *v3, *v6, *v7;
    uint64_t v4, v5;
    uint32_t local_14;

    v1 = *(uint8_t *)&g_147c18271;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        return;
    }
    if (v1 == 2) {
        *(uint8_t *)&g_147c18271 = 3;
        return;
    }
    v2 = (uint32_t)sub_1407ff650();
    if (v2 == 0) {
        return;
    }
    sub_144f16940(&g_147c17700, &local_14);
    if (__builtin_expect(!!((~local_14 & 0xfffffff) == 0), 0)) {
        sub_141420e90(&g_147c17700, v2 * 536 + ((v2 + 7) & 0xfffffff8), 1, (a4 & 0xffffffffffff0000) | 31, 0);
    }
    *(uint8_t *)&g_147c18271 = 1;
    if ((uint8_t)sub_1455347e0(&g_147c17700) == 0) {
        return;
    }
    v3 = (void *)sub_140f83c30(&g_147c17700);
    v4 = *(uint64_u *)&g_147c17710;
    *(ptr_u *)&g_147c18278 = v3;
    if (v4 != 0) {
        *(uint8_t *)&g_147c18271 = 3;
        return;
    }
    *(ptr_u *)&g_147c17708 = v3;
    v5 = (v2 + 7) & 0xfffffff8;
    memset(v3, 0, v5);
    v6 = (void *)(v5 + *(uint64_u *)&g_147c17708);
    *(ptr_u *)&g_147c17710 = v6;
    *(uint32_u *)&g_147c17720 = 536;
    *(uint32_u *)&g_147c17724 = v2;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v7 = v6;
    } else {
        v8 = 1;
        v7 = v6;
        do {
            v9 = v8 + 1;
            *(uint32_u *)v7 = v8;
            v7 = v6 + *(uint32_u *)&g_147c17720 * v8;
            v8 = v9;
        } while (v8 < *(uint32_u *)&g_147c17724);
    }
    *(uint32_u *)v7 = 0xffff;
    *(uint64_u *)&g_147c17718 = 0;
    *(uint8_t *)&g_147c18271 = 3;
    return;
}

void sub_1407ff5d0(void)
{
    sub_1407ff5f0();
    sub_1407ff610();
    sub_1407ff630(); return;
}

void sub_1407ff5f0(void)
{
    *(uint32_u *)&g_147c18290 = 0x3f000000;
    *(uint32_u *)&g_147c18294 = 0;
    *(uint32_u *)&g_1469c4e48 = 0x3f800000;
    return;
}

void sub_1407ff610(void)
{
    *(uint32_u *)&g_147c18288 = 0x3f000000;
    *(uint32_u *)&g_147c1828c = 0;
    *(uint32_u *)&g_1469c4e44 = 0x3f800000;
    return;
}

void sub_1407ff630(void)
{
    *(uint32_u *)&g_147c18298 = 0x3f000000;
    *(uint32_u *)&g_147c1829c = 0;
    *(uint32_u *)&g_1469c4e74 = 0x3f800000;
    return;
}

int32_t sub_1407ff650(void)
{
    return *(uint8_t *)&g_147c18270 == 0 ? (uint32_t)0 : 1000;
}
