#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/peds/peds_140ddebc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_14192a430.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fe10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445aff80.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bea10.h"

uint64_t class_146635500::vf5()
{
    uint64_t v1, v2;

    v1 = this->f0x60_64;
    if (v1 == 0) {
        v2 = this->f0x48_64;
        if (v2 == 0) {
            v1 = (uint64_t)&g_149e30590;
        } else {
            v1 = ((uint64_t)(((char *)(sub_145159620(((void *)(v2))))) + 16));
        }
    }
    return v1;
}

uint64_t class_146635500::vf6(void *a2)
{
    struct s_1445b0a50_32 *v1;
    v256_t v2;

    v1 = (struct s_1445b0a50_32 *)this->f0x60_64;
    if (v1 == NULL) {
        sub_14458a120(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), a2);
    } else {
        v2 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)v1 = v2;
        *(uint8_t *)(this->f0x60_64 + 48) = 1;
        sub_14515ba70(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), 1);
    }
    return this->vf13(__noarg, __noarg, __noarg);
}

void class_146635500::vf9()
{
    sub_14458a250(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this)))))); return;
}

void class_146635500::vf12()
{
    sub_14458a220(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this)))))); return;
}

void class_146635500::vf14()
{
    struct s_1445b0b00_32 *v1;
    float v2, v3, v4, v9, v18, v26;
    double v5, v6, v7, v8, v17, v25;
    uint128_t v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v27, v28, v30, v31, v32;
    v256_t v16, v24, v29, v33;
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = (struct s_1445b0b00_32 *)this->f0x50_64;
    v2 = (float)v1->f0x40_f64;
    v3 = (float)(int32_t)v1->f0x0_32;
    v4 = (float)(int32_t)v1->f0x4_32;
    *(uint32_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)&local_1d8[4] = 0;
    *(float_u *)&local_1d8[12] = v3;
    *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
    *(uint32_u *)&local_1d8[24] = 0;
    *(float_u *)&local_1d8[28] = v4;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint32_u *)&local_1d8[40] = 0x3f800000;
    *(float_u *)&local_1d8[44] = v2;
    v5 = v1->f0x48_f64;
    v6 = v1->f0x8_f64;
    v7 = v1->f0x10_f64;
    *(uint128_u *)&local_1a8[4] = 0;
    *(uint128_u *)&local_1a8[24] = 0;
    *(float_u *)local_1a8 = (float)v6 * 0.01f;
    *(float_u *)&local_1a8[20] = (float)v7 * 0.01f;
    *(float_u *)&local_1a8[40] = (float)v5 * 0.01f;
    *(uint32_u *)&local_1a8[44] = 0;
    v8 = v1->f0x50_f64;
    if (v8 != 0.0) {
        v9 = (float)(v8 * 0.017453292519943295);
        v10 = cosf(v9);
        v11 = sinf(v9);
        v12 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
        v13 = 0x3f800000;
        v14 = v_shuffle32x4(v12, v_shuffle32x4(0, v11 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), 1, 0, 4, 5);
        v15 = v_shuffle32x4(v_shuffle32x4(0, v11, 4, 1, 2, 3), v12, 1, 0, 4, 5);
    } else {
        v16 = *(v256_u *)&g_149e30590;
        v13 = trunc128_256(v16);
        v14 = extract128_256(v16, 128);
        v15 = *(uint128_t *)&g_149e305b0;
    }
    *(v256_u *)local_148 = concat256_128(v14, v13);
    *(uint128_t *)&local_148[32] = v15;
    v17 = v1->f0x58_f64;
    if (v17 != 0.0) {
        v18 = (float)(v17 * 0.017453292519943295);
        v19 = cosf(v18);
        v20 = sinf(v18);
        v21 = v_shuffle32x4(v19, v20, 0, -1, 4, -1);
        v22 = 0x3f80000000000000;
        v23 = v_shuffle32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, -1, 4, -1);
    } else {
        v24 = *(v256_u *)&g_149e30590;
        v21 = trunc128_256(v24);
        v22 = extract128_256(v24, 128);
        v23 = *(uint128_t *)&g_149e305b0;
    }
    *(v256_u *)local_178 = concat256_128(v22, v21);
    *(uint128_t *)&local_178[32] = v23;
    v25 = v1->f0x18_f64;
    if (v25 != 0.0) {
        v26 = (float)(v25 * 0.017453292519943295);
        v27 = cosf(v26);
        v28 = sinf(v26);
        v29 = *(v256_t *)&g_14617e120;
        __unknown("unlifted vpermps",   v_shuffle32x4(v27, v28 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1),   trunc128_256(v29),   v_shuffle32x4(0, v28, 4, 1, 2, 3),   extract128_256(v29, 128),   &v30,   &v31);
        v32 = u128(0x3f800000, 0x0);
    } else {
        v33 = *(v256_u *)&g_149e30590;
        v31 = trunc128_256(v33);
        v30 = extract128_256(v33, 128);
        v32 = *(uint128_t *)&g_149e305b0;
    }
    *(v256_u *)local_88 = concat256_128(v30, v31);
    *(uint128_t *)&local_88[32] = v32;
    sub_140624470(local_e8, local_148, local_1a8);
    sub_140624470(local_118, local_88, local_178);
    sub_140624470(local_b8, local_118, local_e8);
    sub_140624470(local_208, local_1d8, local_b8);
    if (3.4028235e38f >= as_f32(*(uint32_u *)local_208 & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[4] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[8] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[12] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[16] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[20] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[24] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[28] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[32] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[36] & 0x7fffffff) && 3.4028235e38f >= as_f32(*(uint32_u *)&local_208[40] & 0x7fffffff)) {
        if (3.4028235e38f >= as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_208[44] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            this->vt->vf6(this, local_208);
        }
    }
    return;
}

