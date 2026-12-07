#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cf6530.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/game/network/network_1412347b0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/network/network_14186da10.h"
#include "americas/src/sub_story/game/network/network_141873e60.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88120.h"
#include "americas/src/sub_story/game/physics/physics_1420ad100.h"
#include "americas/src/sub_story/game/peds/peds_142550630.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c2a0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/camera/camera_142bdc010.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_1451ab7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff370.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

struct class_146726980 *class_146726980::ctor(uint64_t a2, struct class_146726a90 *a3)
{
    struct s_1400746e0_0 *v1;
    uint64_t v2;
    uint16_t v3, v4, v5, v6, v7, v8;
    float v9, v10;
    uint8_t local_2c[4];

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(26, 0);
    this->vt = ((struct class_146726980_vtbl *)((void *)&g_146726980));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f80000000000000;
    this->f0x70_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f80000000000000;
    this->f0xa0_16 = 0;
    this->f0xc8_64 = a2;
    this->f0xd0_64 = (uint64_t)a3;
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 216)))->ctor_2();
    this->f0x110_8 = 0;
    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0xc8_64);
    sub_140b21fa0(((struct class_146720e30 *)(this)), v1);
    *(uint32_u *)local_2c = 0xffffffff;
    v2 = sub_1400746e0(v1, 0x3ec3bb37, local_2c);
    v3 = 0xffff;
    v4 = 0xffff;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v5 = v4;
    } else {
        v5 = *(uint16_u *)local_2c;
    }
    this->f0xb0_16 = v5;
    if ((uint8_t)sub_1400746e0(v1, 0xaf6f89c0, local_2c) == 0) {
        v6 = v4;
    } else {
        v6 = *(uint16_u *)local_2c;
    }
    this->f0xb2_16 = v6;
    if ((uint8_t)sub_1400746e0(v1, 0x3314f242, local_2c) == 0) {
        v7 = v4;
    } else {
        v7 = *(uint16_u *)local_2c;
    }
    this->f0xb4_16 = v7;
    if ((uint8_t)sub_1400746e0(v1, 0xafce3373, local_2c) == 0) {
        v8 = v4;
    } else {
        v8 = *(uint16_u *)local_2c;
    }
    this->f0xb6_16 = v8;
    if ((uint8_t)sub_1400746e0(v1, 0xd1bd2d01, local_2c) != 0) {
        v4 = *(uint16_u *)local_2c;
    }
    this->f0xb8_16 = v4;
    if ((uint8_t)sub_1400746e0(v1, 0x364e7f26, local_2c) != 0) {
        v3 = *(uint16_u *)local_2c;
    }
    this->f0xba_16 = v3;
    this->f0xf0_32 = 0;
    this->f0x10c_8 = 0;
    this->f0x104_64 = 0;
    v9 = *(float_u *)&g_14abbecf8;
    this->f0xf8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v9, 1000.0f)), 0, 32), 0x447a0000);
    v10 = *(float_u *)&g_14abbecfc;
    this->f0xfc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v10, 1000.0f)), 0, 32), 0x447a0000);
    this->f0x100_32 = 1;
    this->f0xf4_32 = 0;
    this->f0xbc_64 = 0xffffffffffffffff;
    this->f0x111_8 = 0;
    return this;
}

struct class_146726980 *class_146726980::deleting_dtor(uint32_t a2)
{
    struct s_144cf6750_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_146726980_vtbl *)((void *)&g_146726980));
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbece0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146726980::vf8()
{
    float v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t v4;

    if (this->f0xd0_64 == 0) {
        return;
    }
    if (this->f0x111_8 != 1) {
        return;
    }
    sub_144cf68c0(this);
    v1 = this->f0xf4_f32;
    if (v1 != 1.0f) {
        if (v1 != 0.0f && (this->f0xe8_8 != 0 || this->f0xe9_8 == 1)) {
            v2 = sub_1400fac80(((char *)((void *)this)) + 216, v1);
        } else {
            v2 = (uint128_t)as_u32(v1);
        }
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    if (0.0f >= as_f32((uint32_t)v2)) {
        v3 = this->f0xd0_64 + 88;
        v4 = *(uint8_t *)v3;
        if ((v4 & 1) != 0) {
            *(uint8_t *)v3 = v4 | 2;
        }
    }
    return;
}

void sub_144cf68c0(struct s_144cf68c0_0 *a1)
{
    struct s_144cf68c0_32 *v1;
    uint8_t v2, v4;
    void *v3, *v5;

    if (a1->f0x110_8 != 0) {
        return;
    }
    v1 = (struct s_144cf68c0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x58_8;
    v3 = (void *)sub_144d9fa40(*(uint32_u *)(a1->f0xc8_64 + 156));
    if (v3 == NULL) {
        v4 = v2 & 1;
    } else {
        v4 = v2 | (sub_145146ef0(v3, 0xa16cffc5, 0, 1) != 0);
    }
    v5 = ((char *)((void *)a1)) + 216;
    a1->f0x100_32 = (uint32_t)(uint8_t)~v4 & 1;
    a1->f0xf0_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_145305f90(((struct s_140b70680_0 *)(v5)));
    a1->f0x110_8 = 1;
    return;
}

int8_t sub_144cf6960(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v17;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    local_88 = 0;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    local_98 = 0;
    v4 = *(uint128_t *)a1;
    local_58 = *(uint128_t *)a2;
    v5 = *(uint128_t *)v1;
    local_48 = v4;
    local_68 = v3;
    local_78 = v5;
    if ((uint8_t)sub_144cf6af0(&local_48, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(&local_98))) != 0) {
        v6 = v_fsub32x4(v4, local_88);
        v7 = local_98;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fneg32x4(v6));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        if ((v_fcmp_uge32x4(v2, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v16 = v_fadd32x4(v10, v4);
            v17 = (void *)a6;
            v18 = v_fmuladd32x4(v2, v2, v_fneg32x4(v_fmul32x4(v15, v15)));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), v7);
            *(uint128_t *)v17 = v_fadd32x4(v20, v16);
            *(uint128_t *)(((char *)(v17)) + 16) = v_fsub32x4(v16, v20);
            return 1;
        }
    }
    return 0;
}

int8_t sub_144cf6af0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = movemask32x4(v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v12));
    if (v13 == 0) {
        v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = rsqrtps(v12);
        v21 = rcpps(v12);
        *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fmuladd32x4(v15, v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v14, v6)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v14), v7, v_fmul32x4(v15, v5)))));
        *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v9);
    }
    return (uint8_t)v13 == 0;
}

struct class_146726a90 *class_146726a90::ctor()
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->ctor(26);
    this->vt = ((struct class_146726a90_vtbl *)((void *)&g_146726a90));
    this->f0x60_64 = 0;
    return this;
}

struct class_146726a90 *class_146726a90::deleting_dtor(uint32_t a2)
{
    struct s_144cf6c70_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbed10));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146726a90::vf18()
{
    if (this->f0x50_64 != 0) {
        if ((this->f0x58_8 & 2) != 0) {
            this->vt->vf29(this);
            this->f0x58_8 = this->f0x58_8 & 0xfd;
        }
    }
    return;
}

int8_t class_146726a90::vf28()
{
    struct s_144cf6d70_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6, v11;
    uint32_t v7;
    void *v9;
    struct class_146726980 *v10, *v13;

    if (__builtin_expect(!!(this->f0x60_64 != 0), 0)) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbece0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            return 0;
        }
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 != v5) {
            v2 = v6 ? v2 : v5;
        } else {
            break;
        }
    }
    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v8 = v1->f0x28_64 + v3;
    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
    v9 = (void *)v1->f0x0_64;
    v10 = ((struct class_146726980 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
    v11 = v9 == NULL;
    if (v11 || v1->f0x18_64 == 0) {
        if (v11) {
            return 0;
        }
    } else {
        sub_14004c030(v1, v10);
    }
    ((struct class_146726980 *)(v10))->ctor(this->f0x60_64, this);
    v12 = this->f0x40_64;
    *(uint64_u *)(((char *)((void *)v10)) + 64) = v12;
    v13 = (struct class_146726980 *)this->f0x50_64;
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1,   &v12);
    }
    this->f0x50_64 = (uint64_t)v10;
    return 1;
}

uint64_t sub_144cf6e40(struct s_140b21df0_0 *a1, struct s_144cf6e40_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_28;

    local_28 = a3;
    if ((uint8_t)sub_140b21e50(26, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 24, 1);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cf6f10(a2);
        sub_140b21df0(a1, v1, 24, 1);
        if (v1 != NULL) {
            sub_145476200(&g_14abbed18, a1, a2, &local_28, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cf6f10(struct s_144cf6f10_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cf6f10_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbed10));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146726a90 *)((struct class_146726a90 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}

uint64_t sub_144cf7070(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbed18 + (uint64_t)a1 * 40 + 8);
}

uint64_t sub_144cf7090(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbed18 + (uint64_t)a1 * 40 + 16);
}

int8_t sub_144cf70b0(uint16_t a1)
{
    return *(uint8_t *)(*(uint64_u *)&g_14abbed18 + (uint64_t)a1 * 40);
}

uint64_t sub_144cf70d0(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbed18 + (uint64_t)a1 * 40 + 24);
}

