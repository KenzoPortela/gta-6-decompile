#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140209660.h"
#include "americas/src/sub_story/game/renderer/renderer_140209670.h"
#include "americas/src/sub_story/game/renderer/renderer_140209690.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140209c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140209dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140209de0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_140661260.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_140697ec0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0fba0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/network/network_1420975b0.h"
#include "americas/src/sub_story/game/audio/audio_14225c580.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/audio/audio_14339eda0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fb10.h"
#include "americas/src/sub_story/game/peds/peds_1437f4370.h"
#include "americas/src/sub_story/game/peds/peds_1437f43a0.h"
#include "americas/src/sub_story/game/scene/scene_14411ed30.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_1443e25e0.h"
#include "americas/src/sub_story/game/system/system_144855210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144dd9c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/renderer/renderer_145037940.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1465fb670::vf5()
{
    struct s_1450d8ed0_32 *v1;
    void *v2;
    uint128_t v3;

    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf5();
    if (__builtin_expect(!!(this->f0x2bd_8 == 0), 0)) {
        v1 = (struct s_1450d8ed0_32 *)this->f0xb0_64;
        v2 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v1->f0x20_64)), ((struct s_14002cd70_0 *)(v1->f0x38_64)));
        if (v2 != NULL) {
            VCALL(v2, 6)(v2,   &v3);
            this->f0x2bd_8 = (uint8_t)sub_140209de0(this, v3);
        }
    }
    sub_1450d9360(this);
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 304)))->vf3(); return;
}

void class_1461d2350::vf3()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_1450da5a0_0 *v6;

    v1 = this->f0x74_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x78_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(((char *)(v2)) + v4 + 8);
        v6 = (struct s_1450da5a0_0 *)this->f0x48_64;
        if (__builtin_expect(!!(v5 == (uint64_t)sub_1450dcd50), 1)) {
            sub_1450dcd50(v6);
        } else if (v5 != (uint64_t)sub_1450da5a0) {
            if (v5 != (uint64_t)sub_1450d8fd0) {
                ((fn_t)v5)(v6);
            } else {
                sub_1450d8fd0(v6);
            }
        } else {
            sub_1450da5a0(v6);
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    return;
}

void sub_1450d8fd0(struct s_1450db7d0_0 *a1)
{
    sub_1450db7d0(a1); return;
}

void class_1465fb190::vf5(uint64_t x1)
{
    uint64_t v1, v2;
    struct s_1450d8fe0_32 *v3;
    uint128_t v4;
    uint8_t v5;
    void *v6;

    v1 = (uint64_t)this->vt->vf41;
    if (v1 == (uint64_t)class_1465fb670__vf41) {
        class_1465fb670__vf41((struct class_1465fb670 *)this);
    } else if (v1 == (uint64_t)class_1465fb960__vf41) {
        class_1465fb960__vf41((struct class_1465fb960 *)this);
    } else if (v1 != (uint64_t)class_1465a9450__vf41) {
        ((fn_t)v1)(this);
    } else {
        class_1465a9450__vf41((struct class_1465a9450 *)this);
    }
    sub_1450d91c0(((struct class_1466c7160 *)(((char *)((void *)this)) + 232)));
    v2 = (uint64_t)this->vt->vf39;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1451105f0), 0)) {
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465fb960__vf39), 0)) {
            v3 = (struct s_1450d8fe0_32 *)((fn_t)v2)(this);
        } else {
            v3 = (struct s_1450d8fe0_32 *)class_1465fb960__vf39((struct class_1465fb960 *)this);
        }
    } else {
        v3 = (struct s_1450d8fe0_32 *)this->f0xb0_64;
    }
    if (__builtin_expect(!!(v3 == NULL || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) || !((v3->f0xec_32 >> 21) & 1)), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = 0x3f800000;
        v5 = 1;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xff13abef, v4);
    if (__builtin_expect(!!((uint8_t)((this->f0x120_8 & 2) == 0) == v5), 0)) {
        v6 = (void *)this->vt->vf45__purecall(this);
        if (v6 != NULL) {
            VCALL(v6, 6)(v6);
        }
        this->f0x120_8 = (this->f0x120_8 & 0xfd) | (v5 << 1);
    }
    sub_1450d98f0(this); return;
}

void class_1465fb670__vf41(struct class_1465fb670 *self)
{
    if (__builtin_expect(!!(self->f0xa2_16 == 0xffff), 0)) {
        self->vt->vf34(self, 0xfaec8877); return;
    }
    return;
}

void class_1465fb960__vf41(struct class_1465fb960 *self)
{
    if (__builtin_expect(!!(self->f0xa2_16 == 0xffff), 0)) {
        self->vt->vf34(self, 0x73ea2647); return;
    }
    return;
}

void class_1465a9450__vf41(struct class_1465a9450 *self)
{
    if (__builtin_expect(!!(self->f0xa2_16 == 0xffff), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))self->vt->vf34)(self, 0x549dd7fb)   != 0) {
            sub_144ebeeb0(((struct class_1465fb480 *)(self)), 0x69ab332b, self->f0x4d8_32); return;
        }
    }
    return;
}

struct s_1450d91c0_16 *sub_1450d91c0(struct s_1450d91c0_0 *a1)
{
    struct s_1450d91c0_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;

    v1 = (struct s_1450d91c0_16 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)&v1->f0x40_32;
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
        v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
        v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
        v13 = v_fadd32x4(v10, v12);
        v14 = v_fsub32x4(v10, v12);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = v1->f0x68_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
        v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
        v20 = (uint32_t)v15;
        v21 = v1->f0x40_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v1->f0x54_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
        v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        a1->f0x20_64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v26))));
    }
    return v1;
}

void sub_1450d9360(struct class_1465fb670 *a1)
{
    uint128_t v1, v4;
    float v2;
    struct s_1450d9360_33 *v3;
    uint8_t v5;

    if (a1->f0xa2_16 == 0xffff) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1450da2c0)(a1->f0xb0_64,   &v1);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x75adbb33, v1);
    v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_1450d9420(*(uint32_u *)(a1->f0xb0_64 + 156));
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xd0f91ed0, v2);
    v3 = (struct s_1450d9360_33 *)sub_1450d9470(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x8ae0d9c5, v4); return;
    }
    v5 = v3->f0x30_8;
    if (__builtin_expect(!!(v5 != 2), 0)) {
        if (__builtin_expect(!!(!(v5 != 4)), 0)) {
            v4 = 0x34d90761;
        } else {
            if (__builtin_expect(!!(v5 != 3), 0)) {
                v4 = 0;
            } else {
                v4 = 0x39958261;
            }
        }
    } else {
        v4 = 0xdd245b9c;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x8ae0d9c5, v4); return;
}

int32_t sub_1450d9420(uint32_t a1)
{
    struct s_1450d9420_32 *v1;
    int8_t v2;
    struct s_1450d9420_33 *v3;

    v1 = (struct s_1450d9420_32 *)sub_1450da490(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x528_8;
        if (__builtin_expect(!!(v2 >= 0), 0)) {
            return (int32_t)v2;
        }
    }
    v3 = (struct s_1450d9420_33 *)sub_1450da530(a1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return sub_1437f4370(v3->f0x74_32, ((void *)(v3->f0x78_64)));
    }
    return 0;
}

void *sub_1450d9470(uint32_t a1)
{
    struct s_1450d9470_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1450d9470_33 *v4;

    v1 = (struct s_1450d9470_32 *)sub_1450d94f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x50_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_1450d94f0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450d94f0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 15) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_144edb7b0_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0xf8_64 + v2->f0xf0_64);
        }
    }
    return NULL;
}

void class_1465fb960::vf5()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1450d9540_32 *v3;

    v1 = this->f0x29c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        ((struct class_1465fb190 *)(this))->sub_1450d96b0(0); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        ((struct class_1465fb190 *)(this))->sub_1450d96b0(0); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            sub_1450dc4c0(this);
            ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf5();
            sub_1450d95e0(this);
            ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 336)))->vf3(); return;
        }
    }
    ((struct class_1465fb190 *)(this))->sub_1450d96b0(0); return;
}

void sub_1450d95e0(struct class_1465fb960 *a1)
{
    struct s_1450d95e0_32 *v1;
    uint8_t v2, v5;
    void *v3;
    struct s_1450d95e0_33 *v4;
    struct s_1450d95e0_34 *v6;
    uint32_t v7;

    sub_1450d9730(a1);
    v1 = (struct s_1450d95e0_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x348_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1450d95e0_33 *)VCALL(v3, 11)(v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = (uint8_t)sub_144da28f0(v4->f0x9c_32);
                a1->f0xac_8 = v5;
                if (a1->f0xa2_16 != 0xffff) {
                    sub_1450da710(a1);
                    sub_1450dabf0(a1, ((struct s_1400016d0_33 *)(v4)));
                    v5 = a1->f0xac_8 & 1;
                }
                if (v5 != 0) {
                    v2 = 1;
                } else {
                    v6 = (struct s_1450d95e0_34 *)sub_144dd30b0(v4->f0x9c_32);
                    if (v6 == NULL) {
                        v2 = 0;
                    } else {
                        v2 = v6->f0x120_8;
                    }
                }
            }
        }
    }
    ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v2 & 1);
    if (__builtin_expect(!!(a1->f0x3ec_32 != 0), 0)) {
        v7 = a1->f0x3f0_32 + 2000;
        if (v7 < (uint32_t)sub_140abca90()) {
            a1->f0x3e8_64 = 0;
        }
    }
    return;
}

uint64_t class_1465fb190::sub_1450d96b0(uint64_t a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint128_t v3;
    void *v4;

    v1 = this->f0x120_8;
    v2 = v1 & 1;
    if (__builtin_expect(!!(v2 == (uint8_t)a2), 1)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    this->f0x120_8 = (v1 & 0xfe) | (uint8_t)a2;
    if ((uint8_t)a2 == 0) {
        v3 = 0;
    } else {
        this->vt->vf41(this, a2, v2);
        v3 = 0x3f800000;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x1c2594fa, v3);
    v4 = (void *)this->vt->vf45__purecall(this);
    if (v4 != NULL) {
        return VCALL(v4, 6)(v4);
    }
    return (uint64_t)v4;
}

void sub_1450d9730(struct class_1465fb960 *a1)
{
    struct s_1450d9730_32 *v1;
    struct s_1451c5ee0_0 *v2;
    struct s_1451c5ee0_0 *v3;
    uint8_t local_28[16];

    v1 = (struct s_1450d9730_32 *)a1->f0x290_64;
    if (v1 == NULL || v1->f0x340_64 == 0) {
        return;
    }
    v2 = (struct s_1451c5ee0_0 *)((struct class_1465fb190 *)((struct class_1465fb190 *)a1))->vf19(0, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        a1->vt->vf25(a1, local_28);
        sub_1451c5ee0(v2, local_28);
    }
    v3 = (struct s_1451c5ee0_0 *)((struct class_1465fb190 *)((struct class_1465fb190 *)a1))->vf19(0, 1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        a1->vt->vf25(a1, local_28);
        sub_1451c5ee0(v3, local_28);
    }
    return;
}

void *class_1465fb190::vf19(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_1450d97d0_32 *v3;
    void *v4;
    struct s_1452cda60_0 *v5;
    struct s_1452cda60_1 *v6;

    v1 = (uint64_t)this->vt->vf44__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465fb960__vf44), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(this);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)((void *)this)) + 336));
    }
    v3 = (struct s_1450d97d0_32 *)sub_144dd9c70(v2, 0x2d898a9);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (void *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v3)), a3);
        if ((uint8_t)a2 == 0) {
            return v4;
        }
        if (v4 != NULL) goto L_b13;
    } else {
        if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
            return NULL;
        }
        v3 = (struct s_1450d97d0_32 *)sub_1452cd000(((struct class_1461d2350 *)(this->vt->vf44__purecall(this))), 0x2d898a9);
        if (v3 == NULL) {
            return NULL;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf24)(this)   <= a3) {
        return NULL;
    }
    sub_144fc2180(0, ((void *)("Entity")));
    if ((uint8_t)sub_140494140(((struct s_140494140_0 *)(v3)), a3) == 0) {
        return NULL;
    }
    v4 = (void *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v3)), a3);
    if (v4 == NULL) {
        return NULL;
    }