int8_t class_146635500::vf15()
{
    uint64_t v1;
    uint8_t v2;
    struct s_1445b0f10_32 *v3;

    v1 = this->f0x48_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1445b0f10_32 *)sub_145159620(((void *)(v1)));
        v2 = (v3->f0xb_8 & 2) >> 1;
    }
    return v2;
}

uint64_t class_146635500::vf26(double a2)
{
    bool v1, v2;
    uint64_t v3;
    struct s_1445b0f40_32 *v4;
    void *v5;

    v1 = (~as_u64(a2) & 0x7ff0000000000000) == 0;
    v2 = as_u64(a2) << 12 != 0;
    if (__builtin_expect(!!((v1 & v2) != 0), 1)) {
        return as_u64(a2);
    }
    if ((as_u64(a2) & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        v3 = 0;
    } else {
        v3 = as_u64(a2);
    }
    v4 = (struct s_1445b0f40_32 *)this->f0x20_64;
    if (v4 != NULL) {
        v5 = (void *)v4->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 69))(v5, v1, v2)   != 0) {
            sub_1445b23c0(((struct class_14663d2d0 *)(this)));
            *(uint64_u *)(this->f0x50_64 + 64) = v3;
            return this->vt->vf14(this);
        }
    }
    this->vt->vf54(this, 0);
    *(uint64_u *)(this->f0x50_64 + 64) = v3;
    return this->vt->vf14(this);
}

struct s_14059d210_1 *class_146635500::vf27()
{
    uint8_t local_78[32];
    uint8_t local_58[48];

    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x4059000000000000;
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

struct s_14059d210_1 *class_146635500::vf29()
{
    uint8_t local_78[24];
    uint8_t local_58[72];

    *(uint64_u *)&local_78[8] = 0x4059000000000000;
    *(uint64_u *)&local_78[16] = 0x4059000000000000;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

struct s_14059d210_1 *class_146635500::vf31()
{
    uint8_t local_78[24];
    uint8_t local_58[72];

    *(uint64_u *)&local_78[8] = 0x4059000000000000;
    *(uint64_u *)&local_78[16] = 0x4059000000000000;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

uint64_t class_146635500::vf32(double a2)
{
    uint64_t v1, v3;
    uint8_t v2, v5;
    bool v4;
    struct s_1445b10e0_32 *v6;
    void *v7;

    v1 = ~as_u64(a2) & 0x7ff0000000000000;
    v2 = v1 == 0;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    v4 = as_u64(a2) << 12 != 0;
    if (__builtin_expect(!!(a2 >= as_f64(0x7ff0000000000000)), 1)) {
        return v3;
    }
    if (as_f64(0xfff0000000000000) >= a2) {
        return v3;
    }
    v5 = v2 & v4;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        return (v1 & 0xffffffffffffff00) | v5;
    }
    v6 = (struct s_1445b10e0_32 *)this->f0x20_64;
    if (v6 != NULL) {
        v7 = (void *)v6->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 69))(v7)   != 0) {
            sub_1445b23c0(((struct class_14663d2d0 *)(this)));
            *(double_u *)(this->f0x50_64 + 72) = a2;
            return this->vt->vf14(this);
        }
    }
    this->vt->vf54(this, 0);
    *(double_u *)(this->f0x50_64 + 72) = a2;
    return this->vt->vf14(this);
}

struct s_14059d210_1 *class_146635500::vf33()
{
    uint8_t local_78[32];
    uint8_t local_58[48];

    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x4059000000000000;
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

struct s_14059d210_1 *class_146635500::vf35()
{
    uint8_t local_78[32];
    uint8_t local_58[72];

    *(uint64_u *)&local_78[24] = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

uint64_t class_146635500::vf36(uint128_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1445b1220_32 *v4;
    void *v5;
    double v6;

    v1 = (uint64_t)a2 << 12;
    v2 = v1 != 0;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & v2) != 0), 1)) {
        return v3;
    }
    v4 = (struct s_1445b1220_32 *)this->f0x20_64;
    if (v4 == NULL) {
        this->vt->vf54(this, 0);
    } else {
        v5 = (void *)v4->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 69))(v5)   == 0) {
            this->vt->vf54(this, 0);
        } else {
            sub_1445b23c0(((struct class_14663d2d0 *)(this)));
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(this->f0x20_64 + 32) != 1), 0)) {
        v6 = as_f64((uint64_t)a2);
        *(double_u *)(this->f0x50_64 + 80) = v6;
        return this->vt->vf14(this);
    }
    v6 = as_f64((uint64_t)as_u128(fmod(a2, 360.0)));
    if (!(v6 > 180.0)) {
        if (-180.0 > v6) {
            v6 = v6 + 360.0;
        }
    } else {
        v6 = v6 + -360.0;
    }
    *(double_u *)(this->f0x50_64 + 80) = v6;
    return this->vt->vf14(this);
}

struct s_14059d210_1 *class_146635500::vf37()
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(uint128_t *)&local_58[48] = 0;
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

uint64_t class_146635500::vf38(uint128_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1445b1350_32 *v4;
    void *v5;
    double v6;

    v1 = (uint64_t)a2 << 12;
    v2 = v1 != 0;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & v2) != 0), 1)) {
        return v3;
    }
    v4 = (struct s_1445b1350_32 *)this->f0x20_64;
    if (v4 == NULL) {
        this->vt->vf54(this, 0);
    } else {
        v5 = (void *)v4->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 69))(v5)   == 0) {
            this->vt->vf54(this, 0);
        } else {
            sub_1445b23c0(((struct class_14663d2d0 *)(this)));
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(this->f0x20_64 + 32) != 1), 0)) {
        v6 = as_f64((uint64_t)a2);
        *(double_u *)(this->f0x50_64 + 88) = v6;
        return this->vt->vf14(this);
    }
    v6 = as_f64((uint64_t)as_u128(fmod(a2, 360.0)));
    if (!(v6 > 180.0)) {
        if (-180.0 > v6) {
            v6 = v6 + 360.0;
        }
    } else {
        v6 = v6 + -360.0;
    }
    *(double_u *)(this->f0x50_64 + 88) = v6;
    return this->vt->vf14(this);
}