int32_t class_146726d30__vf5(void)
{
    return 3136;
}

void sub_144cf7100(void *a1, uint32_t a2, float a3, float a4)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = ((char *)(a1)) + (v1 << 2);
    *(float_u *)v2 = a3;
    *(float_u *)(((char *)(v2)) + 8) = a4;
    *(uint32_u *)(((char *)(v2)) + 16) = 0;
    *(uint8_t *)(((char *)(a1)) + v1 + 24) = 1;
    return;
}

uint64_t sub_144cf7120(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbed68 + (uint64_t)a1 * 40 + 8);
}

uint64_t sub_144cf7140(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbed68 + (uint64_t)a1 * 40 + 16);
}

int8_t sub_144cf7160(uint16_t a1)
{
    return *(uint8_t *)(*(uint64_u *)&g_14abbed68 + (uint64_t)a1 * 40);
}

uint64_t sub_144cf7180(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbed68 + (uint64_t)a1 * 40 + 24);
}

int32_t class_146726e60::vf13(struct class_146699e40 *a2)
{
    if (this->f0x50_64 == 0) {
        this->f0x50_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    }
    return sub_141727580(this, a2);
}

void sub_144cf71e0(void *a1, struct s_14186db00_0 *a2, uint128_t a3, uint8_t a4)
{
    void *v1, *v3, *v4, *v20;
    uint16_t v2;
    uint64_t v5, v13;
    float v6, v14, v15;
    v256_t v7, v8, v17, v18, v19, v21, v22;
    uint128_t v9, v10, v11, v12, v16;
    uint8_t local_68[60];

    v1 = ((char *)(a1)) + ((uint32_t)(a4 ^ 1) << 4);
    v2 = *(uint16_u *)(((char *)(v1)) + 8);
    v3 = *(ptr_u *)v1;
    if (v2 != 0) {
        v4 = v3;
        v5 = 0;
        do {
            v6 = *(float_u *)v4;
            if (1e-6f > as_f32(as_u32(v6 - as_f32((uint32_t)a3)) & 0x7fffffff)) {
                v7 = *(v256_u *)(((char *)(v4)) + 4);
                v8 = *(v256_u *)(((char *)(v4)) + 32);
                v9 = trunc128_256(v8);
                v10 = extract128_256(v8, 128);
                v11 = trunc128_256(v7);
                v12 = extract128_256(v7, 128);
                goto L_b11;
            }
            if (!(v6 > as_f32((uint32_t)a3))) goto continue_144cf7234;
            if (v5 != 0) {
                v13 = ((uint64_t)(uint32_t)v5 << 6) + (uint64_t)v3;
                if (v13 != 64) {
                    v14 = *(float_u *)(v13 - 64);
                    v15 = (as_f32((uint32_t)a3) - v14) / (v6 - v14);
                    v16 = insert128(a3, as_u32(v15), 0, 32);
                    *(v256_u *)(((char *)((void *)a2)) + 28) = *(v256_u *)(v13 - 32);
                    *(v256_u *)a2 = *(v256_u *)(v13 - 60);
                    sub_14186db00(a2, insert128(0x3f800000, as_u32(1.0f - v15), 0, 32));
                    v17 = *(v256_u *)(((char *)(v4)) + 4);
                    *(v256_u *)&local_68[28] = *(v256_u *)(((char *)(v4)) + 32);
                    *(v256_u *)local_68 = v17;
                    sub_14186db00(((struct s_14186db00_0 *)(local_68)), v16);
                    sub_14186db40(a2, ((struct s_14186db00_0 *)(local_68)));
                    return;
                }
            }
            v18 = *(v256_u *)(((char *)(v3)) + 4);
            v19 = *(v256_u *)(((char *)(v3)) + 32);
            v9 = trunc128_256(v19);
            v10 = extract128_256(v19, 128);
            v11 = trunc128_256(v18);
            v12 = extract128_256(v18, 128);
            goto L_b11;
        continue_144cf7234:
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 64;
        } while (v2 != v5);
    }
    v20 = ((char *)(v3)) + ((uint64_t)((uint32_t)v2 - 1) << 6);
    v21 = *(v256_u *)(((char *)(v20)) + 4);
    v22 = *(v256_u *)(((char *)(v20)) + 32);
    v9 = trunc128_256(v22);
    v10 = extract128_256(v22, 128);
    v11 = trunc128_256(v21);
    v12 = extract128_256(v21, 128);
L_b11:
    *(v256_u *)(((char *)((void *)a2)) + 28) = concat256_128(v10, v9);
    *(v256_u *)a2 = concat256_128(v12, v11);
    return;
}

uint64_t class_146726fe0::vf13()
{
    uint64_t v1;
    struct class_146726e60 *v2;

    v1 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    this->f0x60_64 = v1;
    v2 = (struct class_146726e60 *)this->f0x50_64;
    if (v2 == NULL) {
        return v1;
    }
    return v2->vt->vf13(v2);
}

void class_146726fe0::vf14()
{
    struct class_146726e60 *v1;

    v1 = (struct class_146726e60 *)this->f0x50_64;
    if (v1 != NULL) {
        v1->vt->vf14(v1);
    }
    this->f0x74_8 = this->f0x74_8 & 0xfe;
    return;
}

uint64_t sub_144cf7390(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbede0 + (uint64_t)a1 * 40 + 8);
}

uint64_t sub_144cf73b0(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbede0 + (uint64_t)a1 * 40 + 16);
}

int8_t sub_144cf73d0(uint16_t a1)
{
    return *(uint8_t *)(*(uint64_u *)&g_14abbede0 + (uint64_t)a1 * 40);
}

uint64_t sub_144cf73f0(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbede0 + (uint64_t)a1 * 40 + 24);
}

struct class_146727170 *class_146727170::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(16, 0);
    this->vt = ((struct class_146727170_vtbl *)((void *)&g_146727170));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 141) = 0;
    this->f0x9d_8 = this->f0x9d_8 & 0xfe;
    return this;
}

struct class_146727170 *class_146727170::deleting_dtor(uint32_t a2)
{
    struct s_144cf7480_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbedf0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_140057c80_38 *class_146727170::vf6(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v3, v6, v7;
    struct s_144cf7550_32 *v2;
    struct s_144cf7550_33 *v4;
    struct s_144cf7550_34 *v5;
    void *v8;
    int16_t v9;
    struct s_144cf7550_35 *v10;
    struct s_144cf7550_16 *v11;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    sub_1408a9fb0(a2, 5);
    v1 = this->f0x94_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v2);
    v2->f0x1c_32 = v1;
    v3 = this->f0x94_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 2,   &v4);
    v4->f0x24_32 = v3;
    v4->f0x10_16 = 3;
    v5 = (struct s_144cf7550_34 *)this->f0x28_64;
    local_34 = 0;
    local_38 = 0;
    local_3c = 0xffffffff;
    if ((uint8_t)sub_140047dc0(v5, this->f0x94_32, &local_3c) == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)v5->f0x40_64;
        v9 = *(uint16_u *)(((char *)(v8)) + ((int64_t)*(int16_u *)(((char *)(v8)) + ((int64_t)(int32_t)local_3c << 1)) << 1));
        sub_1405f0b70(v5, (uint32_t)v9, &local_38);
        sub_1405f0b70(v5, (uint32_t)*(int16_u *)(((char *)(v8)) + ((int64_t)v9 << 1)), &local_34);
        v6 = local_34;
        v7 = local_38;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v10);
    v10->f0x1c_32 = v6;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v11);
    v11->f0x1c_32 = v7;
    return v11;
}