L_b13:
    this->vt->vf45__purecall(this);
    v5 = (struct s_1452cda60_0 *)v3->f0x48_64;
    v6 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v3->f0x40_64)));
    sub_1452cda60(v5, v6, 1, 1);
    return v4;
}

void sub_1450d98f0(struct class_1465fb190 *a1)
{
    struct s_1450d98f0_33 *v1;
    uint64_t v2, v4, v9, v21, v29, v32, v42;
    struct s_1450d98f0_34 *v3;
    void *v5;
    uint32_t v6, v7, v10, v13, v14, v25, v26, v28, v30, v36, v37, v39, v40;
    bool v8, v11, v16, v20, v27, v31, v35, v38, v44;
    int64_t v12, v15, v17, v18, v19, v33, v34, v41, v43;
    struct s_1450d9cf0_1 *v22;
    struct s_1450d9cf0_1 *v23;
    uint8_t v24;
    uint64_t local_48;

    v1 = (struct s_1450d98f0_33 *)((struct class_1465fb190 *)(a1))->sub_1450d9c80();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1450d9cf0(a1, 0, a1->f0xa8_32); return;
    }
    v2 = v1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
        v5 = ((char *)((void *)v3)) + 5176;
    } else {
        v5 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v4 = *(uint64_u *)v5;
    }
    if (v4 == v2) {
        v1->f0x98_8 = v1->f0x98_8 + 1;
    } else {
        v6 = v1->f0x78_32;
        for (;;) {
        continue_b9:
            if ((v6 & 0x10000ff) == 0) {
                v7 = atomic_cas32((uint64_t)&v1->f0x78_32, v6, v6 | 0x1000000);
                v8 = v6 == v7;
                if (v8) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = atomic_cas32((uint64_t)&v1->f0x78_32, v6, v6 + 0x10000);
                v11 = v6 == v10;
                if (__builtin_expect(!!(v6 != v10), 0)) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = v1->f0x88_64;
                v13 = ((uint32_t)v1->f0x88_64 >> 7) & 0xffffff;
                v14 = v13;
                while (v14 != 0) {
                    if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                        pause();
                        v12 = v1->f0x88_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&v1->f0x88_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v16 = v12 == v15;
                        v17 = v16 ? v12 : v15;
                        if (v12 == v17) {
                            v6 = v9;
                            goto continue_b9;
                        }
                        v12 = v17;
                    }
                    v14 = v14 - 1;
                }
                v18 = v1->f0x88_64;
                do {
                    local_48 = v18;
                    for (; v18 <= 4294967295; v18 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 136, 1, &local_48) != 0) {
                            v6 = v9;
                            goto continue_b9;
                        }
                    }
                    v19 = atomic_cas64((uint64_t)&v1->f0x88_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (local_48 != (uint64_t)v18);
                v6 = v9;
            }
        }
        v1->f0x98_8 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v21 = sub_1400063f0();
            *(uint64_u *)v5 = v21;
        } else {
            v21 = *(uint64_u *)v5;
        }
        v1->f0x90_64 = v21;
    }
    v22 = (struct s_1450d9cf0_1 *)v1->f0x68_64;
    if (v22 != NULL) {
        sub_1450d9cf0(a1, v22, a1->f0xa8_32);
    }
    v23 = (struct s_1450d9cf0_1 *)v1->f0x70_64;
    if (v23 != NULL) {
        sub_1450d9cf0(a1, v23, a1->f0xa8_32);
    }
    v24 = v1->f0x98_8;
    v1->f0x98_8 = v24 - 1;
    if (__builtin_expect(!!(v24 != 1), 1)) {
        return;
    }
    v1->f0x90_64 = 0xffffffffffffffff;
    v25 = v1->f0x78_32;
    for (;;) {
        v26 = atomic_cas32((uint64_t)&v1->f0x78_32, v25, v25 & 0xfeffffff);
        v27 = v25 == v26;
        v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
        if (v25 != v26) {
            v25 = v28;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!((v28 & 0xff0000) != 0), 0)) {
        v29 = v28 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v29 & 0xff0000) == 0) {
                return;
            }
            v30 = atomic_cas32((uint64_t)&v1->f0x78_32, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
            v31 = (uint32_t)v29 == v30;
            v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
            if ((uint32_t)v29 != v30) {
                v29 = v32;
            } else {
                v33 = v1->f0x88_64;
                for (;;) {
                    local_48 = v33;
                    for (;;) {
                        if (v33 > -1) {
                            v34 = atomic_cas64((uint64_t)&v1->f0x88_64, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                            v35 = v33 == v34;
                            v33 = v35 ? v33 : v34;
                            if (local_48 == (uint64_t)v33) goto break_b50;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 136, 1, &local_48) != 0) goto break_b50;
                        v33 = local_48;
                    }
                }
            }
        break_b50:
            if (v31) {
                return;
            }
        }
    }
    if ((v28 & 0xff00) == 0) {
        return;
    }
    v36 = v1->f0x78_32;
    for (;;) {
        v37 = atomic_cas32((uint64_t)&v1->f0x78_32, v36, v36 & 0xffff00ff);
        v38 = v36 == v37;
        v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
        if (v36 != v37) {
            v36 = v39;
        } else {
            break;
        }
    }
    v40 = (v39 >> 8) & 0xff;
    if (v40 == 0) {
        return;
    }
    v41 = v1->f0x80_64;
    v42 = (uint64_t)v40 << 32;
    local_48 = v41;
    for (;;) {
        if (v41 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 128, v40, &local_48) != 0) break;
            v41 = local_48;
        } else {
            v43 = atomic_cas64((uint64_t)&v1->f0x80_64, (uint64_t)v41, v41 + v42);
            v44 = v41 == v43;
            v41 = v44 ? v41 : v43;
            if (local_48 == (uint64_t)v41) break;
            local_48 = v41;
        }
    }
    return;
}

uint64_t class_1465fb190::sub_1450d9c80()
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;

    if (this == NULL) {
        return 0;
    }
    v1 = (uint64_t)this->vt->vf44__purecall;
    if (v1 == (uint64_t)sub_14504c120) {
        v2 = ((struct class_146629d10 *)(((char *)((void *)this)) + 304));
        return ((uint64_t)(sub_144dd9c70(v2, 0x2d898a9)));
    }
    if (v1 == (uint64_t)class_1465fb960__vf44) {
        v2 = ((struct class_146629d10 *)(((char *)((void *)this)) + 336));
        return ((uint64_t)(sub_144dd9c70(v2, 0x2d898a9)));
    }
    if (v1 != (uint64_t)sub_14504c120) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(this, sub_14504c120);
        return ((uint64_t)(sub_144dd9c70(v2, 0x2d898a9)));
    }
    v2 = ((struct class_146629d10 *)(((char *)((void *)this)) + 304));
    return ((uint64_t)(sub_144dd9c70(v2, 0x2d898a9)));
}

void sub_1450d9cf0(struct class_1465fb190 *a1, struct s_1450d9cf0_1 *a2, uint32_t a3)
{
    int16_t v1, v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a3 != -1) {
        sub_1450d9de0(a1, 1, a3);
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x34c_16;
    if (v1 == -1) {
        return;
    }
    sub_1450d9de0(a1, 0, (uint32_t)v1);
    v2 = a2->f0x34c_16;
    if (v2 == -1) {
        return;
    }
    sub_1450d9de0(a1, 0, (uint32_t)v2);
    v3 = a2->f0x34c_16;
    if (v3 == -1) {
        return;
    }
    sub_1450d9de0(a1, 0, (uint32_t)v3);
    v4 = a2->f0x34c_16;
    if (v4 == -1) {
        return;
    }
    sub_1450d9de0(a1, 0, (uint32_t)v4);
    v5 = a2->f0x34c_16;
    if (v5 != -1) {
        sub_1450d9de0(a1, 0, (uint32_t)v5);
        v6 = a2->f0x34c_16;
        if (v6 != -1) {
            sub_1450d9de0(a1, 0, (uint32_t)v6);
            v7 = a2->f0x34c_16;
            if (v7 != -1) {
                sub_1450d9de0(a1, 0, (uint32_t)v7); return;
            }
        }
    }
    return;
}

struct s_1450d9de0_16 *sub_1450d9de0(struct class_1465fb190 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1450d9de0_16 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1450d9de0_16 *)sub_140260900(a2, 18, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = v1->f0x180_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            sub_144855210(((struct s_144855210_0 *)(*(uint64_u *)(((char *)((void *)v1)) + v4))), a1, a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return v1;
}

void class_1465a9450::vf5()
{
    struct s_1450d9e40_32 *v1;
    struct s_1450d9e40_33 *v2;
    struct s_1450d9e40_35 *v3;
    uint64_t v4;
    struct s_144dd9c90_0 *v5;
    struct s_1450d9e40_34 *v6;

    v1 = (struct s_1450d9e40_32 *)this->f0xb0_64;
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf5();
    sub_1450daec0(this);
    sub_1450dc920(this);
    sub_1450dba90(this);
    sub_1450d9f20(this);
    v2 = (struct s_1450d9e40_33 *)sub_144eda820(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (int8_t)v2->f0x11_8 < 0), 0)) {
        v3 = (struct s_1450d9e40_35 *)sub_1452cd000(((struct class_1461d2350 *)(this->vt->vf44__purecall(this))), 0xcadd9676);
        if (v3 != NULL) {
            v3->f0x715_8 = v3->f0x715_8 | 0x10;
        }
    }
    v4 = (uint64_t)this->vt->vf44__purecall;
    if (v4 != (uint64_t)sub_14504c120) {
        v5 = (struct s_144dd9c90_0 *)((fn_t)v4)(this);
    } else {
        v5 = ((struct class_146629d10 *)(((char *)((void *)this)) + 304));
    }
    v6 = (struct s_1450d9e40_34 *)sub_144dd9c70(v5, 0x6a7c1695);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        this->f0x4d0_f32 = this->f0x4d0_f32 * v6->f0x398_f32;
    }
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 304)))->vf3(); return;
}

void sub_1450d9f20(struct class_1465a9450 *a1)
{
    uint128_t v1;
    uint8_t local_5d[1];
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = sub_1450da030(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908);
    local_5c = 0;
    local_58 = *(uint128_t *)(a1->f0xb0_64 + 112);
    sub_144dc3790(&local_58, local_48);
    sub_1450da860(((struct s_1401a2b20_0 *)(local_38)), local_48, local_5d, &local_5c, 0);
    sub_1450da060(a1, ((char *)((void *)a1)) + 656, v1, local_5c, 0);
    sub_1450da060(a1, ((char *)((void *)a1)) + 660, v1, local_5c, 1);
    sub_1450da060(a1, ((char *)((void *)a1)) + 664, v1, local_5c, 2);
    sub_1450da060(a1, ((char *)((void *)a1)) + 668, v1, local_5c, 3);
    sub_1450da060(a1, ((char *)((void *)a1)) + 672, v1, local_5c, 4);
    return;
}