struct s_14059d210_1 *class_146635500::vf39()
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    *(uint128_t *)&local_58[48] = 0;
    return (struct s_14059d210_1 *)sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
}

uint64_t class_146635500::vf42(double a2, uint64_t a3, uint128_t a4)
{
    double v1, v4;
    struct s_1445b1480_32 *v2;
    struct class_14663bde0 *v3;
    uint32_t local_1c;

    if ((((~as_u64(a2) & 0x7ff0000000000000) == 0) & (as_u64(a2) << 12 != 0)) != 0) {
        return as_u64(a2);
    }
    if ((as_u64(a2) & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        v1 = 0.0;
    } else {
        v1 = a2;
    }
    v2 = (struct s_1445b1480_32 *)this->f0x58_64;
    if (v2 == NULL) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_1c = 322;
        v2 = (struct s_1445b1480_32 *)v3->vt->vf14__purecall(v3, this, 80, &local_1c);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
            v2->f0x20_32 = 0x3f800000;
            *(uint128_t *)v2 = 0;
            v2->f0x34_32 = 0x3f800000;
            v2->f0x48_32 = 0x3f800000;
            v2->f0x10_64 = 0xffc00000ffc00000;
        }
        this->f0x58_64 = (uint64_t)v2;
        a4 = __clobbered_xmm3;
    }
    v4 = v2->f0x8_f64;
    if (v4 != v1) {
        v2->f0x8_f64 = v1;
        v2 = (struct s_1445b1480_32 *)this->vf13(__noarg, __noarg, a4);
    }
    return (uint64_t)v2;
}

struct s_140007210_32 *class_146635500::vf43()
{
    struct s_1445b1570_16 *v1;

    v1 = (struct s_1445b1570_16 *)this->f0x58_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

uint64_t class_146635500::vf44(struct s_140008a30_3 *a2, uint64_t a3, uint128_t a4)
{
    float v1, v3, v7, v10, v12, v14;
    double v2, v4;
    uint64_t v5;
    uint8_t v6;
    uint32_t v8;
    struct s_1445b1590_32 *v9;
    struct class_14663bde0 *v11;
    bool v13;
    uint32_t local_14;

    v1 = a2->f0x0_f32;
    v2 = (double)v1;
    if ((((~as_u64(v2) & 0x7ff0000000000000) == 0) & (as_u64(v2) << 12 != 0)) != 0) {
        return 0x7ff0000000000000;
    }
    v3 = a2->f0x4_f32;
    v4 = (double)v3;
    v5 = ~as_u64(v4) & 0x7ff0000000000000;
    v6 = v5 == 0;
    if (__builtin_expect(!!((v6 & ((as_u64(v4) & 0xfffffffffffff) != 0)) != 0), 0)) {
        return (v5 & 0xffffffffffffff00) | v6;
    }
    if ((as_u32(v1) & 0x7fffffff) != 0x7f800000) {
        v7 = v1;
    } else {
        a2->f0x0_32 = 0;
        v7 = 0.0f;
    }
    if ((as_u32(v3) & 0x7fffffff) != 0x7f800000) {
        v8 = as_u32(v3);
    } else {
        a2->f0x4_32 = 0;
        v8 = 0;
    }
    v9 = (struct s_1445b1590_32 *)this->f0x58_64;
    if (v9 != NULL) {
        v10 = as_f32(v8);
    } else {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 322;
        v9 = (struct s_1445b1590_32 *)v11->vt->vf14__purecall(v11, this, 80, &local_14);
        if (v9 != NULL) {
            *(v256_u *)&v9->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v9)) + 48) = v256(0, 0, 0, 0);
            v9->f0x20_32 = 0x3f800000;
            *(uint128_t *)v9 = 0;
            v9->f0x34_32 = 0x3f800000;
            v9->f0x48_32 = 0x3f800000;
            v9->f0x10_64 = 0xffc00000ffc00000;
        }
        this->f0x58_64 = (uint64_t)v9;
        v7 = a2->f0x0_f32;
        v10 = a2->f0x4_f32;
        a4 = __clobbered_xmm3;
    }
    v12 = v9->f0x10_f32;
    v13 = f32_unordered(v12, v7);
    if (__builtin_expect(!!(!f32_lessgreater(v12, v7) && !v13), 0)) {
        v14 = v9->f0x14_f32;
        if (v14 == v10) {
            return (uint64_t)v9;
        }
    }
    v9->f0x10_f32 = v7;
    v9->f0x14_f32 = v10;
    v9 = (struct s_1445b1590_32 *)this->vf13(__noarg, __noarg, a4);
    return (uint64_t)v9;
}

void *class_146635500::vf45(void *a2)
{
    struct s_1445b16e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1445b16e0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}

double sub_1445b1700(void)
{
    return as_f64(0xfff8000000000000);
}

int32_t class_146635500::vf55()
{
    struct s_1445b1710_32 *v1;
    struct s_1445b1710_33 *v2;

    if (sub_145159650(((struct class_14663d2d0 *)(this))) != 0) {
        v1 = (struct s_1445b1710_32 *)sub_14059d140(sub_145159650(((struct class_14663d2d0 *)(this))), 3);
        if (v1 != NULL) {
            v2 = (struct s_1445b1710_33 *)v1->f0x8_64;
            if (v2 != NULL) {
                return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x29_8);
            }
        }
    }
    return 0;
}