uint64_t class_146727170::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144cf7650_32 *v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v23, *v25, *v26,
        *v27;
    uint8_t v4, v11, v14, v17, v20, v24;
    uint32_t v22;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_144cf7650_32 *)sub_1453d8fb0(v1, 2);
    if ((v2->f0x12_8 & 0x20) != 0) {
        v2 = (struct s_144cf7650_32 *)sub_1453d8fb0(v1, 0);
        if ((v2->f0x12_8 & 0x20) != 0) {
            v3 = ((char *)(a2)) + 512;
            v4 = *(uint8_t *)v3;
            v5 = ((char *)(a2)) + ((uint64_t)v4 << 3);
            *(uint32_u *)v5 = 0;
            *(uint8_t *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 6;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfc;
            v7 = ((char *)(a2)) + 515;
            *(uint8_t *)(((char *)(v5)) + 5) = *(uint8_t *)v7;
            v8 = ((char *)(a2)) + 513;
            *(uint8_t *)v8 = *(uint8_t *)v8 + 1;
            v9 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v4 + 1) << 3);
            *(uint32_u *)v9 = 0;
            *(uint8_t *)(((char *)(v9)) + 4) = 6;
            v10 = ((char *)(v9)) + 6;
            *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfc) | 2;
            v11 = *(uint8_t *)v7;
            *(uint8_t *)(((char *)(v9)) + 5) = v11;
            *(uint8_t *)v7 = v11 + 1;
            v12 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v4 + 2) << 3);
            *(uint32_u *)v12 = 1;
            *(uint8_t *)(((char *)(v12)) + 4) = 4;
            v13 = ((char *)(v12)) + 6;
            *(uint8_t *)v13 = (*(uint8_t *)v13 & 0xfc) | 2;
            v14 = *(uint8_t *)v7;
            *(uint8_t *)(((char *)(v12)) + 5) = v14;
            *(uint8_t *)v7 = v14 + 1;
            v15 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v4 + 3) << 3);
            *(uint32_u *)v15 = 0x10002;
            *(uint8_t *)(((char *)(v15)) + 4) = 6;
            v16 = ((char *)(v15)) + 6;
            *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xfc) | 2;
            v17 = *(uint8_t *)v7;
            *(uint8_t *)(((char *)(v15)) + 5) = v17;
            *(uint8_t *)v7 = v17 + 1;
            v18 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v4 + 4) << 3);
            *(uint32_u *)v18 = 0x20003;
            *(uint8_t *)(((char *)(v18)) + 4) = 0;
            v19 = ((char *)(v18)) + 6;
            *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xfc) | 2;
            v20 = *(uint8_t *)v7;
            *(uint8_t *)(((char *)(v18)) + 5) = v20;
            *(uint8_t *)v7 = v20 + 1;
            v21 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v4 + 5) << 3);
            *(uint32_u *)v21 = 0x30004;
            *(uint8_t *)(((char *)(v21)) + 4) = 6;
            v22 = (uint32_t)v4 + 7;
            v23 = ((char *)(v21)) + 6;
            *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfc) | 2;
            v24 = *(uint8_t *)v7;
            *(uint8_t *)(((char *)(v21)) + 5) = v24;
            *(uint8_t *)v7 = v24 + 1;
            v25 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v4 + 6) << 3);
            *(uint32_u *)v25 = 0;
            *(uint8_t *)(((char *)(v25)) + 4) = 0;
            v26 = ((char *)(v25)) + 6;
            *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xfc) + 1;
            *(uint8_t *)(((char *)(v25)) + 5) = *(uint8_t *)v7;
            *(uint8_t *)v3 = v22;
            v27 = ((char *)(a2)) + 514;
            *(uint8_t *)v27 = *(uint8_t *)v27 + 1;
            v2 = (struct s_144cf7650_32 *)(uint64_t)v22;
        }
    }
    return (uint64_t)v2;
}

void class_146727170::vf8(struct class_146696f80 *a2)
{
    if (this->f0x9c_8 < 4) {
        sub_144cf92a0(this, a2); return;
    }
    this->f0x9d_8 = this->f0x9d_8 & 0xfe;
    return;
}

uint64_t class_146727170::vf10(uint64_t a2, uint16_t a3)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a3 == 0) {
        if ((this->f0x9d_8 & 1) == 0) {
            if ((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)(((char *)((void *)this)) + 80)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96)));
                return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
            }
        }
    }
    return v1;
}

uint64_t class_146727170::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_1404af9f0_34 *a4)
{
    if (a3 == 3) {
        sub_144cf8960(this, a4);
        return sub_144cf89f0(this, a2);
    }
    if (a3 == 2) {
        return sub_144cf8770(this, a2, a4);
    }
    if (a3 != 0) {
        return a3;
    }
    sub_144cf7e20(((struct s_14072e590_33 *)(this->f0x8_64)), this->f0x90_32, a2);
    return sub_144cf7f00(this, a2, a4);
}

uint64_t class_146727170::vf13(struct class_146699e40 *a2)
{
    this->f0x80_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return ((uint64_t)(sub_144cf79b0(this)));
}

int8_t class_146727170::vf17()
{
    struct s_144cf7940_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_144cf7940_32 *)this->f0x80_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x9c_8 = local_19;
    v2 = sub_1451461e0(v1);
    if ((uint8_t)v2 == 0) {
        if (this->f0x9c_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(((struct s_1400c9040_32 *)(this->f0x80_64)), 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
        v3 = 255;
    } else {
        v3 = 0;
    }
    this->f0x9c_8 = v3;
    return v2;
}

struct s_144cf79b0_16 *sub_144cf79b0(struct class_146727170 *a1)
{
    struct s_144cf79b0_32 *v1;
    struct s_140a62ee0_1 *v2;
    struct s_144ee2e80_0 *v3;
    void *v4;
    struct s_144cf79b0_33 *v5;
    struct s_144cf79b0_34 *v6;
    struct s_144cf79b0_35 *v7;
    struct s_144cf79b0_16 *v8;

    v1 = (struct s_144cf79b0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 0);
    if (v1 != NULL) {
        v1->f0x78_8 = 7;
        v1->f0x68_32 = 0;
        v1->f0x58_64 = 0;
    }
    v2 = (struct s_140a62ee0_1 *)sub_144cf7ad0();
    a1->f0x88_64 = (uint64_t)v2;
    v3 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v4 = (void *)a1->f0x18_64;
    v5 = (struct s_144cf79b0_33 *)sub_144ee2e80(v3, v4, 1);
    if (v5 != NULL) {
        sub_140a62ee0(((struct class_146675550 *)(v5)), v2);
        v5->f0x40_32 = 0;
        v5->f0x30_64 = 0;
        v3 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v4 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144cf79b0_34 *)sub_144ee2e80(v3, v4, 2);
    if (v6 != NULL) {
        v6->f0x78_8 = 9;
        v6->f0x68_32 = 0;
        v6->f0x58_64 = 0;
        v4 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_144cf79b0_35 *)sub_144ee2e80(v3, v4, 3);
    if (v7 != NULL) {
        v7->f0x78_32 = *(uint32_u *)&g_14abbee08;
        v7->f0x68_32 = 0;
        v7->f0x58_64 = 0;
        v4 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_144cf79b0_16 *)sub_144ee2e80(v3, v4, 4);
    if (v8 != NULL) {
        v8->f0x78_8 = 8;
        v8->f0x68_32 = 0;
        v8->f0x58_64 = 0;
    }
    return v8;
}

void *sub_144cf7ad0(void)
{
    struct s_144cf7ad0_32 *v1;
    struct class_1465a20c0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v23, v31;
    float v17, v18, v19, v20, v22, v24, v25, v27, v28, v30;
    struct s_14536c310_0 *v21;
    struct s_1420ad100_0 *v26;
    struct s_14536c310_0 *v29;
    uint32_t v32;
    uint128_t local_d8;
    uint8_t local_bc[100];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbee60)));
    v1 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14abbee58));
    if (v1 == NULL) {
        v2 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v2 != NULL) {
            ((struct class_1465a20c0 *)(v2))->ctor_3(2);
        }
        *(ptr_u *)&g_14abbee58 = v2;
        v3 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v3, v3), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v3, v3), u128(0x3f800000, 0x0));
        v5 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), 0x3f800000);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = u128(0x3f80000000000000, 0x0);
        } else {
            v11 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v6);
            v12 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7))), v_fadd32x4(v9, 0x3f800000), 0, 1, 2, 4);
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        }
        v18 = 0.017453292f * *(float_u *)&g_14abbee14;
        v17 = 0.017453292f * *(float_u *)&g_14abbee1c;
        *(uint64_u *)local_bc = 0;
        *(float_u *)&local_bc[8] = f32_min_x86(f32_max_x86(v17, 0.017453292f), 3.1241395f);
        v19 = 0.017453292f * *(float_u *)&g_14abbee18;
        *(uint64_u *)&local_bc[12] = 0;
        *(float_u *)&local_bc[20] = f32_min_x86(f32_max_x86(v19, 0.017453292f), 3.1241395f);
        *(uint64_u *)&local_bc[24] = 0;
        *(float_u *)&local_bc[32] = f32_min_x86(f32_max_x86(v18, 0.017453292f), 3.1241395f);
        v20 = 0.017453292f * *(float_u *)&g_14abbee20;
        *(uint32_u *)&local_bc[96] = 4;
        *(uint64_u *)&local_bc[36] = 0;
        *(float_u *)&local_bc[44] = f32_min_x86(f32_max_x86(v20, 0.017453292f), 3.1241395f);
        v21 = (struct s_14536c310_0 *)sub_141a08800(v2, 0x8e16d565, ((struct s_141a08800_2 *)(((char *)((void *)v2)) + 24)));
        v22 = 0.017453292f * *(float_u *)&g_14abbee10;
        v23 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)&g_14abbee0c), 0, 32);
        local_d8 = v10;
        sub_14536c320(v21, 2, 4, v23, v22, ((uint64_t)(local_bc)), ((uint64_t)(&local_d8)));
        v24 = 0.017453292f * *(float_u *)&g_14abbee14;
        *(uint64_u *)local_bc = 0;
        v25 = 0.017453292f * *(float_u *)&g_14abbee1c;
        v26 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbee58));
        *(float_u *)&local_bc[8] = f32_min_x86(f32_max_x86(v24, 0.017453292f), 3.1241395f);
        v27 = 0.017453292f * *(float_u *)&g_14abbee18;
        *(uint64_u *)&local_bc[12] = 0;
        *(float_u *)&local_bc[20] = f32_min_x86(f32_max_x86(v27, 0.017453292f), 3.1241395f);
        *(uint64_u *)&local_bc[24] = 0;
        *(float_u *)&local_bc[32] = f32_min_x86(f32_max_x86(v25, 0.017453292f), 3.1241395f);
        v28 = 0.017453292f * *(float_u *)&g_14abbee20;
        *(uint32_u *)&local_bc[96] = 4;
        *(uint64_u *)&local_bc[36] = 0;
        *(float_u *)&local_bc[44] = f32_min_x86(f32_max_x86(v28, 0.017453292f), 3.1241395f);
        v29 = (struct s_14536c310_0 *)sub_141a08800(v26, 0xea002a51, ((struct s_141a08800_2 *)(((char *)((void *)v26)) + 24)));
        v30 = 0.017453292f * *(float_u *)&g_14abbee10;
        v31 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)&g_14abbee0c), 0, 32);
        local_d8 = v10;
        sub_14536c320(v29, 2, 4, v31, v30, ((uint64_t)(local_bc)), ((uint64_t)(&local_d8)));
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14abbee58));
        if (v1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbee60)));
            return (void *)v1;
        }
    }
    v32 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbee60)));
    return (void *)v1;
}