uint128_t sub_1450da030(uint128_t a1, uint128_t a2)
{
    struct s_1450da030_32 *v1;
    struct s_1450da030_33 *v2;
    float v3;

    v1 = ((struct s_1401fc5c0_126 *)(*(ptr_u *)&g_14aa4ba80));
    if (v1 != NULL) {
        v2 = ((struct s_1401fc5c0_126 *)(*(ptr_u *)&g_14aa4ba88));
        if (v2 != NULL) {
            v3 = v1->f0x20_f32;
            a1 = insert128(a2, as_u32(f32_fma(v2->f0x20_f32 - v3, as_f32((uint32_t)a2), v3) * as_f32((uint32_t)a1)), 0, 32);
        }
    }
    return a1;
}

void sub_1450da060(struct class_1465a9450 *a1, void *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1, v7;
    struct s_1450da060_33 *v2;
    uint64_t v3, v6;
    struct s_144dd9c90_0 *v4;
    void *v5;
    bool v8, v10, v13;
    float v9, v11, v12, v16, v17, v19, v20, v21;
    struct s_1450da060_34 *v14;
    struct s_1450da060_35 *v15;
    struct s_1450da060_36 *v18;
    uint8_t local_5c[4];

    v1 = a5;
    v2 = (struct s_1450da060_33 *)sub_144fa1860(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v2 == NULL || (v2->f0xe68_8 & 8) == 0) {
        v3 = (uint64_t)a1->vt->vf44__purecall;
        if (__builtin_expect(!!(v3 != (uint64_t)sub_14504c120), 0)) {
            v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(a1);
        } else {
            v4 = ((struct class_146629d10 *)(((char *)((void *)a1)) + 304));
        }
        v5 = (void *)sub_144dd9c70(v4, 0xcadd9676);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = sub_140209660(v1);
            if ((uint8_t)v6 == 255) {
                v7 = 0;
            } else {
                v7 = (int32_t)sub_140209690(v5, (uint8_t)v6) > 0;
            }
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    sub_144dece10(local_5c, ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    v8 = v7 != 0;
    if (!v8) {
        if (!(a4 > 0.0f)) {
            v9 = *(float_u *)a2;
            v10 = f32_unordered(v9, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v9, 0.0f) && !v10), 1)) {
                if (!(a3 > 0.0f)) {
                    return;
                }
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_5c, *(uint16_u *)&local_5c[2]) != 0) {
                    return;
                }
            }
        }
    }
    if (__builtin_expect(!!(v8), 1)) {
        v11 = 1.0f;
    } else {
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_5c, *(uint16_u *)&local_5c[2]) != 0) {
            v11 = a4;
        } else {
            v12 = *(float_u *)&g_14aabc490;
            v13 = f32_unordered(v12, 0.0f);
            if (f32_lessgreater(v12, 0.0f)) {
                v11 = a4;
            } else if (v13) {
                v11 = a4;
            } else {
                v14 = (struct s_1450da060_34 *)sub_144dd7540(*(uint32_u *)(a1->f0xb0_64 + 156));
                if (v14 != NULL && (v14->f0x10_8 & 0x20) != 0 && v14->f0x898_64 != 0) {
                    v11 = 0.0f;
                } else {
                    v11 = f32_max_x86(a3, a4);
                }
            }
        }
        v15 = (struct s_1450da060_35 *)sub_144dd9c70(((struct class_146629d10 *)(a1->vt->vf44__purecall(a1))), 0xf48be66a);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            if (v15->f0x134_32 <= v1) {
                v16 = 0.001f;
                v17 = 0.05f;
            } else {
                v18 = ((struct s_1450da060_36 *)(*(ptr_u *)(((char *)((void *)v15)) + (uint64_t)v1 * 112 + 312)));
                if (v18 == NULL) {
                    v16 = 0.001f;
                    v17 = 0.05f;
                } else {
                    v16 = v18->f0x70_f32;
                    v17 = as_f32(v18->f0x6c_32);
                }
            }
        } else {
            v16 = 0.001f;
            v17 = 0.05f;
        }
        v19 = *(float_u *)a2;
        if (__builtin_expect(!!(!(v19 > v11)), 0)) {
            if (!(v11 > v19)) {
                return;
            }
            v20 = f32_fma(v17, *(float_u *)&g_14abbef4c, v19);
            *(float_u *)a2 = v20;
            if (!(v20 > v11)) {
                return;
            }
        } else {
            v21 = f32_fma(-(v19 * v16), *(float_u *)&g_14abbef4c, v19);
            v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
        }
    }
    *(float_u *)a2 = v11;
    return;
}

uint128_t sub_1450da2c0(struct s_1450da2c0_0 *a1)
{
    uint128_t xmm0;
    int32_t v1, v10, v19, v22, v24, v25;
    uint64_t v2, v13, v14, v15, v21;
    int8_t v3, v4;
    uint128_t v5, v11, v17;
    float v6, v16;
    void *v7, *v12, *v20;
    struct s_1450da2c0_32 *v8;
    struct s_1450da2c0_33 *v9;
    struct s_1450da2c0_34 *v18;
    struct s_1450da2c0_35 *v23;
    struct s_1450da2c0_36 *v26;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0x3f800000;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1450da490(v1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint8_t *)(v2 + 1320);
        if (v3 >= 0) {
            v4 = *(uint8_t *)(v2 + 1344);
            if (v4 > 0) {
                v5 = insert128(xmm0, as_u32((float)(int32_t)v3), 0, 32);
                v6 = (float)(int32_t)v4;
                return insert128(v5, as_u32(as_f32((uint32_t)v5) / v6), 0, 32);
            }
            return 0;
        }
    }
    v7 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        v8 = (struct s_1450da2c0_32 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v7)) + 24)), 17);
        if (v8 != NULL) {
            return v8->f0x88_32;
        }
    }
    v9 = (struct s_1450da2c0_33 *)sub_1450da500(a1);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9->f0x4_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v12 = (void *)v9->f0x8_64;
            v13 = ((uint64_t)v10 << 6) + ((uint64_t)v10 << 7);
            v14 = 0;
            v11 = 0;
            do {
                v15 = v14 + 192;
                v11 = v_fadd32x4((uint128_t)*(uint64_u *)(((char *)(v12)) + v14 + 164), v11);
                v14 = v15;
            } while (v13 != v14);
        }
        v16 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        v17 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v16) & insert128(v11, as_u32(as_f32((uint32_t)v11) / v16), 0, 32);
    } else {
        v18 = (struct s_1450da2c0_34 *)sub_1450da530(v1);
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v19 = v18->f0x74_32;
            v20 = (void *)v18->f0x78_64;
            v21 = sub_1437f4370(v19, v20);
            v22 = (uint32_t)sub_1437f43a0(v19, v20);
            if (v22 == 0) {
                v17 = 0;
            } else {
                v5 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)v21), 0, 32);
                v6 = (float)(int64_t)(uint64_t)v22;
                v17 = insert128(v5, as_u32(as_f32((uint32_t)v5) / v6), 0, 32);
            }
        } else {
            v23 = (struct s_1450da2c0_35 *)sub_144fa4e80(v1);
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                v24 = v23->f0x258_32;
                v25 = v23->f0x270_32;
                if (__builtin_expect(!!(((v24 != 0) & (v25 != 0)) != 0), 1)) {
                    return insert128(0x3f800000, as_u32(1.0f - (float)(int64_t)(uint64_t)v24 / (float)(int64_t)(uint64_t)v25), 0, 32);
                }
            }
            v26 = (struct s_1450da2c0_36 *)sub_144e7de50(a1, 0xffffffff);
            if (v26 == NULL) {
                v17 = 0x3f800000;
            } else if ((v26->f0x4_32 & 0x30000000) == 0x10000000) {
                v17 = 0;
            } else {
                v17 = 0x3f800000;
            }
        }
    }
    return v17;
}

void *sub_1450da490(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf409 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_1450da500(struct s_1450da500_0 *a1)
{
    struct s_1450da500_32 *v1;
    void *v2;

    v1 = (struct s_1450da500_32 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x110_64;
    }
    return v2;
}

void *sub_1450da530(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fc + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_1450da5a0(struct s_1450da5a0_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7;

    v1 = sub_1450da690(a1);
    ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, 0x1b4b4d5f,   &v2);
    sub_144ebeeb0(a1, 0x1b4b4d5f, v1);
    v3 = v_shuffle32x4(v1, v2, 0, 4, 2, 3);
    v4 = v_fmax_x86_32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    sub_144ebeeb0(a1, 0x5fae5781, v4);
    sub_144ebeeb0(a1, 0x827d2c45, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) * *(float_u *)&g_14abbef54);
    v5 = *(float_u *)&g_14abbef54;
    v6 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v7 = v5 * v6;
    return sub_144ebeeb0(a1, 0xd0c20a27, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), insert128(v1, as_u32(f32_fma(-v5, v6, -0.0f)), 0, 32), (uint128_t)as_u32(v7)));
}

float sub_1450da690(struct s_1450da690_0 *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_1450da690_32 *v3;
    uint128_t v4;
    struct s_144fe3410_0 *v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e6da50), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)((void *)a1)) + 432));
    }
    v3 = (struct s_1450da690_32 *)sub_144dd9c70(v2, 0x975ac445);
    if (v3 != NULL) {
        v4 = v3->f0x38d4_32;
    } else {
        v5 = (struct s_144fe3410_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v5 == NULL) {
            return 0.0f;
        }
        v4 = sub_144fe3410(v5);
    }
    return as_f32((uint32_t)v4) * 57.295776f;
}

void sub_1450da710(struct class_1465fb960 *a1)
{
    uint128_t xmm0;
    uint128_t v1, v3, v6;
    struct s_1450da710_32 *v2;
    uint32_t v4;
    struct s_1450da710_33 *v5;
    struct s_1450da710_34 *v7;
    float v8;
    uint128_t local_58;
    uint8_t local_48[12];

    if ((a1->f0x36c_8 & 4) == 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x9a867eb5, v1);
    v2 = (struct s_1450da710_32 *)a1->f0x290_64;
    if (__builtin_expect(!!((v2->f0x11cb_8 & 2) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2->f0x338_32;
        v3 = insert128(xmm0, as_u32((float)*(int32_u *)((v4 < v2->f0x330_16 ? (uint64_t)v4 * 20 + v2->f0x328_64 : 0) + 12)), 0, 32);
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x5ecf0334, v3);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xd6f7c194, (float)*(int32_u *)(a1->f0x290_64 + 4512));
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xa1691ffd, (float)(int32_t)(int8_t)a1->f0xac_8);
    v5 = ((struct class_1462e6510 *)(*(ptr_u *)(a1->f0x290_64 + 832)));
    if (v5 == NULL) {
        v6 = 0;
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xff64b33, v6); return;
    }
    v7 = (struct s_1450da710_34 *)sub_144dd1230(v5->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v6 = 0;
    } else if (v7->f0x14_32 == 0) {
        v6 = 0;
    } else {
        v8 = v7->f0x18_f32;
        if (__builtin_expect(!!(v8 > -100000000.0f), 1)) {
            local_58 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_58, local_48);
            v6 = (uint128_t)as_u32(f32_max_x86(v8 - *(float_u *)&local_48[8], 0.0f));
        } else {
            v6 = 0;
        }
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xff64b33, v6); return;
}