void class_146635500::vf56(uint32_t a2)
{
    struct s_1445b1760_32 *v1;
    struct s_1445b1760_33 *v2;
    uint64_t v3;
    struct class_146631240 *v4, *v5;
    struct class_14663bde0 *v6;

    if (sub_145159650(((struct class_14663d2d0 *)(this))) == 0) {
        return;
    }
    v1 = (struct s_1445b1760_32 *)sub_14059d140(sub_145159650(((struct class_14663d2d0 *)(this))), 3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1445b1760_33 *)v1->f0x8_64;
    }
    v3 = a2;
    if (__builtin_expect(!!((((uint8_t)a2 ^ 1) | (v2 != NULL)) != 0), 0)) {
        if (v2 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140005970((v3 & 0xffffffffffffff00) | v2->f0x29_8) == (uint8_t)a2), 0)) {
            return;
        }
        v4 = (struct class_146631240 *)sub_14457fe10(v2, 0);
        v5 = v4;
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (struct class_146631240 *)v6->vt->vf10__purecall(v6, 56, 0);
        ((struct class_146631240 *)(v4))->ctor(0);
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v5 = v4;
    }
    sub_14457fd00(v4, v3);
    this->vt->vf57(this, v5);
    sub_14503e5c0(((struct class_146568df0 *)(v5))); return;
}

uint64_t class_146635500::vf58()
{
    struct s_1445b1830_32 *v1;

    if (sub_145159650(((struct class_14663d2d0 *)(this))) != 0) {
        v1 = (struct s_1445b1830_32 *)sub_14059d140(sub_145159650(((struct class_14663d2d0 *)(this))), 3);
        if (v1 != NULL) {
            return v1->f0x8_64;
        }
    }
    return 0;
}

struct s_14012ea30_0 *class_146635500::vf62(struct s_140185980_3 *a2)
{
    void *v1;
    struct s_1445b1870_16 *v2;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = (struct s_1445b1870_16 *)this->vt->vf3(this);
        a2->f0x0_32 = v2->f0x0_32;
        a2->f0x4_32 = v2->f0x4_32;
        a2->f0x8_32 = v2->f0x8_32;
        a2->f0xc_32 = v2->f0xc_32;
        a2->f0x10_32 = v2->f0x10_32;
        a2->f0x14_32 = v2->f0x14_32;
        a2->f0x18_32 = v2->f0x18_32;
        a2->f0x1c_32 = v2->f0x1c_32;
        return v2;
    }
    VCALL(v1, 62)(v1, a2);
    return ((struct s_14012ea30_0 *)(sub_14511e990(a2, ((struct s_14455fc50_35 *)(this->vt->vf3(this))))));
}

int32_t class_146635500__vf66(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = 0;
    return 2;
}

uint64_t class_146635500::vf69()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 69)(v1);
}

uint64_t class_146635500::vf70()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 70)(v1);
}

int8_t class_146635500::vf79()
{
    uint8_t v1;

    v1 = (*(uint8_t *)(((char *)(sub_1445b0920(this))) + 0x52d0) & 4) >> 2;
    return v1;
}

void sub_1445b1980(struct s_1445b1980_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_145189ef0_0 *v4;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1456bea10(a1, ((uint64_t)(a1)), 0); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = a2 << 3;
    v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
    if (v4 != NULL) {
        sub_145189ef0(v4);
        v2 = (void *)a1->f0x0_64;
        v1 = a1->f0x8_64;
    }
    v5 = ((char *)(v2)) + v3;
    memmove(v5, ((char *)(v5)) + 8, (~a2 + v1) << 3);
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}