void sub_144cf7e20(struct s_1453d8fb0_0 *a1, float a2, struct s_144cf7e20_2 *a3)
{
    void *v1;
    uint128_t v2, v3;
    struct s_144cf7e20_33 *v4;
    struct s_144cf7e20_34 *v5;
    int32_t v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)(sub_144e15690(((void *)(a3->f0x8_64))) + 56);
    v2 = (uint128_t)as_u32(a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (struct s_144cf7e20_33 *)sub_1453d8fb0(a1, 0);
    v5 = (struct s_144cf7e20_34 *)sub_1453d8fb0(a1, 2);
    local_48 = v3;
    v6 = v4->f0x18_32;
    sub_144cf9030(a3, (uint32_t)v6, ((struct s_140118050_0 *)(((char *)(v1)) + ((int64_t)v6 << 6))), &local_48);
    local_58 = v3;
    v7 = v5->f0x18_32;
    sub_144cf9030(a3, (uint32_t)v7, ((struct s_140118050_0 *)(((char *)(v1)) + ((int64_t)v7 << 6))), &local_58);
    local_68 = v3;
    v8 = v5->f0x1c_32;
    sub_144cf9030(a3, (uint32_t)v8, ((struct s_140118050_0 *)(((char *)(v1)) + ((int64_t)v8 << 6))), &local_68);
    local_78 = v3;
    v9 = v5->f0x20_32;
    sub_144cf9030(a3, (uint32_t)v9, ((struct s_140118050_0 *)(((char *)(v1)) + ((int64_t)v9 << 6))), &local_78);
    return;
}

int32_t sub_144cf7f00(struct class_146727170 *a1, struct s_144f64640_0 *a2, struct s_144cf7f00_2 *a3)
{
    struct s_144cf7f00_32 *v1;
    struct s_1453d8fb0_0 *v2;
    struct s_144cf7f00_33 *v3;
    struct s_144cf7f00_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;
    uint64_t v39;
    float v71;
    uint32_t v72;
    void *v74;
    uint8_t local_298[64];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_144cf7f00_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 1);
    v2 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v3 = (struct s_144cf7f00_33 *)sub_1453d8fb0(v2, 2);
    v4 = (struct s_144cf7f00_34 *)sub_1453d8fb0(v2, 0);
    v5 = *(uint32_u *)&g_14abbee08;
    sub_14545b7b0(a2, v3->f0x20_32, local_128);
    sub_14545b7b0(a2, v3->f0x1c_32, local_168);
    v6 = *(uint128_t *)&local_168[48];
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = *(uint128_t *)&local_128[48];
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9)));
    sub_145281cc0(a2, v4->f0x18_32, local_1e8);
    sub_145281cc0(a2, v3->f0x18_32, local_228);
    sub_145281cc0(a2, v3->f0x20_32, local_298);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v18 = *(uint128_t *)&local_228[48];
    v19 = v_fsub32x4(v17, v18);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fsub32x4(*(uint128_t *)&local_298[48], v18);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmuladd32x4(v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v18);
    v30 = *(uint128_t *)&local_1e8[48];
    *(uint128_t *)&local_298[48] = v29;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, v18)) & 7) == 0) {
        *(uint128_t *)&local_228[48] = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_228, v18);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), v29) & v_fcmp_ole32x4(v29, v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
        *(uint128_t *)&local_298[48] = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_298, v29);
    }
    v31 = *(uint128_t *)&local_228[32];
    local_258 = v17;
    local_238 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_248 = v31;
    sub_141873e60(((struct s_140103c40_33 *)(local_1e8)), ((struct s_140103c40_33 *)(local_228)), local_298, &local_258, ((uint64_t)(&local_248)), ((uint64_t)(&local_238)), 0);
    v32 = *(uint128_t *)&local_1e8[48];
    v33 = v_fsub32x4(v17, v32);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = sub_14545b7b0(a2, v3->f0x18_32, local_1a8);
    v40 = *(uint128_t *)&local_1a8[48];
    v41 = *(uint32_u *)&g_14abbee30;
    v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(v38, v16), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45))), 0), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
    a1->f0x98_32 = v46;
    v47 = *(uint128_t *)local_1e8;
    v48 = *(uint128_t *)&local_1e8[16];
    v49 = *(uint128_t *)&local_1e8[32];
    v50 = *(uint32_u *)&local_1e8[40];
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_shuffle32x4(v49, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
    v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
    v55 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7));
    v56 = (uint32_t)v_fcmp_olt32x4(0, v54);
    v57 = rsqrtps(v55);
    v58 = v_shuffle32x4(v_shuffle32x4(v48, v49, 4, 5, 2, 3), v47, 2, 0, 5, 4);
    v59 = v_shuffle32x4(v_shuffle32x4(v47, v48, 4, 5, 2, 3), v49, 0, 5, 2, 3);
    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
    v61 = v_fadd32x4(v58, v60);
    v62 = v_fsub32x4(v58, v60);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
    v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
    v66 = (uint32_t)v63;
    v67 = *(uint32_u *)local_1e8;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = *(uint32_u *)&local_1e8[20];
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v51) & v_fcmp_olt32x4(v68, v51), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v70), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v55, 4, 1, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v47, v46, v32);
    v71 = a1->f0x90_f32;
    v72 = (uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71));
    a3->f0x5c_32 = v72;
    v1->f0x34_32 = v72;
    v73 = *(uint128_t *)&local_298[16];
    v74 = ((char *)((void *)a1)) + 112;
    v75 = *(uint128_t *)v74;
    v76 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000))), v79, v_fneg32x4(v79)), v73);
    v81 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v75);
    v86 = v_shuffle32x4(v_fmul32x4(v85, v80), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v88, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v89 = u128(0x3f80000000000000, 0x0);
    } else {
        v90 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v91 = (uint32_t)v90;
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
        v94 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
        v95 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v92, v93), v_select32x4(v_fcmp_olt32x4(v92, v94), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v93, v94), 0x3f80000000000000, u128(0x3f800000, 0x0))), v85);
        v96 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_shuffle32x4(v80, v80, 1, 2, 4, 7))), v_fadd32x4(v88, 0x3f800000), 0, 1, 2, 4);
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
    }
    v101 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v89, v89, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v106 = v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v107 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v106);
    v108 = rsqrtps(v107);
    v109 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107);
    v110 = v_fmul32x4(v105, v105);
    v111 = v_fmuladd32x4(v_fmul32x4(v110, v110), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v112 = v_select32x4(v105, v_fmuladd32x4(v_fneg32x4(v111), v109, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v111, v109));
    v113 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v89), *(uint128_u *)&local_298[32]), 0, 0, 1, 2, 7);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    *(uint128_t *)v74 = v_shuffle32x4(v75, v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))), v_fmuladd32x4(v_fneg32x4(v112), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v112, v112)), 0, 1, 2, 7);
    return v39;
}

int32_t sub_144cf8770(struct class_146727170 *a1, struct s_144f64640_0 *a2, struct s_144cf8770_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    float v29;
    uint8_t local_a8[64];

    v1 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 1))) + 24);
    v2 = sub_145281cc0(a2, v1, local_a8);
    v3 = *(uint128_t *)local_a8;
    v4 = *(uint128_t *)&local_a8[16];
    v5 = *(uint128_t *)&local_a8[32];
    v6 = a1->f0x98_32;
    v7 = v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_a8[48]);
    v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
    v19 = *(uint32_u *)&local_a8[40];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = *(uint32_u *)local_a8;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)&local_a8[20];
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v20) & v_fcmp_olt32x4(v25, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v7;
    v29 = a1->f0x90_f32;
    a3->f0x5c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32);
    return v2;
}