void sub_1450da860(struct s_1450da860_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v15, v17, v18, v19, v20, v21;
    void *v8;
    float v11, v12, v13, v14, v16;
    uint128_t local_b8;
    uint8_t local_a8[44];

    sub_1450daa50(a1);
    *(uint128_t *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[36] = 0x3f8000003f800000;
    local_b8 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1402094f0(&local_b8, ((struct s_140071ee0_34 *)(local_a8))) == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)&local_a8[16];
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_fmul32x4(v1, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v7 = v_fsub32x4(v2, v1);
    v8 = (void *)a5;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
    v14 = 1.0f - v13 / as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
    v15 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
    v16 = as_f32((uint32_t)v15) * *(float_u *)&local_a8[40];
    v17 = insert128(v15, as_u32(v16), 0, 32);
    v18 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa486d0)), v17);
    v19 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa48708)), v17);
    v20 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa48740)), v17);
    if (a4 != NULL) {
        *(float_u *)a4 = v16;
    }
    if (v8 != NULL) {
        *(float_u *)v8 = v13;
    }
    *(uint8_t *)a3 = as_f32((uint32_t)v18) > 0.0f;
    a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, as_f32((uint32_t)v18));
    v21 = a1->f0x8_64;
    a1->f0x8_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v21, v19, 4, 1, 2, 3), v_shuffle32x4(v21, v20, 0, 4, 2, 3)), v21, v_shuffle32x4(v19, v20, 0, 4, -1, -1));
    return;
}

void sub_1450daa50(struct s_1450daa50_0 *a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = *(uint32_u *)&g_14aa488f4;
    v2 = *(uint32_u *)&g_14aa48908;
    a1->f0x4_32 = 0;
    a1->f0x0_32 = (uint32_t)sub_1450daad0(v2, v1);
    a1->f0x8_32 = (uint32_t)sub_1450dab30(v2, v1);
    a1->f0xc_32 = (uint32_t)sub_1450dab90(v2, v1);
    return;
}

float sub_1450daad0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa46fa0)), a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa47320)), a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1450dab30(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa46fd8)), a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa47358)), a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1450dab90(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa47010)), a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa47390)), a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

uint64_t sub_1450dabf0(struct class_1465fb960 *a1, struct s_1450dabf0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v13;
    struct s_1450dabf0_32 *v3;
    struct s_1450dabf0_33 *v4;
    uint32_t v5;
    bool v6;
    uint128_t v7, v10, v12, v16;
    float v8, v9, v11;
    struct s_144dd9c90_0 *v14;
    struct s_1450dabf0_34 *v15;
    uint8_t local_6c[4];
    uint8_t local_68[16];

    sub_144dece10(local_6c, a2);
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_6c, *(uint16_u *)&local_6c[2]) != 0 || (a2->f0xe8_8 & 1) != 0), 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = (uint64_t)a1->vt->vf20;
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465fb960__vf20), 0)) {
        v3 = (struct s_1450dabf0_32 *)((fn_t)v2)(a1, 0);
    } else {
        v3 = (struct s_1450dabf0_32 *)class_1465fb960__vf20(a1, 0);
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (v1 == 0) {
            a1->vt->vf25(a1, local_68);
            sub_144dece80(((struct s_1401decb0_0 *)(local_6c)), local_68, 1);
            v1 = (uint8_t)sub_144d9d7a0(*(uint16_u *)local_6c, *(uint16_u *)&local_6c[2]);
        }
        v4 = NULL;
    } else {
        v4 = (struct s_1450dabf0_33 *)sub_1450dae70(v3);
        if (v1 == 0) {
            v5 = v3->f0xaf4_32;
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0), 0)) {
                v1 = 1;
            } else {
                v1 = v3->f0xbda_8;
            }
        }
    }
    v6 = (v1 & 1) != 0;
    if (v6) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x919521ac, v7);
    if (__builtin_expect(!!(v4 != NULL && v6), 0)) {
        v8 = *(float_u *)(g_149dbe338 + ((uint64_t)*(uint8_t *)&g_149dbe344 << 2));
        v9 = f32_min_x86(as_f32((uint32_t)sub_140209c20(((struct s_140209c20_0 *)(v4)))), v8);
        sub_144dece10(local_6c, a2);
        ((void (*)(FD_ANYARGS))sub_14025a090)(v4, local_6c,   &v10);
        v11 = as_f32((uint32_t)v10) + v4->f0xfc_f32;
        v12 = ~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x7004a252, v9 / v8);
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x38b4e176, v12);
    }
    v13 = (uint64_t)a1->vt->vf44__purecall;
    if (__builtin_expect(!!(v13 != (uint64_t)class_1465fb960__vf44), 0)) {
        v14 = (struct s_144dd9c90_0 *)((fn_t)v13)(a1);
    } else {
        v14 = ((struct class_146629d10 *)(((char *)((void *)a1)) + 336));
    }
    v15 = (struct s_1450dabf0_34 *)sub_144dd9c70(v14, 0xcff74a31);
    if (v15 != NULL) {
        if (v6) {
            v16 = sub_140209dd0(((struct s_1401a30f0_1 *)(*(uint64_u *)(v15->f0x48_64 + 16))));
        } else {
            v16 = 0;
        }
        ((float (*)(FD_ANYARGS))sub_140209670)(v15, v16, ~v1 & 1,   &v15);
    }
    return (uint64_t)v15;
}

void *class_1465fb960__vf25(struct class_1465fb960 *self, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)self)) + 304);
    return a2;
}

uint64_t sub_1450dae70(struct s_1450dae70_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xbd8_8 & 0x20) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16) != 0 || (a1->f0xbda_8 & 1) != 0), 0)) {
            return a1->f0xb08_64;
        }
    }
    return 0;
}

void sub_1450daec0(struct class_1465a9450 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v13;
    struct s_1450daec0_33 *v3, *v8;
    struct s_1450daec0_32 *v4;
    void *v7;
    struct s_1450daec0_34 *v9;
    uint8_t v10, v12;
    struct s_1450daec0_36 *v11;
    struct s_1450db240_1 *v14;
    struct s_1450daec0_35 *v15;
    int16_t v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_80[12];

    v1 = *(uint32_u *)&g_14ab75db8;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (!(v4 == NULL)) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (__builtin_expect(!!(v7 == NULL), 1)) {
                        v3 = NULL;
                    } else {
                        v8 = ((struct s_140001440_32 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32));
                        v3 = *(uint8_t *)(((char *)((void *)v8)) + 48) == 3 ? v8 : NULL;
                    }
                }
            }
        } else {
            v3 = NULL;
        }
    }
    v9 = (struct s_1450daec0_34 *)a1->f0xb0_64;
    if (__builtin_expect(!!((uint8_t)sub_1450db1b0(v9->f0x9c_32) != 0), 0)) {
        v10 = 1;
        if ((a1->f0x4e0_8 & 4) == 0 && (*(uint8_t *)&g_14ab75da8 & 8) == 0) {
            if ((((void *)v3 == v9) | (v3 == NULL)) != 0) {
                v10 = 0;
            } else {
                v11 = (struct s_1450daec0_36 *)sub_144dd30b0(v3->f0x9c_32);
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v11->f0x4e0_8 = v11->f0x4e0_8 | 1;
                    v10 = 0;
                }
            }
        }
    } else {
        v10 = 0;
    }
    v12 = a1->f0x4e0_8;
    if (__builtin_expect(!!((((v3 == NULL) | ~v12) & 1) == 0), 0)) {
        if (!((void *)v3 == v9)) {
            a1->f0x4e0_8 = v12 & 0xfe;
        } else {
            v10 = 1;
        }
    }
    v13 = (uint64_t)a1->vt->vf20;
    if (__builtin_expect(!!(v13 != (uint64_t)class_1465fb190__vf20), 0)) {
        v14 = (struct s_1450db240_1 *)((fn_t)v13)(a1, 0);
    } else {
        v14 = (struct s_1450db240_1 *)class_1465fb190__vf20((struct class_1465fb190 *)a1, 0);
    }
    if (v14 != NULL) {
        sub_1450db240(((struct s_1450db240_0 *)(local_80)), v14, a1->f0xa8_32);
        if (v10 != 0) {
            v10 = 1;
        } else {
            v10 = *(uint32_u *)&local_80[8];
        }
    }
    v15 = (struct s_1450daec0_35 *)sub_1452ccf50(v9);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
        ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
    }
    v16 = v15->f0x34c_16;
    if (v16 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v16) == 0x91641575) {
            v10 = 1;
            a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
            ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
        }
    }
    v17 = v15->f0x374_16;
    if (v17 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v17) == 0x91641575) {
            v10 = 1;
            a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
            ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
        }
    }
    v18 = v15->f0x39c_16;
    if (v18 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v18) == 0x91641575) {
            v10 = 1;
            a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
            ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
        }
    }
    v19 = v15->f0x3c4_16;
    if (v19 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v19) == 0x91641575) {
            v10 = 1;
            a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
            ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
        }
    }
    v20 = v15->f0x3ec_16;
    if (v20 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v20) == 0x91641575) {
            v10 = 1;
            a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
            ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
        }
    }
    v21 = v15->f0x414_16;
    if (v21 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v21) == 0x91641575) {
            v10 = 1;
            a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
            ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
        }
    }
    v22 = v15->f0x43c_16;
    if (v22 > -1) {
        if ((uint32_t)sub_145292680((uint32_t)v22) == 0x91641575) {
            v10 = 1;
        }
    }
    a1->f0xac_8 = (a1->f0x4e0_8 >> 1) & 1;
    ((struct class_1465fb190 *)(a1))->sub_1450d96b0(v10 & 1); return;
}

int32_t sub_1450db1b0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4, v6, v7;
    struct s_1450db1b0_32 *v3;
    struct s_1450db1b0_33 *v5;
    void *v8;

    v1 = sub_144e238f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_1450db1b0_32 *)sub_144f03110(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x50_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156)) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_1450db240(struct s_1450db240_0 *a1, struct s_1450db240_1 *a2, uint32_t a3)
{
    int16_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t local_1c;

    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_8 = 2;
    local_1c = 0;
    a1->f0xd_32 = 0xffffffff;
    a1->f0x11_8 = 2;
    a1->f0x12_32 = 0xffffffff;
    a1->f0x16_8 = 2;
    a1->f0x17_32 = 0xffffffff;
    a1->f0x1b_8 = 2;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_8 = 2;
    a1->f0x21_32 = 0xffffffff;
    a1->f0x25_8 = 2;
    a1->f0x26_32 = 0xffffffff;
    a1->f0x2a_8 = 2;
    a1->f0x2b_32 = 0xffffffff;
    a1->f0x2f_8 = 2;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_8 = 2;
    a1->f0x35_32 = 0xffffffff;
    a1->f0x39_8 = 2;
    a1->f0x3a_32 = 0xffffffff;
    a1->f0x3e_8 = 2;
    a1->f0x3f_32 = 0xffffffff;
    a1->f0x43_8 = 2;
    a1->f0x44_32 = 0xffffffff;
    a1->f0x48_8 = 2;
    a1->f0x49_32 = 0xffffffff;
    a1->f0x4d_8 = 2;
    a1->f0x4e_32 = 0xffffffff;
    a1->f0x52_8 = 2;
    a1->f0x53_32 = 0xffffffff;
    a1->f0x57_8 = 2;
    a1->f0x58_64 = 0xffffffff;
    if (a3 != -1) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(1, 5, a3))));
        if (local_1c != 0) {
            return;
        }
    }
    v1 = a2->f0x34c_16;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v1))));
    }
    v2 = a2->f0x374_16;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v2))));
    }
    v3 = a2->f0x39c_16;
    if (__builtin_expect(!!(v3 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v3))));
    }
    v4 = a2->f0x3c4_16;
    if (__builtin_expect(!!(v4 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v4))));
    }
    v5 = a2->f0x3ec_16;
    if (__builtin_expect(!!(v5 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v5))));
    }
    v6 = a2->f0x414_16;
    if (__builtin_expect(!!(v6 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v6))));
    }
    v7 = a2->f0x43c_16;
    if (__builtin_expect(!!(v7 != -1), 0)) {
        sub_1450db470(a1, &local_1c, ((struct s_1402e0870_1 *)(sub_140260900(0, 5, (uint32_t)v7))));
    }
    return;
}