void sub_1445b19f0(struct s_1445b19f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    if (a3 == 0) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 3;
        if (v5 == 0) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 327;
            v4 = v7->vt->vf14__purecall(v7, a2, v6, &local_14);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v8->vt->vf11__purecall(v8, v5, v6);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

void sub_1445b1a80(struct s_1445b1a80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_1445b1a80_32 *v3;

    v1 = a1->f0x8_64;
    sub_140eb6350(a1, ((uint64_t)(a1)), a2);
    v2 = a2 - v1;
    if (a2 <= v1) {
        return;
    }
    v3 = (struct s_1445b1a80_32 *)((v1 << 5) + a1->f0x0_64);
    do {
        if (v3 != NULL) {
            *(uint128_u *)v3 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_32 = 0xffffffff;
        }
        v3 = ((struct s_14014ede0_33 *)(((char *)((void *)v3)) + 32));
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

void class_146635500::sub_1445b1ae0(struct s_14192a8d0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v12, v13, v14;
    struct s_1445b2010_0 *v7;
    uint128_t v8, v9, v10, v11, v15, v16, v20;
    uint8_t v17;
    float v18, v19;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b0[12];
    uint64_t local_a0;
    uint8_t local_98[16];

    this->vt->vf63(this, local_98, &g_14abcc2f0);
    v1 = *(uint64_u *)local_98;
    v2 = *(uint64_u *)&local_98[8];
    *(uint64_u *)local_b0 = v1;
    *(uint32_u *)&local_b0[8] = 0;
    sub_1445b1cf0(((struct class_14663d2d0 *)(this)), ((struct s_140094bc0_1 *)(&local_a0)), ((struct s_14001b020_1 *)(local_b0)));
    v3 = local_a0;
    *(uint32_u *)local_b0 = v2;
    *(uint32_u *)&local_b0[4] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_b0[8] = 0;
    local_d8 = v3;
    sub_1445b1cf0(((struct class_14663d2d0 *)(this)), ((struct s_140094bc0_1 *)(&local_a0)), ((struct s_14001b020_1 *)(local_b0)));
    *(uint32_u *)local_b0 = v1;
    v4 = local_a0;
    *(uint32_u *)&local_b0[4] = (uint32_t)(v2 >> 32);
    *(uint32_u *)&local_b0[8] = 0;
    local_d0 = v4;
    sub_1445b1cf0(((struct class_14663d2d0 *)(this)), ((struct s_140094bc0_1 *)(&local_a0)), ((struct s_14001b020_1 *)(local_b0)));
    *(uint64_u *)local_b0 = v2;
    v5 = local_a0;
    *(uint32_u *)&local_b0[8] = 0;
    local_c8 = v5;
    sub_1445b1cf0(((struct class_14663d2d0 *)(this)), ((struct s_140094bc0_1 *)(&local_a0)), ((struct s_14001b020_1 *)(local_b0)));
    v6 = local_a0;
    local_c0 = v6;
    v7 = (struct s_1445b2010_0 *)this->f0x38_64;
    if (v7 == NULL) {
        v8 = v3;
        v9 = v4;
        v10 = v5;
        v11 = v6;
    } else {
        sub_1445b2010(v7, ((struct s_140008a30_3 *)(local_b0)), ((struct s_140089a50_32 *)(&local_d8)));
        v12 = *(uint64_u *)local_b0;
        local_d8 = v12;
        sub_1445b2010(((struct class_14663d2d0 *)(this->f0x38_64)), ((struct s_140008a30_3 *)(local_b0)), ((struct s_140089a50_32 *)(&local_d0)));
        v13 = *(uint64_u *)local_b0;
        local_d0 = v13;
        sub_1445b2010(((struct class_14663d2d0 *)(this->f0x38_64)), ((struct s_140008a30_3 *)(local_b0)), ((struct s_140089a50_32 *)(&local_c8)));
        v14 = *(uint64_u *)local_b0;
        local_c8 = v14;
        sub_1445b2010(((struct class_14663d2d0 *)(this->f0x38_64)), ((struct s_140008a30_3 *)(local_b0)), ((struct s_140089a50_32 *)(&local_c0)));
        v8 = v12;
        v9 = v13;
        v10 = v14;
        v11 = *(uint64_u *)local_b0;
    }
    v15 = v_fmin_x86_32x4(v8, v9);
    v16 = v_fcmp_olt32x4(v15, v10);
    v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
    if ((v17 & 1) != 0) {
        v18 = as_f32((uint32_t)v15);
    } else {
        v18 = as_f32((uint32_t)v10);
    }
    if ((v17 & 2) != 0) {
        v19 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    } else {
        v19 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    }
    a2->f0x0_f32 = f32_min_x86(v18, as_f32((uint32_t)v11));
    v20 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v8, v9), v10), v11);
    a2->f0x4_64 = v_shuffle32x4(v20, v20, 1, 0, 6, 7);
    a2->f0xc_f32 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)), 2.0f, -f32_min_x86(v19, as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))));
    return;
}

void sub_1445b1cf0(struct s_1445b1cf0_0 *a1, struct s_1445b1cf0_1 *a2, struct s_1445b1cf0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v15, v18, v19, v20, v25, v26, v27, v28,
        v29;
    float v6, v8, v16, v22, v24;
    struct s_1445b1cf0_33 *v14, *v17;
    uint64_t v21;
    bool v23;
    uint8_t local_198[48];
    uint8_t local_168[52];
    uint8_t local_128[64];
    uint8_t local_e8[64];
    uint8_t local_a8[48];

    if ((uint8_t)sub_140ddebc0(a1, 1) == 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
        VCALL(a1, 62)(a1, local_e8);
        *(uint64_u *)local_128 = a3->f0x0_64;
        sub_14538ddc0(((struct s_140004b40_0 *)(local_e8)), ((struct s_140008a30_3 *)(a2)), ((struct s_140089a50_32 *)(local_128)));
    } else {
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_198 = 0x3f800000;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[40] = 0x3f800000;
        VCALL(a1, 10)(a1, local_198, 1);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        *(uint32_u *)&local_e8[60] = 0x3f800000;
        VCALL(a1, 7)(a1, local_e8, 1);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        sub_1445b2340(a1, local_a8);
        sub_145183cc0(local_168, ((struct s_14029a420_1 *)(local_e8)), local_198);
        sub_145183cc0(local_128, ((struct s_14029a420_1 *)(local_168)), local_a8);
        v1 = a3->f0x8_32;
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        v4 = *(uint128_u *)&local_128[12];
        v3 = *(uint128_t *)&local_128[16];
        v5 = *(uint128_t *)local_128;
        v6 = *(float_u *)&local_128[56];
        v7 = *(uint128_u *)&local_128[8];
        v8 = *(float_u *)&local_128[60];
        *(uint128_t *)local_168 = 0;
        *(uint64_u *)&local_168[16] = 0x100000001;
        *(uint128_u *)&local_168[24] = 0;
        *(uint32_u *)&local_168[40] = 0;
        v9 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&local_128[4], 0, 4, 2, 3);
        v10 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&local_128[28], 0, 4, 2, 3);
        v11 = v_shuffle32x4(v5, (uint128_t)*(uint32_u *)&local_128[20], 0, 4, 2, 3);
        v12 = v_shuffle32x4(v7, (uint128_t)*(uint32_u *)&local_128[24], 0, 4, 2, 3);
        *(uint64_u *)&local_168[44] = 0x3f8000003f800000;
        v13 = a3->f0x0_64;
        v14 = ((struct s_1445b1cf0_33 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
        v15 = v_fmul32x4((uint128_t)*(uint64_u *)&local_128[48], v13);
        v16 = f32_fma(as_f32((uint32_t)v2), v6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) + v8;
        VCALL(v14, 13)(v14, local_168, v12, v10);
        v17 = ((struct s_1445b1cf0_33 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
        v18 = (uint128_t)as_u32(1.0f / v16);
        v19 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v2, v12, v_fmuladd32x4(v13, v11, v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), v_shuffle32x4(v13, v13, 1, 0, 6, 7), v10))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = v_fmul32x4(v_shuffle32x4(v_fadd32x4(v19, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v19), 0, 5, 2, 3), v_sitof32x4((uint128_t)*(uint64_u *)&local_168[16]));
        if (v17 == NULL) {
            v21 = v20;
            a2->f0x0_64 = v21;
            return;
        }
        v22 = *(float_u *)local_198;
        v23 = f32_unordered(v22, 1.0f);
        v24 = v17->f0xe8_f32;
        if (f32_lessgreater(v22, 1.0f) || v23) {
            v25 = sub_145389d90(v24);
            v26 = v17->f0xe0_32;
            v27 = sub_145389d90(v17->f0xec_32);
            v21 = v_fmuladd32x4(v_shuffle32x4(v26, (uint128_t)v17->f0xe4_32, 0, 4, 2, 3), v20, v_shuffle32x4(v25, v27, 0, 4, 2, 3));
        } else {
            v28 = sub_145389d90(f32_fma(as_f32((uint32_t)v20), v17->f0xe0_f32, v24));
            v29 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
            v21 = v_shuffle32x4(v28, sub_145389d90(insert128(v29, as_u32(f32_fma(v17->f0xe4_f32, as_f32((uint32_t)v29), v17->f0xec_f32)), 0, 32)), 0, 4, 2, 3);
        }
        a2->f0x0_64 = v21;
    }
    return;
}