void sub_144cf8960(struct class_146727170 *a1, struct s_144cf8960_1 *a2)
{
    struct s_144cf8960_32 *v1;
    uint128_t v2;
    float v3, v4;

    v1 = (struct s_144cf8960_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 4);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    a2->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v2;
    v3 = a1->f0x90_f32;
    a2->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 80);
    v4 = a1->f0x90_f32;
    v1->f0x5c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    return;
}

uint64_t sub_144cf89f0(struct class_146727170 *a1, struct s_144da0e70_0 *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144cf89f0_32 *v2;
    struct s_144cf89f0_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint32_t v5;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_144cf89f0_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_144cf89f0_33 *)sub_1453d8fb0(v1, 2);
    v4 = *(uint128_u *)&g_14abbee38;
    v5 = *(uint128_u *)&g_14abbee34;
    v6 = v_fmul32x4(v4, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v7 = v_shuffle32x4(v6, v6, 2, 3, 6, 6);
    if (a1->f0x94_32 == 0x1473620c) {
        v7 = v_shuffle32x4(v_shuffle32x4(v7, v_shuffle32x4(v6, v6, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 5, 2, 3), v_shuffle32x4(v6, v6, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    }
    v8 = a1->f0x7c_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a1->f0x90_32;
    v11 = v_fcmp_olt32x4(v9, 0);
    v12 = (uint32_t)v7;
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v9, v_select32x4(v11, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v9), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v7, v7, 1, 1, 5, 5));
    sub_144daa460(a2, local_d8, v3->f0x1c_32);
    v14 = v5;
    v15 = v_fmul32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v16 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v15);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v15)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = *(uint32_u *)&local_d8[4];
    v23 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v24 = v17 & u128(0x100000001, 0x100000001);
    v25 = v_select32x4(v_eq32x4(v24, 0), v23, v21);
    v26 = v_select32x4(v_sub32x4(0, v24), v23, v21);
    v27 = v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0);
    v28 = *(uint32_u *)local_d8;
    v29 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v27, v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v30 = *(uint32_u *)&local_d8[12];
    v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_shuffle32x4(v31, v29, 0, 5, 2, 7);
    v33 = v_shuffle32x4(v31, v29, 4, 1, 2, 7);
    v34 = *(uint32_u *)&local_d8[8];
    *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v29, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
    local_e8 = *(uint128_t *)local_d8;
    sub_144da0e70(a2, v3->f0x1c_32, &local_e8);
    sub_144daa460(a2, local_d8, v3->f0x18_32);
    v35 = (uint32_t)v4;
    v36 = v_fmul32x4(v13, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    v37 = v_fmul32x4(v36, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
    v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
    v47 = *(uint32_u *)&local_d8[4];
    v48 = *(uint32_u *)&local_d8[12];
    v49 = *(uint32_u *)local_d8;
    v50 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v51 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_shuffle32x4(v51, v50, 0, 5, 2, 7);
    v53 = v_shuffle32x4(v51, v50, 4, 1, 2, 7);
    v54 = *(uint32_u *)&local_d8[8];
    *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle64x2(v50, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v50, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))));
    local_f8 = *(uint128_t *)local_d8;
    sub_144da0e70(a2, v3->f0x18_32, &local_f8);
    sub_144daa460(a2, local_d8, v2->f0x18_32);
    v55 = v_fmul32x4(v13, v_shuffle32x4(v4, v4, 1, 1, 5, 5));
    v56 = v_fmul32x4(v55, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v57 = v_ftosi_rtz32x4(v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v58 = v_sitof32x4(v57);
    v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v63 = v57 & u128(0x100000001, 0x100000001);
    v64 = *(uint32_u *)&local_d8[4];
    v65 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
    v66 = v_select32x4(v_sub32x4(0, v63), v62, v61);
    v67 = *(uint32_u *)&local_d8[12];
    v68 = *(uint32_u *)local_d8;
    v69 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    v71 = v_shuffle32x4(v70, v69, 0, 5, 2, 7);
    v72 = v_shuffle32x4(v70, v69, 4, 1, 2, 7);
    v73 = *(uint32_u *)&local_d8[8];
    *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle64x2(v69, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 3, 2, 5, 4), v_fmul32x4(v69, v_shuffle32x4(v67, v67, 0, 0, 0, 0)))));
    return sub_144da0e70(a2, v2->f0x18_32, local_d8);
}

void sub_144cf9030(struct s_144f64b10_0 *a1, uint32_t a2, struct s_144cf9030_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_98[32];

    sub_144f64ac0(a1, a2, local_98);
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a3->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a3->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a3->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v17) & v_fcmp_olt32x4(v22, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = *(uint128_t *)a4;
    if ((v_fcmp_une32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)local_98 = v26;
    } else {
        if ((v_fcmp_une32x4(v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_145233d50(a1, a2, local_98);
            return;
        }
        v28 = *(uint128_t *)&local_98[16];
        v29 = *(uint128_t *)local_98;
        v30 = v_fmul32x4(v29, v26);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmuladd32x4(v27, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0), v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26), v29), v29);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        *(uint128_t *)local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
        v4 = v_fmuladd32x4(v27, v_fsub32x4(v4, v28), v28);
    }
    *(uint128_t *)&local_98[16] = v4;
    sub_145233d50(a1, a2, local_98);
    return;
}