void sub_1450db470(struct s_1450db470_0 *a1, void *a2, struct s_1450db470_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v8, v10, v12;
    struct s_1450db470_32 *v4;
    int32_t v5, v13, v14;
    void *v9, *v11;
    struct s_1450db470_33 *v15;
    uint8_t local_128[41];
    uint8_t local_fc[84];
    uint8_t local_a8[104];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = a3->f0x180_32;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_a8[96] = ((char *)((void *)a1)) + 12;
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_1450db470_32 *)(*(ptr_u *)(((char *)((void *)a3)) + (v2 << 3))));
        *(ptr_u *)&local_a8[88] = a3;
        if (v4 != NULL) {
            *(uint8_t *)local_a8 = 2;
            *(uint32_u *)&local_a8[1] = 0xffffffff;
            *(uint8_t *)&local_a8[5] = 2;
            *(uint32_u *)&local_a8[6] = 0xffffffff;
            *(uint8_t *)&local_a8[10] = 2;
            *(uint32_u *)&local_a8[11] = 0xffffffff;
            *(uint8_t *)&local_a8[15] = 2;
            *(uint32_u *)&local_a8[16] = 0xffffffff;
            *(uint8_t *)&local_a8[20] = 2;
            *(uint32_u *)&local_a8[21] = 0xffffffff;
            *(uint8_t *)&local_a8[25] = 2;
            *(uint32_u *)&local_a8[26] = 0xffffffff;
            *(uint8_t *)&local_a8[30] = 2;
            *(uint32_u *)&local_a8[31] = 0xffffffff;
            *(uint8_t *)&local_a8[35] = 2;
            *(uint32_u *)&local_a8[36] = 0xffffffff;
            *(uint8_t *)&local_a8[40] = 2;
            *(uint32_u *)&local_a8[41] = 0xffffffff;
            *(uint8_t *)&local_a8[45] = 2;
            *(uint32_u *)&local_a8[46] = 0xffffffff;
            *(uint8_t *)&local_a8[50] = 2;
            *(uint32_u *)&local_a8[51] = 0xffffffff;
            *(uint8_t *)&local_a8[55] = 2;
            *(uint32_u *)&local_a8[56] = 0xffffffff;
            *(uint8_t *)&local_a8[60] = 2;
            *(uint32_u *)&local_a8[61] = 0xffffffff;
            *(uint8_t *)&local_a8[65] = 2;
            *(uint32_u *)&local_a8[66] = 0xffffffff;
            *(uint8_t *)&local_a8[70] = 2;
            *(uint32_u *)&local_a8[71] = 0xffffffff;
            *(uint8_t *)&local_a8[75] = 2;
            *(uint64_u *)&local_a8[76] = 0xffffffff;
            *(uint8_t *)&local_128[40] = v4->f0xf0_8;
            *(uint64_u *)&local_128[32] = v4->f0xe8_64;
            *(uint8_t *)local_fc = 2;
            *(uint32_u *)&local_fc[1] = 0xffffffff;
            *(uint8_t *)&local_fc[5] = 2;
            *(uint32_u *)&local_fc[6] = 0xffffffff;
            *(uint8_t *)&local_fc[10] = 2;
            *(uint32_u *)&local_fc[11] = 0xffffffff;
            *(uint8_t *)&local_fc[15] = 2;
            *(uint32_u *)&local_fc[16] = 0xffffffff;
            *(uint8_t *)&local_fc[20] = 2;
            *(uint32_u *)&local_fc[21] = 0xffffffff;
            *(uint8_t *)&local_fc[25] = 2;
            *(uint32_u *)&local_fc[26] = 0xffffffff;
            *(uint8_t *)&local_fc[30] = 2;
            *(uint32_u *)&local_fc[31] = 0xffffffff;
            *(uint8_t *)&local_fc[35] = 2;
            *(uint32_u *)&local_fc[36] = 0xffffffff;
            *(uint8_t *)&local_fc[40] = 2;
            *(uint32_u *)&local_fc[41] = 0xffffffff;
            *(uint8_t *)&local_fc[45] = 2;
            *(uint32_u *)&local_fc[46] = 0xffffffff;
            *(uint8_t *)&local_fc[50] = 2;
            *(uint32_u *)&local_fc[51] = 0xffffffff;
            *(uint8_t *)&local_fc[55] = 2;
            *(uint32_u *)&local_fc[56] = 0xffffffff;
            *(uint8_t *)&local_fc[60] = 2;
            *(uint32_u *)&local_fc[61] = 0xffffffff;
            *(uint8_t *)&local_fc[65] = 2;
            *(uint32_u *)&local_fc[66] = 0xffffffff;
            *(uint8_t *)&local_fc[70] = 2;
            *(uint32_u *)&local_fc[71] = 0xffffffff;
            *(uint8_t *)&local_fc[75] = 2;
            *(uint32_u *)&local_fc[76] = 0xffffffff;
            v5 = v4->f0x144_32;
            *(uint32_u *)&local_fc[80] = v5;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = v4->f0xe8_32;
                v7 = v4->f0xec_32;
                rbx = (rbx & 0xffffffffffffff00) | v4->f0xf0_8;
            } else {
                v8 = (int64_t)v5 * 5;
                v9 = ((char *)((void *)v4)) + 244;
                v10 = 0;
                do {
                    v11 = ((char *)(v9)) + v10;
                    v12 = (uint64_t)local_128 + v10;
                    *(uint8_t *)(v12 + 48) = *(uint8_t *)(((char *)(v11)) + 4);
                    *(uint32_u *)(v12 + 44) = *(uint32_u *)v11;
                    v10 = v10 + 5;
                } while (v8 != v10);
                v13 = *(uint32_u *)&local_fc[80];
                v6 = *(uint32_u *)&local_128[32];
                v7 = *(uint32_u *)&local_128[36];
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_128[40];
                *(uint32_u *)&local_a8[80] = v13;
                if (v13 != 0) {
                    memcpy(local_a8, local_fc, (uint64_t)((int64_t)v13 * 5 - 5) / 5 * 5 + 5);
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)a2 == 0), 0)) {
                a1->f0x0_32 = v6;
                a1->f0x4_32 = v7;
                a1->f0x8_8 = rbx;
                v14 = *(uint32_u *)&local_a8[80];
                a1->f0x5c_32 = v14;
                if (v14 != 0) {
                    memcpy(((void *)(*(uint64_u *)&local_a8[96])), local_a8, (uint64_t)((int64_t)v14 * 5 - 5) / 5 * 5 + 5);
                }
            } else {
                if (v6 != 0) {
                    a1->f0x0_32 = v6;
                }
                if (v7 != 0) {
                    a1->f0x4_32 = v7;
                }
            }
            v15 = ((struct s_1402e0870_1 *)(*(ptr_u *)&local_a8[88]));
            *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
            v3 = v15->f0x180_32;
        }
        a3 = ((struct s_1402e0870_1 *)(*(ptr_u *)&local_a8[88]));
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

void sub_1450db7d0(struct s_1450db7d0_0 *a1)
{
    uint128_t xmm3;
    uint64_t v1, v6;
    struct s_1450db7d0_33 *v2;
    struct s_1450db7d0_34 *v3;
    uint128_t v4, v5;
    int32_t v7, v8, v9;
    struct s_1450db7d0_35 *v10;
    struct s_1450db7d0_37 *v11, *v14;
    float v12, v13;
    int32_t v15;

    if (a1->f0xa2_16 == 0xffff) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 312);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1451105f0), 0)) {
        v2 = (struct s_1450db7d0_33 *)((fn_t)v1)(a1);
        xmm3 = __clobbered_xmm3;
    } else {
        v2 = (struct s_1450db7d0_33 *)a1->f0xb0_64;
    }
    v3 = (struct s_1450db7d0_34 *)sub_14515d910(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        if ((int32_t)v3->f0x94_32 < 1) {
            v4 = 0;
            v5 = 0;
            sub_144ebeeb0(a1, 0x4902a842, v4);
            sub_144ebeeb0(a1, 0xfd077089, v5); return;
        }
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1450db7d0_35 *)(*(ptr_u *)(v3->f0x98_64 + (v6 << 3))));
            if (v10 == NULL) goto continue_b18;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 != -1) {
                    xmm3 = __clobbered_xmm3;
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    xmm3 = __clobbered_xmm3;
                }
            }
            v11 = (struct s_1450db7d0_37 *)v10->f0x1188_64;
            if (v11 == NULL) {
                v11 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            v12 = v11->f0x14_f32;
            v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
            if ((v10->f0x1198_8 & 0x10) != 0) {
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (__builtin_expect(!!(*(uint32_u *)&g_14a01fe48 != -1), 1)) {
                        xmm3 = __clobbered_xmm3;
                    } else {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        xmm3 = __clobbered_xmm3;
                    }
                }
                v14 = (struct s_1450db7d0_37 *)v10->f0x1188_64;
                if (v14 == NULL) {
                    v14 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
                }
                if (v14->f0x8_f32 > 0.0f) {
                    v7 = v7 + 1;
                    if (!(0.01f >= v13)) goto continue_b18;
                    v8 = v8 + 1;
                    v9 = v9 + 1;
                    goto continue_b18;
                }
            }
            if (0.01f >= v13) {
                v9 = v9 + 1;
            }
        continue_b18:
            v15 = v3->f0x94_32;
            v6 = v6 + 1;
        } while (v6 < (uint32_t)v15);
        if (v7 == 0) {
            v5 = 0;
        } else {
            v5 = insert128(xmm3, as_u32((float)(int64_t)(uint64_t)v8 / (float)(int64_t)(uint64_t)v7), 0, 32);
        }
        v4 = insert128(xmm3, as_u32((float)(int64_t)(uint64_t)v9 / (float)v15), 0, 32);
    }
    sub_144ebeeb0(a1, 0x4902a842, v4);
    sub_144ebeeb0(a1, 0xfd077089, v5); return;
}