void sub_1445b2010(struct s_1445b2010_0 *a1, struct s_14538ddc0_1 *a2, struct s_1445b2010_2 *a3)
{
    struct s_1445b2010_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = ((struct s_1445b2010_33 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x0_32;
    v3 = sub_145389d90(v1->f0xe8_32);
    v4 = v_shuffle32x4(v2, (uint128_t)a3->f0x4_32, 0, 4, 2, 3);
    v5 = v1->f0x108_32;
    v6 = v1->f0x100_32;
    v7 = v_fsub32x4(v4, v_shuffle32x4(v3, sub_145389d90(v1->f0xec_32), 0, 4, 2, 3));
    v8 = v_fdiv32x4(v_fadd32x4(v7, v7), v_fsub32x4(v_shuffle32x4(v5, (uint128_t)v1->f0x10c_32, 0, 4, 2, 3), v_shuffle32x4(v6, (uint128_t)v1->f0x104_32, 0, 4, 2, 3)));
    v1->f0x130_64 = v_shuffle32x4(v_fadd32x4(v8, 0xbf800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), 0, 5, 2, 3);
    sub_1445b2130(a1, a2, a3, 0); return;
}

void sub_1445b2130(struct s_1445b2130_0 *a1, struct s_14538ddc0_1 *a2, struct s_14538ddc0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v6, v7, v9, v10, v11, v12, v13, v14;
    v256_t v3, v8, v16;
    uint128_t v4, v5;
    void *v15, *v17;
    uint8_t local_158[304];

    v1 = (uint64_t)local_158 & 0xffffffffffffffe0;
    if (a4 != 0) {
        v2 = a1->f0x48_64;
        if (v2 != 0) {
            if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v2))))) + 11) & 2) != 0) goto L_1445b2197;
        }
        v3 = *(v256_u *)VCALL(a1, 3)(a1);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = v1 + 224;
        goto L_b11;
    }
    if ((uint8_t)sub_140ddebc0(a1, 1) == 0) {
        v7 = v1 + 160;
        sub_14538eaf0(((struct s_140185980_3 *)(v7)));
        VCALL(a1, 62)(a1, v7);
        v8 = *(v256_u *)v7;
        v4 = trunc128_256(v8);
        v5 = extract128_256(v8, 128);
        v6 = v1 + 256;
        goto L_b11;
    }
L_1445b2197:
    v9 = v1 + 160;
    v10 = v1 + 96;
    v11 = v1 + 32;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    *(v256_t *)v10 = v256(0, 0, 0, 0);
    *(v256_t *)v9 = v256(0, 0, 0, 0);
    v12 = v1 + 48;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(uint32_u *)v11 = 0x3f800000;
    *(uint32_u *)(v1 + 52) = 0x3f800000;
    *(uint32_u *)(v1 + 72) = 0x3f800000;
    v13 = v1 + 192;
    *(v256_t *)v13 = v256(0, 0, 0, 0);
    *(uint32_u *)v9 = 0x3f800000;
    *(uint32_u *)(v1 + 180) = 0x3f800000;
    *(uint32_u *)(v1 + 200) = 0x3f800000;
    *(uint32_u *)(v1 + 220) = 0x3f800000;
    v14 = v1 + 112;
    *(v256_u *)v14 = v256(0, 0, 0, 0);
    *(uint32_u *)v10 = 0x3f800000;
    *(uint32_u *)(v1 + 116) = 0x3f800000;
    *(uint32_u *)(v1 + 136) = 0x3f800000;
    sub_1445b2340(a1, ((void *)(v10)));
    v15 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, v9, 1)   != 0) {
        v16 = *(v256_t *)v9;
        *(v256_u *)(((char *)(v15)) + 352) = *(v256_t *)v13;
        *(v256_u *)(((char *)(v15)) + 320) = v16;
    }
    v17 = ((char *)(v15)) + 304;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v11, 1)   != 0) {
        *(v256_u *)(((char *)(v15)) + 400) = *(v256_u *)v12;
        *(v256_u *)(((char *)(v15)) + 384) = *(v256_t *)v11;
    }
    *(v256_u *)(((char *)(v15)) + 448) = *(v256_u *)v14;
    *(v256_u *)(((char *)(v15)) + 432) = *(v256_t *)v10;
    sub_144586550(((struct s_14040bfb0_1 *)(v17)), a2);
    return;