uint64_t sub_144cf92a0(struct class_146727170 *a1, struct s_144cf92a0_1 *a2)
{
    struct s_144cf92a0_33 *v1;
    struct s_144cf92a0_34 *v2;
    uint32_t v3, v4, v7, v22, v25, v91, v95, v96, v108, v112, v153;
    uint128_t v5, v6, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v154, v155, v156,
        v157, v158, v159, v160, v161;
    struct s_144cf92a0_35 *v8;
    void *v9, *v12, *v29, *v98, *v162;
    uint64_t v10, v11, v21, v26, v31, v94;
    uint8_t v13, v14, v15, v16, v17, v18, v19, v24, v27, v102;
    struct s_144cf92a0_36 *v20;
    int32_t v23;
    struct s_144cf92a0_37 *v28;
    struct s_144cf92a0_38 *v30;
    struct s_144cf92a0_39 *v32;
    struct s_144cf92a0_40 *v33;
    struct s_1400746e0_0 *v92;
    bool v93, v105, v107;
    struct s_144cf92a0_42 *v97;
    struct s_144cf92a0_43 *v99;
    struct s_144cf9d20_0 *v100;
    struct s_144cf92a0_45 *v101;
    struct s_144ec0a70_0 *v103;
    float v104, v106;
    uint8_t local_1c0[8];
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_130[24];
    uint8_t local_108[28];

    a1->f0x9d_8 = a1->f0x9d_8 & 0xfe;
    v1 = (struct s_144cf92a0_33 *)sub_144f03110(*(uint32_u *)(a1->f0x80_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144cf92a0_34 *)sub_14296b9a0(v1->f0x8_64, v1->f0x50_32, 0, 0);
    if (v2 == NULL) {
        v2 = (struct s_144cf92a0_34 *)sub_14296c2a0(((struct s_14296c2a0_0 *)(v1)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = v2->f0x9c_32;
        v4 = 0xffffffff;
        v5 = 0;
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = v2->f0x9c_32;
        v8 = (struct s_144cf92a0_35 *)sub_1450ed6c0(v7);
        if (v8 == NULL) {
            v3 = v7;
            v4 = 0xffffffff;
            v5 = 0;
            v6 = u128(0x3f80000000000000, 0x0);
        } else {
            v3 = v7;
            v4 = (int16_t)v8->f0x148_16;
            v5 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            v6 = *(uint128_t *)(((char *)((void *)v8)) + 96);
        }
    }
    v9 = (void *)sub_144d9fa40(v3);
    v10 = (uint32_t)*(uint8_t *)&g_14abc3ad8 << 1;
    v11 = v10 * 3;
    v12 = ((char *)(v9)) + v11;
    v13 = *(uint8_t *)(((char *)(v12)) + 24);
    if (v13 != 30) {
        v14 = v13;
    } else {
        v15 = *(uint8_t *)(((char *)(v12)) + 25);
        if (v15 != 30) {
            v14 = v15;
        } else {
            v16 = *(uint8_t *)(((char *)(v12)) + 26);
            if (v16 != 30) {
                v14 = v16;
            } else {
                v17 = *(uint8_t *)(((char *)(v12)) + 27);
                if (v17 != 30) {
                    v14 = v17;
                } else {
                    v18 = *(uint8_t *)(((char *)(v12)) + 28);
                    if (v18 != 30) {
                        v14 = v18;
                    } else {
                        v19 = *(uint8_t *)(((char *)(v12)) + 29);
                        if (v19 == 30) {
                            return (uint64_t)v9;
                        }
                        v14 = v19;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v9)) + ((uint64_t)v14 << 3) + 160) == 0), 0)) {
        return (uint64_t)v9;
    }
    v20 = (struct s_144cf92a0_36 *)sub_1450f21c0(v3);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        *(uint32_u *)&local_1c0[4] = 0;
    } else {
        *(uint32_u *)&local_1c0[4] = (uint32_t)sub_144ead4e0(v20->f0x8_64, ((void *)(v20->f0x28_64)));
    }
    v21 = sub_144d9fa40(v3);
    v22 = (uint32_t)v11 | 1;
    v23 = 0xff000000;
    do {
        v24 = *(uint8_t *)(v21 + (int32_t)((v23 >> 24) + v22) + 24);
        v23 = v23 + 16777216;
    } while (v24 == 30);
    sub_14547cdc0(((struct s_14300b8a0_0 *)(*(uint64_u *)(v21 + ((uint64_t)v24 << 3) + 160))), ((struct s_1400095e0_35 *)(local_130)));
    v25 = v2->f0x9c_32;
    v26 = sub_144efcdd0(v25);
    v27 = 1;
    if ((uint8_t)v26 != 0) {
        v28 = (struct s_144cf92a0_37 *)sub_14522c450(v25);
        if (v28 != NULL) {
            v29 = (void *)v28->f0x10_64;
            if (v29 != NULL) {
                v30 = (struct s_144cf92a0_38 *)VCALL(v29, 22)(v29);
                v31 = ((uint64_t)(sub_144fde790(v30->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v30->f0x4c_8)));
                v27 = v31 == a1->f0x80_64;
            }
        }
    }
    if (v4 == -1 || v27 == 0) {
        v32 = ((struct s_140103c40_33 *)(*(ptr_u *)&local_130[16]));
        v33 = (struct s_144cf92a0_40 *)a2->f0x10_64;
        v34 = *(uint128_t *)(((char *)((void *)v32)) + 48);
        v35 = *(uint128_t *)(((char *)((void *)v33)) + 48);
        v36 = *(uint128_t *)v33;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = *(uint128_t *)(((char *)((void *)v33)) + 32);
        v39 = *(uint128_t *)(((char *)((void *)v33)) + 16);
        v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v39, v39, 1, 2, 0, 3);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v45 = v_shuffle32x4(v39, v39, 2, 0, 1, 3);
        v46 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v47 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v43, v43, 1, 3), v_fneg32x4(v35)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v34));
        v48 = v_fmuladd32x4(v_fneg32x4(v42), v46, v_fmul32x4(v45, v44));
        v49 = v_fmuladd32x4(v_fneg32x4(v44), v41, v_fmul32x4(v40, v46));
        v50 = v_fmuladd32x4(v_fneg32x4(v40), v45, v_fmul32x4(v41, v42));
        v51 = v_shuffle32x4(v_fmul32x4(v48, v38), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rcpps(v53);
        v55 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
        v56 = v_fadd32x4(v_shuffle32x4(v39, v_shuffle32x4(v38, v39, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = rcpps(v56);
        v58 = v_shuffle32x4(v50, v48, 0, 4, 1, 5);
        v59 = v32->f0x8_32;
        v60 = v32->f0x18_32;
        v61 = v_fcmp_une32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
        v62 = v32->f0x28_32;
        v63 = v_fmul32x4(v61, v_shuffle32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v64 = v32->f0x0_32;
        v65 = v_fmul32x4(v61, v_shuffle32x4(v58, v55, 0, 4, 1, 5));
        v66 = v_fmul32x4(v61, v_shuffle32x4(v58, v55, 2, 6, 3, 7));
        v67 = v32->f0x4_32;
        v68 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
        v69 = v32->f0x10_32;
        v70 = v32->f0x14_32;
        v71 = v32->f0x20_32;
        v72 = v32->f0x24_32;
        v73 = (uint32_t)v47;
        *(uint128_t *)local_1b8 = v_fmul32x4(v68, v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 0, 0, 0, 0)))));
        *(uint128_t *)&local_1b8[16] = v_fmul32x4(v_fmuladd32x4(v63, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v65))), v68);
        *(uint128_t *)&local_1b8[32] = v_fmul32x4(v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v65))), v68);
        *(uint128_t *)&local_1b8[48] = v_fmul32x4(v68, v_fmuladd32x4(v63, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v65))));
    } else {
        sub_145281cc0(a2, v4, local_1b8);
    }
    if (v27 != 0) {
        v74 = v_fadd32x4(v6, v6);
        v75 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v76 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v77 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
        v80 = v_fmuladd32x4(v77, v74, v_fmul32x4(v78, v76));
        v81 = *(uint128_t *)&local_1b8[32];
        v82 = v_fmuladd32x4(v_fneg32x4(v76), v79, v_fmul32x4(v75, v74));
        v83 = *(uint128_t *)local_1b8;
        v84 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v75, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v85 = *(uint128_t *)&local_1b8[16];
        v86 = (uint32_t)v80;
        v87 = (uint32_t)v84;
        v88 = (uint32_t)v82;
        v89 = (uint32_t)v5;
        v90 = v_fmuladd32x4(v83, v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48]);
        *(uint128_t *)local_1b8 = v_fmuladd32x4(v81, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v81, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v81, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v81, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v90));
    }
    v91 = a1->f0x94_32;
    v92 = ((struct class_146699e40 *)(*(ptr_u *)&local_130[8]));
    *(uint32_u *)local_1c0 = 0xffffffff;
    v93 = v91 != 0x1473620c;
    if ((uint8_t)sub_14006feb0(v92, v93 ? (uint32_t)0xe3e181a : 0x8801c767, local_1c0) == 0) {
        v1 = (struct s_144cf92a0_33 *)sub_144e2aa90(local_130);
        return (uint64_t)v1;
    }
    v94 = sub_1405c64c0(((struct s_140004b40_0 *)(*(uint64_u *)(((char *)(sub_144f12500(v2->f0x9c_32))) + 432))));
    v95 = v2->f0x9c_32;
    if (v94 == (v1->f0x8_64 & 0xfffffffffffffff0)) {
        v96 = v95;
    } else {
        v97 = (struct s_144cf92a0_42 *)sub_14531ddb0(v95);
        if (v97 == NULL) {
            v96 = v95;
        } else {
            v98 = ((char *)((void *)v97)) + 1528;
            sub_140004b40(((struct s_140004b40_0 *)(v98)));
            v99 = (struct s_144cf92a0_43 *)sub_142bdc010(((void *)(v97->f0x48_64)), v97->f0x50_16);
            if (v99 != NULL) {
                v100 = (struct s_144cf9d20_0 *)v99->f0x50_64;
                if (v100 != NULL) {
                    sub_144cf9d20(v100, a2, ((struct s_1405668f0_0 *)(local_130)), v93);
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v98)));
            v96 = v2->f0x9c_32;
        }
    }
    v101 = (struct s_144cf92a0_45 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v96) + 1616))), 1);
    if (__builtin_expect(!!(v101 == NULL), 0)) {
        v102 = *(uint32_u *)&local_1c0[4];
        v103 = NULL;
    } else {
        v102 = *(uint32_u *)&local_1c0[4];
        if (__builtin_expect(!!(v101->f0xa70_32 == 0), 0)) {
            v103 = NULL;
        } else if ((v101->f0x50a_8 & 0x40) == 0 || v101->f0xa48_64 == 0) {
            v103 = NULL;
        } else {
            v104 = as_f32((uint32_t)sub_140bda800(*(uint32_u *)(a2->f0x10_64 + 28)));
            v105 = f32_unordered(v104, 1.0f);
            if (f32_lessgreater(v104, 1.0f)) {
                v103 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
            } else if (v105) {
                v103 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
            } else {
                v106 = as_f32((uint32_t)sub_140bda800(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_130[8] + 8) + 28)));
                if (f32_lessgreater(v106, 1.0f)) {
                    v103 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                } else if (!f32_unordered(v106, 1.0f)) {
                    v103 = NULL;
                } else {
                    v103 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                }
            }
        }
    }
    v107 = v102 == 0;
    if (v107) {
        v108 = *(uint32_u *)local_1c0;
        if (v103 == NULL) {
            sub_1453fe500(((struct s_1405668f0_0 *)(local_130)), v108, local_178);
        } else {
            sub_144ec0a70(v103, v108, local_178);
        }
    } else {
        sub_1452ff370(((struct s_14002cd70_0 *)(v20->f0x28_64)), *(uint32_u *)local_1c0, local_178);
        v109 = (uint32_t)sub_140bda800(*(uint32_u *)(a2->f0x10_64 + 28));
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = rcpps(v110);
        *(uint128_t *)&local_178[48] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111), *(uint128_u *)&local_178[48]);
    }
    v112 = *(uint32_u *)&g_14abbee24;
    if (!v93) {
        v112 = v112 ^ 0x80000000;
    }
    v113 = *(uint32_u *)&g_14abbee2c;
    v114 = *(uint128_t *)local_1b8;
    v115 = *(uint128_t *)&local_1b8[16];
    v116 = *(uint128_t *)&local_1b8[32];
    v117 = *(uint32_u *)&local_178[8];
    v118 = *(uint32_u *)&local_178[24];
    v119 = *(uint32_u *)&local_178[36];
    v120 = *(uint32_u *)&local_178[40];
    v121 = *(uint32_u *)&g_14abbee28;
    v122 = *(uint32_u *)&local_178[4];
    v123 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)&local_178[16], v_fmuladd32x4(v_shuffle32x4((uint128_t)v112, (uint128_t)v112, 0, 0, 0, 0), *(uint128_t *)local_178, *(uint128_u *)&local_178[48])));
    v124 = *(uint32_u *)local_178;
    v125 = *(uint32_u *)&local_178[16];
    v126 = v_fmuladd32x4(v116, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v115, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v114, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
    v127 = *(uint32_u *)&local_178[20];
    v128 = *(uint32_u *)&local_178[32];
    v129 = v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v115, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v114, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
    v130 = (uint32_t)v123;
    v131 = v_fmuladd32x4(v116, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v115, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v114, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
    v132 = v_shuffle32x4(v_shuffle32x4(v126, v129, 4, 5, 2, 3), v131, 0, 5, 2, 3);
    v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 4);
    v134 = v_fmuladd32x4(v116, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmuladd32x4(v114, v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48])));
    v135 = v_shuffle32x4(v131, v_shuffle32x4(v126, v129, 0, 5, 2, 3), 4, 5, 2, 3);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 6), v_shuffle32x4(v135, v135, 1, 2, 4, 5));
    v137 = v_fadd32x4(v136, v_shuffle32x4(v135, v135, 0, 1, 6, 4));
    v138 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v135, v136), v137, 0, 1, 2, 7));
    v139 = rsqrtps(v138);
    v140 = v_shuffle32x4(v129, v129, 1, 1, 5, 5);
    v141 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
    v142 = v_shuffle32x4(v_shuffle32x4(v129, v131, 4, 5, 2, 3), v126, 2, 0, 5, 4);
    v143 = (uint32_t)v126;
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = v_fadd32x4(v142, v133);
    v146 = v_fsub32x4(v142, v133);
    v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v148 = v_shuffle32x4(v145, v146, 4, 1, 2, 3);
    v149 = v_shuffle32x4(v145, v146, 0, 5, 2, 3);
    v150 = (uint32_t)v147;
    v151 = (uint32_t)v_fcmp_olt32x4(0, v137);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_select32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v_shuffle32x4(v146, v138, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v144, v141) & v_fcmp_olt32x4(v140, v141), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v145, v146, 1, 0, 6, 6), v138, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v144, v140), v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v149, v149, 1, 2), v138, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v148, v148, 0, 2, 5, 4), v138, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v134;
    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_130[8])), v93 ? (uint32_t)0x364e7f26 : 0x3314f242, local_1c0) == 0) {
        v152 = 0x3f80000000000000;
    } else {
        if (v107) {
            v153 = *(uint32_u *)local_1c0;
            if (v103 == NULL) {
                sub_1453fe500(((struct s_1405668f0_0 *)(local_130)), v153, local_108);
            } else {
                sub_144ec0a70(v103, v153, local_108);
            }
        } else {
            sub_1452ff370(((struct s_14002cd70_0 *)(v20->f0x28_64)), *(uint32_u *)local_1c0, local_108);
        }
        v154 = *(uint32_u *)&local_108[16];
        v155 = *(uint32_u *)&local_108[20];
        v156 = *(uint32_u *)&local_108[24];
        v157 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v116, v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v115, v_fmul32x4(v114, v_shuffle32x4(v154, v154, 0, 0, 0, 0)))), 0, 0, 1, 6, 3);
        v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = rsqrtps(v160);
        v152 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v160), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157), 0x3f80000000000000);
    }
    v162 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v162 = v_shuffle32x4(v152, *(uint128_u *)v162, 0, 1, 2, 7);
    a1->f0x9d_8 = a1->f0x9d_8 | 1;
    v1 = (struct s_144cf92a0_33 *)sub_144e2aa90(local_130);
    return (uint64_t)v1;
}