void sub_1450dba90(struct class_1465a9450 *a1)
{
    struct s_1450dba90_32 *v1;
    float v2, v20;
    uint64_t v3, v12, v18, v24;
    struct s_144dd9c90_0 *v4;
    struct s_1450dba90_33 *v5;
    uint128_t v6, v7, v10, v14, v16, v17, v21, v22;
    struct s_1450dba90_34 *v8;
    struct s_1450dba90_36 *v9;
    uint32_t v11;
    struct s_1450dc0e0_0 *v13;
    struct s_1450dba90_35 *v15;
    struct s_1450dba90_39 *v19;
    struct s_1450dba90_38 *v23;
    uint8_t local_3d;
    uint8_t local_3c[4];

    v1 = (struct s_1450dba90_32 *)a1->f0xb0_64;
    if (v1 == NULL || a1->f0xa2_16 == 0xffff) {
        return;
    }
    v2 = (float)(int32_t)(uint32_t)(uint8_t)sub_144da28f0(v1->f0x9c_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x836bd219, v2);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xa1691ffd, v2);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xdb583619, (float)(int32_t)(uint32_t)(a1->f0x120_8 & 1));
    v3 = (uint64_t)a1->vt->vf44__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)sub_14504c120), 0)) {
        v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(a1);
    } else {
        v4 = ((struct class_146629d10 *)(((char *)((void *)a1)) + 304));
    }
    v5 = (struct s_1450dba90_33 *)sub_144dd9c70(v4, 0xf48be66a);
    if (v5 != NULL) {
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xae7d6358, (float)(int64_t)(uint64_t)v5->f0x11c_32);
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x6d21db11, (float)(int64_t)(uint64_t)v5->f0x118_32);
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x5712cb55, sub_1450dc2f0(v1));
    sub_144dece10(local_3c, v1);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_3c, *(uint16_u *)&local_3c[2]) != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0xbde9b2a5, v6);
    if (__builtin_expect(!!((uint8_t)sub_1450dbf00(v1, __noarg, __noarg, __noarg) != 0), 1)) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x67b5b64a, v7);
    v8 = (struct s_1450dba90_34 *)sub_144da6540(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_1450dba90_36 *)v8->f0x1078_64;
        if (v9 == NULL) {
            v10 = 0;
        } else if ((uint8_t)sub_1450a0e90(v9->f0x180_32) != 0) {
            v10 = 0;
        } else if (v9->f0x1a0_32 + v9->f0x1ac_32 == 0) {
            v10 = 0x3f800000;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x16755137, v10);
    local_3d = 0;
    v11 = a1->f0xa8_32;
    v12 = (uint64_t)a1->vt->vf20;
    if (v12 != (uint64_t)class_1465fb190__vf20) {
        v13 = (struct s_1450dc0e0_0 *)((fn_t)v12)(a1, 0);
    } else {
        v13 = (struct s_1450dc0e0_0 *)class_1465fb190__vf20((struct class_1465fb190 *)a1, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_1450dc0e0(v13, v11, &local_3d) != 0), 0)) {
        if (local_3d == 0) {
            v14 = 0;
        } else {
            v14 = 0x3f800000;
        }
    } else {
        v15 = (struct s_1450dba90_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (*(uint8_t *)&g_1499fc730 != 0) {
            v14 = 0x3f800000;
        } else if (v15 == NULL) {
            v14 = 0;
        } else if ((uint8_t)sub_144f14c70(v15->f0x14_32, 1) != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0;
        }
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x66778478, v14);
    ((uint128_t (*)(FD_ANYARGS))sub_1450dbf60)(a1->f0xb0_64,   &v16);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x8bae9c31, v16);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x758a1fda, a1->f0x4d4_f32 + a1->f0x4d0_f32);
    if ((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43) & 8) == 0) {
        v17 = 0;
    } else {
        v17 = 0x3f800000;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x39f3f833, v17);
    sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x297b861a, sub_1450dbea0(v1->f0x9c_32));
    v18 = ((uint64_t)(sub_1450dbe50(v1->f0x9c_32)));
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (struct s_1450dba90_39 *)sub_144df8430(((void *)(v18)));
        v20 = v19->f0x38_f32;
        if (v20 != 0.0f) {
            v21 = (uint128_t)as_u32(v19->f0x40_f32 / v20);
            sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x435cc943, v21);
        }
    } else {
        v22 = 0x3f800000;
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x435cc943, v22);
    }
    v23 = (struct s_1450dba90_38 *)a1->f0x2a8_64;
    if (v23 != NULL) {
        v24 = sub_1450dbe30(v23->f0x11_8);
        sub_144ebeeb0(((struct class_1465fb480 *)(a1)), 0x59000ab1, (uint32_t)v24);
    }
    return;
}

int32_t sub_1450dbe30(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 6) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461df9cc + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_1450dbe50(uint32_t a1)
{
    uint16_t v1;
    struct s_1450dbe50_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 68) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1450dbe50_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x448_64 + v2->f0x440_64);
        }
    }
    return NULL;
}

float sub_1450dbea0(uint32_t a1)
{
    struct s_1450dbea0_32 *v1;
    struct s_144e3fa80_0 *v2;
    uint128_t v3, v4;
    int32_t v5;

    v1 = (struct s_1450dbea0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144e3fa80_0 *)v1->f0x20_64;
        ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v2,   &v3);
        ((void (*)(FD_ANYARGS))sub_1450dbef0)(v2,   &v4);
        v5 = as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4));
    } else {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}

void sub_1450dbef0(struct s_1450dbef0_0 *a1)
{
    return;
}

int8_t sub_1450dbf00(struct s_1450dbf00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2, v4;
    struct s_144fe0120_1 *v3;

    v1 = sub_144da28f0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else {
            v1 = sub_144fe0120(a1, v3, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
            v4 = v1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}

uint128_t sub_1450dbf60(struct s_1450dbf60_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_38);
        if (__builtin_expect(!!((a1->f0xee_8 & 0x20) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0), 0)) {
            sub_144fbe900(v1, &local_28);
            local_38 = local_28;
        }
        sub_1450dc050(&local_28, a1, __noarg, __noarg);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    }
    return v2;
}

void sub_1450dc050(void *a1, struct s_1450dc050_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1450dc050_32 *v1;
    struct s_1450dc050_33 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t local_28;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1450dc050_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1450dc050_33 *)sub_1450021b0(v1->f0x688_64);
        if (v2 != NULL) goto L_b4;
    }
    v2 = (struct s_1450dc050_33 *)sub_1402096b0(a2, 0, 0, a4);
    if (v2 == NULL) {
        return;
    }
L_b4:
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)), 1)) {
        return;
    }
    v3 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v2->f0x9c_32, 28);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        local_28 = 0;
    } else {
        sub_144e40a00(v3, &local_28);
    }
    *(uint128_t *)a1 = local_28;
    return;
}

int8_t sub_1450dc0e0(struct s_1450dc0e0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1450dc270_0 *v1;
    uint64_t v2;
    struct s_1450dc270_0 *v3;
    int16_t v4, v5, v6, v7, v8, v9, v10;

    if (a2 != -1) {
        v1 = (struct s_1450dc270_0 *)sub_140209ae0(1, 16);
        if (v1 != NULL) {
            v2 = sub_1450dc270(v1, a2, a3);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
    }
    v3 = (struct s_1450dc270_0 *)sub_140209ae0(0, 16);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v4 = a1->f0x34c_16;
        if (v4 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v4, a3);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
        v5 = a1->f0x374_16;
        if (v5 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v5, a3);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
        v6 = a1->f0x39c_16;
        if (v6 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v6, a3);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
        v7 = a1->f0x3c4_16;
        if (v7 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v7, a3);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
        v8 = a1->f0x3ec_16;
        if (v8 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v8, a3);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        v9 = a1->f0x414_16;
        if (v9 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v9, a3);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        v10 = a1->f0x43c_16;
        if (v10 != -1) {
            v2 = sub_1450dc270(v3, (uint32_t)v10, a3);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    v2 = sub_1450dc270(v3, 0xffffffff, a3);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1450dc270(struct s_1450dc270_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_1450dc270_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1450dc270_33 *v5;
    struct s_1450dc270_34 *v6;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((struct s_1450dc270_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_1450dc270_32 *)v2->f0x190_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = v2->f0x188_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (int64_t)v3 + 1;
    do {
        v5 = ((struct s_1450dc270_33 *)(*(ptr_u *)(((char *)((void *)v2)) + (v4 << 3) - 8)));
        if (v5 == NULL) goto continue_1450dc2ce;
        v6 = (struct s_1450dc270_34 *)v5->f0xe0_64;
        if (v6 != NULL) {
            *(uint8_t *)a3 = (v6->f0x1_32 & 0x30) == 16;
            return 1;
        }
    continue_1450dc2ce:
        v4 = v4 - 1;
    } while (v4 > 1);
    return 0;
}

float sub_1450dc2f0(struct s_1450dc2f0_0 *a1)
{
    uint32_t v1, v12;
    struct s_1450dc2f0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint64_t v4;
    float v25;
    uint8_t local_98[64];

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1450dc2f0_32 *)sub_145007090(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    sub_144ef49b0(((void *)(sub_144fa1020(v1))), 2, local_98);
    v3 = *(uint128_t *)&local_98[48];
    v4 = v2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144e63cc0(v4) != 0), 0)) {
        v3 = v_fmuladd32x4(0, *(uint128_u *)local_98, v3);
    }
    v5 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v6 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 432), 4, 5, 2, 7), v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    if ((v_fcmp_une32x4(v_fmul32x4(v11, v9), 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v12 = 0;
    } else {
        v13 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 288), 4, 5, 2, 7), v5);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
        if ((v_fcmp_une32x4(v_fmul32x4(v18, v16), 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v12 = 0;
        } else {
            v19 = *(uint128_t *)&local_98[16];
            v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v11, v6), v19), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v13), v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
            v12 = as_u32(v25);
            if ((uint8_t)sub_144e63cc0(v4) != 0) {
                v12 = as_u32(v25 * 10.0f);
            }
        }
    }
    return as_f32(v12);
}

void sub_1450dc4c0(struct s_1450dc4c0_0 *a1)
{
    struct s_1450dc4c0_32 *v1, *v31;
    struct s_1450dc4c0_33 *v2;
    uint8_t v3, v14, v15, v27, v28, v30;
    struct s_1450dc4c0_34 *v4;
    struct s_1450dc4c0_35 *v5;
    uint64_t v6, v17, v19, v38, v40, v41, v47, v49, v50;
    uint32_t v7, v9, v10, v11, v12, v13, v20, v22, v23, v24, v25, v26, v53;
    struct s_1450dc4c0_36 *v8;
    void *v16, *v29, *v34, *v37, *v39, *v42, *v43, *v46, *v48, *v51;
    struct s_1450dc4c0_37 *v18;
    struct s_1450dc4c0_43 *v21;
    struct s_1450dc4c0_38 *v32;
    struct s_1450dc4c0_39 *v33;
    struct s_1450dc4c0_40 *v35;
    uint16_t v36, v45;
    struct s_1450dc4c0_41 *v44;
    struct s_1450dc4c0_42 *v52;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1450dc4c0_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450dc4c0_33 *)sub_144f3d090(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1450dc4c0_34 *)sub_1450e1520(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1450dc4c0_35 *)v4->f0x88_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0;
            } else {
                v7 = v5->f0x18_32;
                if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
                    v6 = 0;
                } else {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = v7 & 0x1ffff;
                    v9 = v7 & 0xfffe0000;
                    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
                    v12 = ~v11 & v8->f0x30_32;
                    v13 = v11 & 0x7fe0000;
                    v14 = v13 == v9;
                    v15 = v12 == 0;
                    if (__builtin_expect(!!(v12 != 0 || v13 != v9), 0)) {
                        if ((v15 & v14) != 1) {
                            v6 = 0;
                            goto L_b9;
                        }
                    }
                    v16 = (void *)v8->f0x0_64;
                    if (__builtin_expect(!!(v16 == NULL), 0)) {
                        v6 = 0;
                    } else {
                        v6 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v16)) + v10 * v8->f0x8_32 + 156))));
                    }
                }
            }
        L_b9:
            v17 = a1->f0x290_64;
            if (__builtin_expect(!!(v6 == v17), 0)) {
                v3 = 1;
            } else {
                v18 = (struct s_1450dc4c0_37 *)v4->f0xb0_64;
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    v19 = sub_14553bf20(v18->f0x18_32);
                } else {
                    v19 = 0;
                }
                v3 = v19 == v17;
            }
        }
    }
    v20 = a1->f0x298_32;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = v20 & 0x1ffff;
        v22 = v20 & 0xfffe0000;
        v24 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2));
        v25 = ~v24 & v21->f0x30_32;
        v26 = v24 & 0x7fe0000;
        v27 = v26 == v22;
        v28 = v25 == 0;
        if (v25 != 0 || v26 != v22) {
            if ((v28 & v27) != 1) goto L_b14;
        }
        v29 = (void *)v21->f0x0_64;
        v30 = (uint64_t)v2 == v23 * v21->f0x8_32 + (uint64_t)v29;
        if (v29 != NULL) {
            if ((v30 & v3) == 0) {
                sub_140e0d7f0(a1);
            }
        }
    }