L_b11:
    *(v256_t *)v6 = concat256_128(v5, v4);
    sub_1445b22f0(((void *)(v6)), a2, a3);
    return;
}

void sub_1445b22f0(void *a1, struct s_14538ddc0_1 *a2, struct s_14538ddc0_2 *a3)
{
    v256_t v1;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = *(v256_t *)a1;
    *(v256_u *)local_58 = v1;
    *(v256_u *)local_38 = v1;
    sub_140283d50(((struct s_140185980_3 *)(local_58)), ((struct s_140283d50_1 *)(local_38)));
    sub_14538ddc0(((struct s_140004b40_0 *)(local_58)), a2, a3);
    return;
}

void sub_1445b2340(struct s_1445b2340_0 *a1, void *a2)
{
    uint64_t v1, v2;
    v256_t v3, v5;
    void *v4;
    uint8_t local_48[48];

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        v2 = VCALL(a1, 5)(a1);
        v3 = *(v256_u *)(v2 + 16);
        *(v256_u *)a2 = *(v256_u *)v2;
        *(v256_u *)(((char *)(a2)) + 16) = v3;
    } else {
        sub_1445b2340(((struct class_14663d2d0 *)(v1)), a2);
        v4 = (void *)VCALL(a1, 5)(a1);
        v5 = *(v256_u *)a2;
        *(v256_u *)&local_48[16] = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)local_48 = v5;
        sub_140624470(a2, local_48, v4);
    }
    return;
}

void sub_1445b23c0(struct s_1445b23c0_0 *a1)
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a1->f0x50_64 == 0) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x4059000000000000;
        *(uint64_u *)&local_78[16] = 0x4059000000000000;
        *(uint64_u *)&local_78[24] = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x4059000000000000;
        *(uint128_t *)&local_58[48] = 0;
        sub_14059d210(a1, ((struct s_14059d210_1 *)(local_78)));
        sub_140595370(a1, ((struct s_140185e60_33 *)(local_78)));
    }
    return;
}

void sub_1445b2440(struct s_1445b2440_0 *a1, struct s_1445b2440_1 *a2)
{
    bool v1;
    struct s_140eb5f40_0 *v2;
    struct s_1445b2440_32 *v3, *v4, *v7, *v11, *v14, *v16;
    struct s_1445b2440_35 *v5, *v13, *v15;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    uint64_t v9, v22, v24;
    v256_t v10;
    struct s_1445b2440_34 *v12;
    double v17, v19;
    uint128_t v18, v20;
    uint8_t v21;
    void *v23;
    uint8_t local_78[32];

    v1 = a2 == NULL;
    if (!v1) {
        if (sub_1402bd080(a1) != 0) {
            sub_140eb5ca0(a1, 0, 1);
        }
        if ((int16_t)a1->f0x6a_16 < 0) {
            return;
        }
    }
    v2 = (struct s_140eb5f40_0 *)sub_145159650(a1);
    if (a1->f0x80_64 != 0) {
        sub_140eb5f40(v2, 0);
        v3 = (struct s_1445b2440_32 *)a1->f0x80_64;
        if (v3->f0x60_8 == 0) {
            *(v256_u *)local_78 = *(v256_u *)&v3->f0x30_32;
            sub_145159860(v2, ((struct s_14012ea30_0 *)(local_78)));
        } else {
            sub_14458a120(v2, ((char *)((void *)v3)) + 48);
        }
    }
    if (v1) {
        v4 = (struct s_1445b2440_32 *)a1->f0x80_64;
        if (v4 != NULL) {
            v5 = (struct s_1445b2440_35 *)v4->f0x20_64;
            if (v5 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v5)));
            }
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v4);
        }
        a1->f0x80_64 = 0;
        return;
    }
    if ((*(uint8_t *)(((char *)(sub_145159620(v2))) + 10) & 0x10) != 0) {
        sub_140eb5f40(v2, 0);
    }
    v7 = (struct s_1445b2440_32 *)a1->f0x80_64;
    if (v7 == NULL) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7 = (struct s_1445b2440_32 *)v8->vt->vf14__purecall(v8, a1, 112, local_78, 322);
        if (v7 != NULL) {
            *(v256_u *)&v7->f0x30_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v7)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v7 = v256(0, 0, 0, 0);
            v7->f0x20_64 = 0;
            v7->f0x30_32 = 0x3f800000;
            v7->f0x44_32 = 0x3f800000;
            v7->f0x58_32 = 0x3f800000;
        }
        a1->f0x80_64 = (uint64_t)v7;
    }
    *(v256_u *)v7 = *(v256_u *)a2;
    v9 = ((uint64_t)(sub_145159620(v2)));
    v10 = *(v256_u *)(v9 + 32);
    v11 = (struct s_1445b2440_32 *)a1->f0x80_64;
    *(v256_u *)&v11->f0x30_32 = *(v256_u *)(v9 + 16);
    *(v256_u *)(((char *)((void *)v11)) + 64) = v10;
    v12 = (struct s_1445b2440_34 *)sub_145159620(v2);
    *(uint8_t *)(a1->f0x80_64 + 96) = (uint8_t)((uint32_t)v12->f0xa_16 >> 9) & 1;
    v13 = (struct s_1445b2440_35 *)sub_140eb20a0(((struct class_146636ac0 *)(*(uint64_u *)(a1->f0x20_64 + 16))));
    v14 = (struct s_1445b2440_32 *)a1->f0x80_64;
    v15 = (struct s_1445b2440_35 *)v14->f0x20_64;
    if (v15 == NULL) {
        v16 = v14;
    } else {
        sub_14503e5c0(((struct class_146568df0 *)(v15)));
        v16 = (struct s_1445b2440_32 *)a1->f0x80_64;
    }
    v14->f0x20_64 = (uint64_t)v13;
    sub_140eab150(((struct class_146635a98 *)(v16->f0x20_64)), 0xffffffff);
    v17 = a2->f0x10_f64 - a2->f0x0_f64;
    v18 = insert128((uint128_t)as_u64(v17), as_u32((float)v17), 0, 32);
    v19 = a2->f0x18_f64 - a2->f0x8_f64;
    v20 = insert128((uint128_t)as_u64(v19), as_u32((float)v19), 0, 32);
    sub_140eab220(((struct class_146635a98 *)(*(uint64_u *)(a1->f0x80_64 + 32))), __noarg, 0.0);
    sub_140eaacf0(((struct class_146635a98 *)(*(uint64_u *)(a1->f0x80_64 + 32))), v18, 0.0);
    sub_140eaacf0(((struct class_146635a98 *)(*(uint64_u *)(a1->f0x80_64 + 32))), v18, v20);
    sub_140eaacf0(((struct class_146635a98 *)(*(uint64_u *)(a1->f0x80_64 + 32))), 0.0, v20);
    sub_140eaae00(((struct s_140eaae00_0 *)(*(uint64_u *)(a1->f0x80_64 + 32))));
    sub_14025e3c0(((struct class_146635a98 *)(*(uint64_u *)(a1->f0x80_64 + 32))));
    v21 = *(uint8_t *)(a1->f0x80_64 + 96);
    v22 = ((uint64_t)(sub_145159620(v2)));
    v23 = (void *)a1->f0x0_64;
    if (v21 == 0) {
        v24 = ((uint64_t)(sub_144e3bfa0(((void *)(v22)))));
        VTCALL(v23, 4)(a1, v24);
    } else {
        VTCALL(v23, 6)(a1, v22 + 16);
    }
    sub_140eb5f40(v2, ((struct s_14025e3c0_34 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 32) + 32))));
    return;
}