void sub_144cf9d20(struct s_144cf9d20_0 *a1, struct s_141605110_0 *a2, struct s_144cf9d20_2 *a3, uint32_t a4)
{
    float v1;
    void *v2, *v5, *v6, *v7, *v8;
    uint128_t v3, v10, v12;
    uint64_t v4;
    uint16_t v9, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x111_8 != 1) {
        return;
    }
    sub_144cf68c0(((struct class_146726980 *)(a1)));
    v1 = a1->f0xf4_f32;
    v2 = ((char *)((void *)a1)) + 216;
    if (v1 != 1.0f) {
        if (v1 != 0.0f && (a1->f0xe8_8 != 0 || a1->f0xe9_8 == 1)) {
            v3 = sub_1400fac80(v2, v1);
        } else {
            v3 = (uint128_t)as_u32(v1);
        }
    } else {
        v3 = (uint128_t)as_u32(v1);
    }
    if (0.0f >= as_f32((uint32_t)v3)) {
        return;
    }
    v4 = a4;
    v5 = ((char *)((void *)a1)) + v4 * 48;
    v6 = ((char *)(v5)) + 80;
    v7 = ((char *)(v5)) + 112;
    if (*(uint8_t *)v7 == 0) {
        sub_144cf9eb0(((struct s_144cfa810_0 *)(a1)), a2, ((struct s_1400065c0_32 *)(a3)), a4);
        *(uint8_t *)v7 = 1;
    }
    if (*(uint8_t *)(((char *)(v5)) + 113) == 1) {
        v8 = ((char *)((void *)a1)) + v4 * 6;
        v9 = *(uint16_u *)(((char *)(v8)) + 180);
        sub_144eaac60(a3, &local_48, v9);
        local_78 = *(uint128_t *)v6;
        v10 = local_48;
        local_68 = v10;
        sub_1412347b0(((struct s_140b70680_0 *)(v2)), &local_48, &local_68, &local_78);
        local_88 = local_48;
        sub_1451ab8b0(a3, v9, &local_88);
        v11 = *(uint16_u *)(((char *)(v8)) + 176);
        sub_144eaada0(a3, &local_58, v11);
        v12 = local_58;
        local_a8 = *(uint128_t *)(((char *)(v5)) + 96);
        local_98 = v12;
        sub_1412347b0(((struct s_140b70680_0 *)(v2)), &local_58, &local_98, &local_a8);
        sub_1450169c0(((void *)(a3->f0x0_64)), ((void *)(a3->f0x18_64)), v11, &local_58);
    }
    return;
}