L_b14:
    if (v3 == 0) {
        return;
    }
    v31 = (struct s_1450dc4c0_32 *)a1->f0x290_64;
    v32 = (struct s_1450dc4c0_38 *)v31->f0x28_64;
    if (v32 == NULL) {
        return;
    }
    v33 = (struct s_1450dc4c0_39 *)v32->f0x28_64;
    if (v33 == NULL) {
        return;
    }
    v34 = (void *)v33->f0x10_64;
    if ((*(uint8_t *)(((char *)(v34)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v34)) + 844) & 0x20) != 0) {
        v35 = (struct s_1450dc4c0_40 *)v31->f0x780_64;
        if (v35 != NULL) {
            *(uint128_t *)local_68 = 0;
            sub_1450dc900(a1, &local_68[8]);
            v36 = v35->f0x138_16;
            if (v36 != 0) {
                v37 = (void *)v35->f0x130_64;
                v38 = *(uint64_u *)&local_68[8];
                v39 = v37;
                v40 = (uint32_t)v36 << 4;
                do {
                    if (__builtin_expect(!!(*(uint64_u *)v39 == (uint64_t)a1 && *(uint64_u *)(((char *)(v39)) + 8) == v38), 0)) {
                        if ((((uint64_t)v39 - (uint64_t)v37) & 0x800000000) != 0) break;
                        goto L_b27;
                    }
                    v39 = ((char *)(v39)) + 16;
                    v40 = v40 - 16;
                } while (v40 != 0);
            }
            a1->f0x3e0_32 = 0;
            *(uint64_u *)&local_58[8] = 0;
            sub_1450dc900(a1, &local_58[8]);
            *(ptr_u *)local_58 = a1;
            if (__builtin_expect(!!(v36 == v35->f0x13a_16), 0)) {
                sub_140f0fba0(((struct s_140123730_33 *)(((char *)((void *)v35)) + 304)), (uint64_t)v36 + 16, v36);
                v41 = v35->f0x138_16;
            } else {
                v41 = v36;
            }
            v42 = (void *)v35->f0x130_64;
            v35->f0x138_16 = v41 + 1;
            *(uint128_u *)(((char *)(v42)) + ((uint32_t)(uint16_t)v41 << 4)) = *(uint128_u *)local_58;
            sub_140fc88d0(v35, ((struct s_140007b80_0 *)(local_58)));
        }
    L_b27:
        v43 = (void *)sub_1451cada0(v2->f0x9c_32);
        if (v43 == NULL) {
            return;
        }
        v44 = (struct s_1450dc4c0_41 *)sub_144f3a0f0(v43, 0, 0);
        if (v44 == NULL) {
            return;
        }
        *(uint128_t *)local_68 = 0;
        sub_1450dc910(a1, &local_68[8]);
        v45 = v44->f0x138_16;
        if (v45 != 0) {
            v46 = (void *)v44->f0x130_64;
            v47 = *(uint64_u *)&local_68[8];
            v48 = v46;
            v49 = (uint32_t)v45 << 4;
            do {
                if (__builtin_expect(!!(*(uint64_u *)v48 == (uint64_t)a1 && *(uint64_u *)(((char *)(v48)) + 8) == v47), 0)) {
                    if ((((uint64_t)v48 - (uint64_t)v46) & 0x800000000) != 0) break;
                    return;
                }
                v48 = ((char *)(v48)) + 16;
                v49 = v49 - 16;
            } while (v49 != 0);
        }
        a1->f0x3e4_32 = 0;
        *(uint64_u *)&local_48[8] = 0;
        sub_1450dc910(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        if (__builtin_expect(!!(v45 == v44->f0x13a_16), 0)) {
            sub_140f0fba0(((struct s_140123730_33 *)(((char *)((void *)v44)) + 304)), (uint64_t)v45 + 16, v45);
            v50 = v44->f0x138_16;
        } else {
            v50 = v45;
        }
        v51 = (void *)v44->f0x130_64;
        v44->f0x138_16 = v50 + 1;
        *(uint128_u *)(((char *)(v51)) + ((uint32_t)(uint16_t)v50 << 4)) = *(uint128_u *)local_48;
        sub_140fc88d0(v44, ((struct s_140007b80_0 *)(local_48)));
        v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v53 = (uint32_t)(((uint64_t)v2 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        a1->f0x298_32 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
    }
    return;
}

void *sub_1450dc900(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1404ea330;
    return a1;
}

void *sub_1450dc910(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1443e25e0;
    return a1;
}

void sub_1450dc920(struct class_1465a9450 *a1)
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
    struct s_144fc0710_0 *v1;
    uint32_t v2, v5, v7, v11, v30, v38;
    uint64_t v3, v10, v12, v13, v14, v16, v22, v23, v27, v37, v39;
    struct s_1450dc920_34 *v4;
    struct s_1450dc920_35 *v6;
    uint8_t v8;
    int32_t v9, v24, v35;
    struct s_1450dc920_36 *v15;
    struct s_1450dc920_37 *v17;
    struct s_1450dc920_38 *v18;
    float v19, v25, v29, v31, v32, v33, v34;
    bool v20;
    uint128_t v21;
    void *v26, *v40;
    struct s_1450dc920_32 *v28;
    int64_t v36;
    struct s_1450dc920_33 *v41, *v42;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];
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
    v1 = (struct s_144fc0710_0 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144fc0700(v1) != 0) {
            *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            v2 = (uint32_t)sub_14522cfb0(v1, local_a8, 6);
            if (v2 != 0) {
                v3 = 0;
                for (;;) {
                    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_48 + (v3 << 3) - 96)));
                    if (v4 != NULL) {
                        v5 = a1->f0x258_32;
                        if (v5 != 0) {
                            v6 = ((struct s_1450dc920_35 *)(*(ptr_u *)(a1->f0x250_64 + ((uint64_t)((uint32_t)(uint64_t)v4 % v5) << 3))));
                            if (v6 != NULL) {
                                do {
                                    if (__builtin_expect(!!((uint64_t)v4 == v6->f0x0_64), 1)) {
                                        v6->f0x18_8 = 1;
                                        goto L_b36;
                                    }
                                    v6 = (struct s_1450dc920_35 *)v6->f0x20_64;
                                } while (v6 != NULL);
                                if (v5 == 0) goto L_b41;
                            }
                            v7 = v5;
                            v8 = a1->f0x267_8 == 0;
                            goto L_b45;
                        }
                    L_b41:
                        v9 = (uint32_t)sub_1400f6200(10);
                        a1->f0x258_32 = v9;
                        a1->f0x250_64 = sub_144f97130(v9 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v9 << 3);
                        if (v9 != 0) {
                            v10 = 0;
                            do {
                                *(uint64_u *)(a1->f0x250_64 + (v10 << 3)) = 0;
                                v10 = v10 + 1;
                            } while ((uint32_t)v9 != v10);
                        }
                        a1->f0x267_8 = 1;
                        v7 = v9;
                        v8 = 0;
                    L_b45:
                        v11 = a1->f0x260_32 + 1;
                        a1->f0x260_32 = v11;
                        if (__builtin_expect(!!(v11 == v7 && v8 == 0), 0)) {
                            v12 = sub_1400f6200(v7);
                            sub_14225c580(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 592)), (uint32_t)v12);
                            v7 = a1->f0x258_32;
                        }
                        v13 = (uint64_t)((uint32_t)(uint64_t)v4 % v7) << 3;
                        v14 = a1->f0x250_64 + v13;
                        *(uint64_u *)&local_a8[56] = *(uint64_u *)v14;
                        v15 = (struct s_1450dc920_36 *)sub_144f97130(40);
                        if (v15 != NULL) {
                            v16 = *(uint64_u *)&local_a8[56];
                            v15->f0x0_64 = (uint64_t)v4;
                            *(uint128_u *)(((char *)((void *)v15)) + 8) = 0;
                            v15->f0x18_32 = 0;
                            v15->f0x20_64 = v16;
                        }
                        *(ptr_u *)v14 = v15;
                        v17 = ((struct s_1450dc920_37 *)(*(ptr_u *)(a1->f0x250_64 + v13)));
                        if (v4->f0x30_8 == 3 && v4->f0x20_64 != 0) {
                            v18 = (struct s_1450dc920_38 *)sub_140d457f0(((struct class_1462e68f0 *)(v4)));
                            if (v18 != NULL) {
                                v19 = v18->f0x14_f32;
                                v20 = f32_unordered(v19, -1.0f);
                                if (__builtin_expect(!!(f32_lessgreater(v19, -1.0f) || v20), 0)) {
                                    v21 = (uint128_t)as_u32(v19);
                                    goto L_b52;
                                }
                            }
                            v21 = sub_140d45590(v4);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1409a44e0)(v4,   &v21);
                        }
                    L_b52:
                        v17->f0x18_8 = 1;
                        v17->f0x8_32 = v21;
                        v17->f0xc_32 = v21;
                        v17->f0x10_f32 = f32_fma(as_f32((uint32_t)v21) * -0.01f, *(float_u *)(g_1499f7878 + ((uint64_t)*(uint8_t *)&g_1499f7884 << 2)), as_f32((uint32_t)v21));
                        v17->f0x14_32 = *(uint32_u *)(g_1499f7868 + ((uint64_t)*(uint8_t *)&g_1499f7874 << 2));
                    }
                L_b36:
                    v3 = v3 + 1;
                    if (v3 == v2) break;
                }
            }
        }
    }
    v22 = (uint64_t)(((int64_t)(int32_t)a1->f0x260_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v23 = (uint64_t)local_a8 - v22;
    v24 = a1->f0x258_32;
    if (v24 < 1) {
        v25 = 0.0f;
        a1->f0x4d4_f32 = v25;
        return;
    }
    v26 = (void *)a1->f0x250_64;
    v27 = 0;
    for (;;) {
        v28 = ((struct s_1450dc920_32 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
        if (v28 != NULL) break;
        v27 = v27 + 1;
        if (__builtin_expect(!!((uint64_t)v24 == v27), 1)) {
            v25 = 0.0f;
            a1->f0x4d4_f32 = v25;
            return;
        }
    }
    v29 = *(float_u *)&g_14abbef4c;
    v25 = 0.0f;
    v30 = 0;
    do {
        if (__builtin_expect(!!(v28->f0x18_8 != 1), 0)) {
            *(uint64_u *)(v23 + ((uint64_t)v30 << 3)) = v28->f0x0_64;
            v30 = v30 + 1;
        } else {
            v31 = v28->f0xc_f32;
            v32 = v28->f0x10_f32;
            if (v31 != v32) {
                v33 = f32_max_x86(v32, v31 + v29 * (v32 - v28->f0x8_f32) / v28->f0x14_f32);
                v28->f0xc_f32 = v33;
                v34 = v33;
            } else {
                v34 = v31;
            }
            v28->f0x18_8 = 0;
            v25 = v34 + v25;
        }
        v28 = (struct s_1450dc920_32 *)v28->f0x20_64;
        if (v28 != NULL) continue;
        v35 = v27 + 1;
        if (v35 >= v24) continue;
        v36 = (int64_t)v35 + 1;
        for (;;) {
            v28 = ((struct s_1450dc920_32 *)(*(ptr_u *)(((char *)(v26)) + (v36 << 3) - 8)));
            if (v28 != NULL) break;
            if (v36 < v24) {
                v36 = v36 + 1;
            } else {
                break;
            }
        }
        v27 = v36 - 1;
    } while (v28 != NULL);
    if (v30 == 0) {
        a1->f0x4d4_f32 = v25;
        return;
    }
    v37 = 0;
    for (;;) {
        v38 = a1->f0x258_32;
        if (v38 != 0) {
            v39 = *(uint64_u *)(v23 + (v37 << 3));
            v40 = (void *)(a1->f0x250_64 + ((uint64_t)((uint32_t)v39 % v38) << 3));
            v41 = ((struct s_1450dc920_33 *)(*(ptr_u *)v40));
            if (v41 != NULL) {
                if (v39 != v41->f0x0_64) {
                    for (;;) {
                        v42 = (struct s_1450dc920_33 *)v41->f0x20_64;
                        if (v42 == NULL) goto L_b27;
                        if (v39 == v42->f0x0_64) {
                            v40 = ((char *)((void *)v41)) + 32;
                            v41 = v42;
                            break;
                        }
                        v41 = v42;
                    }
                }
                *(uint64_u *)v40 = v41->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 40);
                a1->f0x260_32 = a1->f0x260_32 - 1;
            }
        }
    L_b27:
        v37 = v37 + 1;
        if (v37 == v30) break;
    }
    a1->f0x4d4_f32 = v25;
    return;
}

uint64_t sub_1450dcd50(struct s_1450dcd50_0 *a1)
{
    struct s_1450dcd50_33 *v1;
    uint64_t v2, v22, v24, v25, v26, v27, v28, v33;
    struct s_144dd9c90_0 *v3;
    struct s_1450dcd50_34 *v4;
    uint32_t v5, v13, v23, v29, v32, v34;
    float v6, v9, v14, v20, v31, v38;
    uint128_t v7, v8, v16, v17, v18, v19, v21, v37, v39, v40;
    int32_t v10, v12;
    int64_t v11;
    struct s_1450dcd50_35 *v15;
    struct s_1450dcd50_37 *v30;
    struct s_1450dcd50_38 *v35;
    uint8_t v36;
    struct s_1450dcd50_39 *v41;
    uint8_t local_148[80];
    uint8_t local_f8[32];

    v1 = (struct s_1450dcd50_33 *)a1->f0xb0_64;
    *(uint64_u *)&local_148[72] = 4;
    v2 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e6da50), 0)) {
        v3 = (struct s_144dd9c90_0 *)((fn_t)v2)(a1);
    } else {
        v3 = ((struct class_146629d10 *)(((char *)((void *)a1)) + 432));
    }
    if (sub_144dd9c70(v3, 0x975ac445) == 0) {
        v4 = (struct s_1450dcd50_34 *)sub_14515d910(v1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0.0f;
            v7 = 0;
            v8 = 0;
            v9 = 0.0f;
        } else {
            v10 = v4->f0x94_32;
            *(ptr_u *)&local_148[48] = v1;
            if (v10 < 1) {
                v5 = 0;
                v6 = 0.0f;
                v7 = 0;
                v8 = 0;
                v9 = 0.0f;
            } else {
                *(uint32_u *)&local_148[44] = 0;
                v11 = 0;
                v12 = v10;
                v13 = 0;
                v7 = 0;
                v8 = 0;
                v14 = 0.0f;
                v5 = 0;
                do {
                    v15 = ((struct s_1404edde0_33 *)(*(ptr_u *)(v4->f0x98_64 + (v11 << 3))));
                    if (v15 == NULL || (uint32_t)((int32_t)(int16_t)v15->f0x11a0_16 - 30) > 3) goto continue_b19;
                    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v15->f0x220_32, ((struct s_1400016d0_33 *)(v15->f0x290_64)), 0) == 0), 0)) {
                        if ((uint8_t)sub_14506c470(v4, (uint32_t)v11) == 0) goto L_b15;
                    }
                    v16 = *(uint128_t *)(((char *)((void *)v15)) + 2960);
                    v13 = v13 + 1;
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32(rsqrtss((uint32_t)v19));
                    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
                    v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)))), 0, 32);
                    v22 = ((uint64_t)(sub_1450dd260(a1, v15, 0)));
                    if (__builtin_expect(!!(v22 != 0), 1)) {
                        v23 = *(uint32_u *)&local_148[76];
                        v24 = (uint64_t)v23 << 3;
                        if (__builtin_expect(!!(v23 != 0), 0)) {
                            v25 = (uint64_t)local_f8;
                            v26 = v24;
                            do {
                                if (v22 != *(uint64_u *)v25) goto continue_1450dd18d;
                                v27 = v25 - (uint64_t)local_f8;
                                if ((v27 >> 34) & 1) break;
                                v28 = (uint64_t)local_148 + ((v27 >> 3) & 0x7fffffff) + 68;
                                *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
                                goto L_b15;
                            continue_1450dd18d:
                                v25 = v25 + 8;
                                v26 = v26 - 8;
                            } while (v26 != 0);
                        }
                        *(uint32_u *)&local_148[76] = v23 + 1;
                        *(uint64_u *)(local_148 + v24 + 80) = v22;
                        v29 = *(uint32_u *)&local_148[44];
                        *(uint32_u *)&local_148[44] = v29 + 1;
                        *(uint8_t *)(local_148 + v29 + 68) = 1;
                    }
                L_b15:
                    v14 = v14 + v15->f0x13d8_f32;
                    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v30 = (struct s_1450dcd50_37 *)v15->f0x1188_64;
                    if (v30 == NULL) {
                        v30 = ((struct s_1404edde0_35 *)(*(ptr_u *)&g_14a01fe40));
                    }
                    v31 = v30->f0x14_f32;
                    v12 = v4->f0x94_32;
                    v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), 0.31830987f * f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31))), 0, 32);
                    v5 = v5 + 1;
                continue_b19:
                    v11 = v11 + 1;
                } while (v11 < v12);
                v32 = *(uint32_u *)&local_148[76];
                v6 = (float)(int64_t)(uint64_t)v13;
                if (v32 == 0) {
                    v9 = v14;
                } else {
                    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[48]));
                    v33 = 0;
                    v34 = 0;
                    v35 = NULL;
                    for (;;) {
                        v36 = *(uint8_t *)(local_148 + v33 + 68);
                        if (v34 < v36) {
                            v34 = v36;
                            v35 = ((struct s_1404edde0_38 *)(*(ptr_u *)(local_148 + (v33 << 3) + 80)));
                        }
                        v33 = v33 + 1;
                        if (v32 == v33) {
                            v9 = v14;
                            goto L_b26;
                        }
                    }
                }
            }
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[48]));
        }
        v35 = NULL;
    L_b26:
        v37 = sub_145123850(a1);
        if (v5 == 0) {
            v38 = 0.0f;
        } else {
            v38 = 1.0f / (float)(int64_t)(uint64_t)v5;
        }
        sub_144ebeeb0(a1, 0x7512c7d6, v38 * v6);
        sub_144ebeeb0(a1, 0x4d7aa416, v7);
        sub_144ebeeb0(a1, 0xce5532ee, as_f32((uint32_t)v37) * as_f32((uint32_t)v7));
        sub_144ebeeb0(a1, 0xf8bdac83, v8);
        sub_144ebeeb0(a1, 0xda9a4375, as_f32((uint32_t)v37) * as_f32((uint32_t)v8));
        sub_144ebeeb0(a1, 0x991954e4, v38 * v9);
        ((void (*)(FD_ANYARGS))sub_1450dd3d0)(a1,   &v39);
        sub_144ebeeb0(a1, 0xe2ba4beb, v39);
        if (v35 == NULL) {
            sub_144ebeeb0(a1, 0x3fe9c085, 0.1f);
            v40 = 0x3f800000;
        } else {
            sub_144ebeeb0(a1, 0x3fe9c085, v35->f0x20c_32);
            v40 = v35->f0x170_32;
        }
        sub_144ebeeb0(a1, 0x89d01626, v40);
    }
    v41 = (struct s_1450dcd50_39 *)sub_145048680(v1->f0x9c_32);
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        v41 = (struct s_1450dcd50_39 *)sub_144ebeeb0(a1, 0x4d4c6d05, v41->f0x54_32);
    }
    return (uint64_t)v41;
}