void sub_1445b2730(void)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30670));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30668));
    if (v2 == NULL) {
        return;
    }
    sub_14503e5c0(v2); return;
}

void sub_1445b2760(void)
{
    struct s_14503e5c0_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30640));
    if (v1 != NULL) {
        sub_14503e5c0(v1); return;
    }
    return;
}

struct class_146638440 *class_146638440::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v7, *v9;
    uint64_t v2, v8;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct class_14663bde0 *v6;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_146638440_vtbl *)((void *)&g_146638440));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + v2 * 40 - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v3 = ((char *)(v3)) - 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x48_64;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1);
    v7 = (void *)this->f0x30_64;
    v8 = this->f0x38_64;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + (v8 << 4) - 8;
        do {
            v10 = ((struct class_146568df0 *)(*(ptr_u *)v9));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                sub_14503e5c0(v10);
            }
            v9 = ((char *)(v9)) - 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x30_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v7);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

uint64_t class_1466357b0::vf5()
{
    uint64_t v1;

    v1 = this->f0x80_64;
    if (v1 == 0) {
        return ((struct class_146635500 *)((struct class_146635500 *)this))->vf5();
    }
    return v1 + 48;
}

uint64_t class_1466357b0::vf6(void *a2)
{
    struct s_1445b2880_32 *v1, *v3, *v10;
    v256_t v2, v5, v9, v16;
    void *v4, *v6;
    float v7, v8;
    double v11, v12;
    uint32_t v13, v15;
    uint128_t v14;
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = (struct s_1445b2880_32 *)this->f0x80_64;
    if (v1 == NULL) {
        return ((struct class_146635500 *)((struct class_146635500 *)this))->vf6(a2);
    }
    v2 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 48) = v2;
    v3 = (struct s_1445b2880_32 *)this->f0x80_64;
    v3->f0x60_8 = 1;
    v4 = ((char *)((void *)v3)) + 48;
    v5 = *(v256_u *)v4;
    v6 = ((char *)((void *)v3)) + 64;
    *(v256_u *)&local_58[16] = *(v256_u *)v6;
    *(v256_u *)local_58 = v5;
    v8 = (float)v3->f0x0_f64;
    v7 = (float)v3->f0x8_f64;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    *(uint32_u *)&local_88[12] = as_u32(v8) ^ 0x80000000;
    *(uint32_u *)&local_88[28] = as_u32(v7) ^ 0x80000000;
    v9 = *(v256_u *)v4;
    *(v256_u *)&local_118[16] = *(v256_u *)v6;
    *(v256_u *)local_118 = v9;
    sub_140624470(local_58, local_118, local_88);
    sub_14458a120(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), local_58);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    v10 = (struct s_1445b2880_32 *)this->f0x80_64;
    v11 = v10->f0x0_f64;
    v12 = v10->f0x8_f64;
    v13 = *(uint32_u *)&local_b8[16];
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    v14 = *(uint128_u *)&local_b8[24];
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    *(uint32_u *)&local_118[16] = v13;
    *(uint32_u *)&local_118[20] = *(uint32_u *)&local_b8[20];
    v15 = *(uint32_u *)&local_b8[40];
    *(uint128_u *)&local_118[24] = v14;
    *(float_u *)&local_e8[28] = (float)v12;
    *(float_u *)&local_e8[12] = (float)v11;
    *(uint32_u *)&local_118[40] = v15;
    v16 = *(v256_u *)local_b8;
    *(uint32_u *)&local_118[44] = *(uint32_u *)&local_b8[44];
    *(v256_u *)local_118 = v16;
    sub_140624470(local_b8, local_118, local_e8);
    return sub_14458a120(((struct s_14025e3c0_34 *)(*(uint64_u *)(*(uint64_u *)(this->f0x80_64 + 32) + 32))), local_b8);
}