void sub_144cf9eb0(struct s_144cfa810_0 *a1, struct s_141605110_0 *a2, struct s_144cf9eb0_2 *a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v4, *v5, *v131;
    uint16_t v3;
    v256_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    struct s_144eaada0_0 *v84;
    uint8_t local_288[48];
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = a4;
    v2 = ((char *)((void *)a1)) + v1 * 6;
    v3 = *(uint16_u *)(((char *)(v2)) + 180);
    sub_144eaac60(((struct s_1405668f0_0 *)(a3)), local_258, v3);
    sub_144e3c9c0(((struct s_1405668f0_0 *)(a3)), &local_1f8, v3, __noarg);
    sub_144e3c9c0(((struct s_1405668f0_0 *)(a3)), &local_118, *(uint16_u *)(((char *)(v2)) + 178), __noarg);
    v4 = ((char *)(v2)) + 176;
    sub_1453fe5d0(((struct s_1405668f0_0 *)(a3)), *(uint16_u *)v4, local_218);
    v5 = (void *)a3->f0x10_64;
    *(ptr_u *)&local_258[24] = a3;
    v6 = *(v256_u *)v5;
    *(v256_u *)&local_108[16] = *(v256_u *)(((char *)(v5)) + 16);
    *(v256_u *)local_108 = v6;
    v7 = *(uint128_t *)(((char *)(v5)) + 48);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    sub_144cfa810(a1, a2, ((struct s_1401ec2b0_35 *)(local_108)), a4, ((uint64_t)(&local_228)), ((uint64_t)(&local_238)));
    v9 = local_228;
    v10 = local_118;
    v11 = local_238;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v10, v9)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v14 = local_1f8;
    v15 = *(uint128_t *)&local_218[16];
    v16 = v_fsub32x4(v15, v14);
    local_1b8 = v15;
    local_1a8 = v14;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    v22 = v_fsub32x4(v10, v14);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fsub32x4(v10, v15);
    local_1c8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    local_1d8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    sub_141874570(&local_1a8, &local_1b8, &local_1c8, &local_1d8, ((uint64_t)(&local_128)), ((uint64_t)(&local_138)));
    v32 = local_128;
    local_188 = v21;
    v33 = v_fsub32x4(v10, v32);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    v39 = local_238;
    local_168 = v39;
    local_178 = local_228;
    local_1e8 = local_138;
    if ((uint8_t)sub_144cf6960(&local_128, &local_188, &local_1e8, &local_178, ((uint64_t)(&local_168)), ((uint64_t)(local_158))) == 0) {
        v40 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v9, v32)), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fmul32x4(v11, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v43 = v_shuffle32x4(v_fmul32x4(v21, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fmuladd32x4(v_fneg32x4(v21), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v42);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
    } else {
        v51 = v_fsub32x4(*(uint128_t *)(local_288 + (v1 << 4) + 304), v32);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    }
    v56 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v50);
    v66 = v_shuffle32x4(v_fmul32x4(v65, v62), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v68, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v69 = u128(0x3f80000000000000, 0x0);
    } else {
        v70 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v71 = (uint32_t)v70;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
        v74 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
        v75 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v68, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v72, v73), v_select32x4(v_fcmp_olt32x4(v72, v74), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v73, v74), 0x3f80000000000000, u128(0x3f800000, 0x0))), v65);
        v76 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v62, v62, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v68), 0, 1, 2, 4);
        v77 = v_fmul32x4(v76, v76);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
    }
    v81 = *(uint128_t *)local_258;
    v82 = v_shuffle32x4(v69, v69, 3, 3, 7, 7);
    v83 = (uint32_t)v69;
    v84 = ((struct s_1405668f0_0 *)(*(ptr_u *)&local_258[24]));
    v85 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
    v86 = v_shuffle32x4(v85, v81, 0, 5, 2, 7);
    v87 = v_shuffle32x4(v85, v81, 4, 1, 2, 7);
    *(uint128_t *)local_258 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v87, v87, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle64x2(v81, v85, 1, 2), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 3, 2, 5, 4), v_fmul32x4(v82, v81))));
    v88 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v_shuffle32x4(v69 ^ u128(0x8000000080000000, 0x8000000080000000), v69, 0, 1, 2, 7));
    v93 = v_fmin_x86_32x4(v_fmax_x86_32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v95 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94);
    v96 = rsqrtps(v95);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95);
    v98 = v_fmul32x4(v93, v93);
    v99 = v_fmuladd32x4(v_fmul32x4(v98, v98), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v100 = v_select32x4(v93, v_fmuladd32x4(v_fneg32x4(v99), v97, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v99, v97));
    v101 = *(uint32_u *)&g_14abbed08;
    v102 = v_fadd32x4(v100, v100);
    v103 = v_fcmp_olt32x4(v102, 0);
    v104 = *(uint128_t *)local_218;
    v105 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v102, v_select32x4(v103, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v103, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v102), v_shuffle32x4(v101, v101, 0, 0, 0, 0));
    v106 = v_shuffle32x4(v104 ^ u128(0x8000000080000000, 0x8000000080000000), v104, 0, 1, 2, 7);
    v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
    v108 = v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7));
    v109 = v_fmuladd32x4(v108, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v107, v_shuffle32x4(v92, v92, 2, 0, 5, 7)));
    v110 = v_fadd32x4(v109, v109);
    v111 = *(uint32_u *)&local_218[12];
    v112 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v105);
    v113 = (v112 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v114 = v_ftosi_rtz32x4(v_fadd32x4(v112, v113));
    v115 = v_sitof32x4(v114);
    v116 = v_fmuladd32x4(v115, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v105, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v117 = v_fmul32x4(v116, v116);
    v118 = v_fmuladd32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v116);
    v119 = v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v120 = v114 & u128(0x100000001, 0x100000001);
    v121 = v_select32x4(v_eq32x4(v120, 0), v118, v119);
    v122 = v_select32x4(v_sub32x4(0, v120), v118, v119);
    v123 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v107)), v_fmuladd32x4(v110, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v92))), v_select32x4(v_eq32x4(v_sub32x4(v114, v_eq32x4(v113, v113)) & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    sub_144eaada0(v84, local_198, *(uint16_u *)v4);
    v124 = *(uint32_u *)&local_198[12];
    v125 = *(uint32_u *)local_198;
    v126 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
    v127 = *(uint32_u *)&local_198[4];
    v128 = *(uint32_u *)&local_198[8];
    v129 = v_shuffle32x4(v126, v123, 0, 5, 2, 7);
    v130 = v_shuffle32x4(v126, v123, 4, 1, 2, 7);
    *(uint128_t *)local_198 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v130, v130, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle64x2(v123, v126, 1, 2), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 3, 2, 5, 4), v_fmul32x4(v123, v_shuffle32x4(v124, v124, 0, 0, 0, 0)))));
    v131 = ((char *)((void *)a1)) + v1 * 48;
    *(uint128_t *)(((char *)(v131)) + 80) = *(uint128_t *)local_258;
    *(uint128_t *)(((char *)(v131)) + 96) = *(uint128_t *)local_198;
    *(uint8_t *)(((char *)(v131)) + 113) = 1;
    return;
}

void sub_144cfa810(struct s_144cfa810_0 *a1, struct s_141605110_0 *a2, struct s_144cfa810_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    float v2;
    void *v3, *v4;
    bool v5;
    uint16_t v25;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = *(uint32_u *)&g_14abbed00;
    v2 = *(float_u *)&g_14abbed04;
    v3 = (void *)a5;
    v4 = (void *)a6;
    local_1e8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v5 = a4 == 1;
    if (a4 == 1) {
        v2 = as_f32(as_u32(v2) ^ 0x80000000);
    }
    v6 = (uint32_t)-(int32_t)v5;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint128_t)as_u32(v2 * 0.31830987f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(v2 * 0.5f);
    v11 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v9, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_shuffle64x2(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v21, 1, 2);
    sub_141605110(a2, a1->f0xc0_16, local_118);
    sub_141605110(a2, a1->f0xc2_16, local_158);
    v23 = *(uint32_u *)&local_118[48];
    v24 = *(uint32_u *)&local_118[52];
    v25 = a1->f0xbc_16;
    v26 = v_fsub32x4(*(uint128_t *)&local_158[48], *(uint128_u *)&local_118[48]);
    v27 = *(uint32_u *)&local_118[56];
    local_1f8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    sub_141605110(a2, v25, local_198);
    sub_141605110(a2, a1->f0xbe_16, local_1d8);
    v28 = v_fsub32x4(*(uint128_t *)&local_1d8[48], *(uint128_u *)&local_198[48]);
    v29 = v_fmul32x4(v26, 0x3f800000);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7))), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v33 = v_select32x4(v_eq32x4(v7, v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), v26, v28);
    v34 = *(uint128_t *)a3;
    v35 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v41), v40, v_fmul32x4(v38, v39));
    v43 = v_fmuladd32x4(v_fneg32x4(v38), v37, v_fmul32x4(v36, v40));
    v44 = v_fmuladd32x4(v_fneg32x4(v36), v39, v_fmul32x4(v37, v41));
    v45 = v_shuffle32x4(v_fmul32x4(v42, v32), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rcpps(v47);
    v49 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
    v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
    v51 = v_shuffle32x4(v44, v42, 0, 4, 1, 5);
    v52 = v_fmul32x4(v_shuffle32x4(v51, v49, 0, 4, 1, 5), v50);
    v53 = v_fmul32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v50);
    v54 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v50);
    v55 = (uint32_t)v33;
    v56 = v_fmuladd32x4(v54, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
    v57 = v_fmul32x4(v56, 0x3f800000);
    v58 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_shuffle32x4(v57, v57, 2, 0, 5, 7));
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62);
    v64 = v_select32x4(v7, v_fmuladd32x4(v_fneg32x4(v58), v63, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v58, v63));
    v65 = v_shuffle32x4(v22, v22, 5, -1, -1, 3);
    v66 = v_fneg32x4(v_shuffle32x4(v22, v22, -1, -1, 5, 3));
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v65));
    v68 = v_fadd32x4(v67, v67);
    v69 = a3->f0x30_32;
    v70 = a3->f0x34_32;
    v71 = a3->f0x38_32;
    v72 = v_fmuladd32x4(v54, local_1f8, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v69, v69, 0, 0, 0, 0))))))));
    v73 = local_1e8;
    v74 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v64), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
    *(uint128_t *)v4 = v74;
    *(uint128_t *)v3 = v_fmuladd32x4(v74, v73, v72);
    return;
}

void class_146727170::dtor()
{
    this->vt = ((struct class_146727170_vtbl *)((void *)&g_146727170));
    if (this->f0x88_64 != 0) {
        sub_144cfad10();
        this->f0x88_64 = 0;
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_144cfad10(void)
{
    struct class_1465a20c0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbee60)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbee58));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
            *(uint64_u *)&g_14abbee58 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbee60))); return;
}

void sub_144cfad60(void)
{
    sub_144cfad10(); return;
}

uint64_t sub_144cfad70(struct s_140b21df0_0 *a1, struct s_144cfad70_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(16, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 14, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cfae40(a2);
        sub_140b21df0(a1, v1, 14, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbee48, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cfae40(struct s_144cfae40_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cfae40_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbedf0));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146727170 *)((struct class_146727170 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