void *sub_1450dd260(void *a1, struct s_1450dd260_1 *a2, void *a3)
{
    uint64_t v1, v5, v6, v8;
    void *v2;
    struct s_1450dd260_32 *v3;
    uint32_t v4;
    struct s_144fbcfc0_1 *v7;

    v1 = ((uint64_t)(sub_1450dd360(a2->f0x120_64)));
    v2 = (void *)(v1 != 0 ? v1 : (uint64_t)a3);
    v3 = ((struct s_1414afa90_55 *)(*(ptr_u *)&g_14a9b33c0));
    v4 = v3->f0x10_16 & (uint32_t)a2->f0x128_16;
    if (__builtin_expect(!!(v4 >= v3->f0x18_32), 1)) {
        v5 = 0;
    } else {
        v5 = v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd7660(*(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v5 + 64), 4) != 0), 0)) {
        return sub_1450dd360(*(uint64_u *)&g_146d322c0);
    }
    v6 = sub_144fbcfc0(a2->f0xa0_32, ((struct s_1400016d0_33 *)(a2->f0x110_64)), 0);
    v7 = (struct s_144fbcfc0_1 *)a2->f0x110_64;
    if (__builtin_expect(!!(((v7 != NULL) & (uint8_t)v6) == 1), 1)) {
        v8 = ((uint64_t)(sub_145124ac0(v7, v2, a2->f0x118_64)));
    } else {
        if (a1 == NULL) {
            return v2;
        }
        if ((uint8_t)sub_1450dd390(a1) == 0) {
            return v2;
        }
        v8 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x10afb64f, 10)));
    }
    return (void *)(v8 != 0 ? v8 : (uint64_t)v2);
}

void *sub_1450dd360(uint16_t a1)
{
    void *v1;

    if (a1 == 0xffff || a1 >= *(uint16_u *)&g_149e8d7c8) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)a1 << 3));
    }
    return v1;
}

int8_t sub_1450dd390(void *a1)
{
    struct s_1450dd390_32 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e497d4 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_1450dd390_32 *)VCALL(a1, 20)(a1, 0);
    if (v1 != NULL) {
        if ((v1->f0xbd6_8 & 8) != 0) {
            return 0;
        }
        v1 = (struct s_1450dd390_32 *)sub_145037940(v1);
        if (v1 != NULL) {
            return 0;
        }
    }
    return 1;
}

void sub_1450dd3d0(struct s_1450dd3d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1450dd3d0_32 *v3;
    uint8_t local_1c[4];

    sub_144dece10(local_1c, ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    v1 = sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]);
    v2 = *(uint64_u *)(a1->f0x0_64 + 160);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146629a40__vf20), 0)) {
        v3 = (struct s_1450dd3d0_32 *)((fn_t)v2)(a1, 0);
    } else {
        v3 = (struct s_1450dd3d0_32 *)class_146629a40__vf20((struct class_146629a40 *)a1, 0);
    }
    if (((uint8_t)v1 | (v3 == NULL)) != 0 || (v3->f0xbd6_8 & 8) != 0) {
        return;
    }
    sub_1450cd320(); return;
}
