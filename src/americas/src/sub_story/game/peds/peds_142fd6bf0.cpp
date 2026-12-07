#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_141fedc80.h"
#include "americas/src/sub_story/game/physics/physics_141fedcc0.h"
#include "americas/src/sub_story/game/camera/camera_14243d3d0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_142fd95e0.h"
#include "americas/src/sub_story/game/task/ai_1436237c0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143c96310.h"
#include "americas/src/sub_story/game/audio/audio_144ac18b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/physics/physics_1454941d0.h"
#include "americas/src/sub_story/game/physics/physics_145ed1720.h"

uint64_t sub_142fd6bf0(uint32_t a1)
{
    struct s_142fd6bf0_32 *v1;

    v1 = (struct s_142fd6bf0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 459);
}

int8_t sub_142fd6c20(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 82) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 222) & 0x20) >> 5;
    }
    return v2;
}

uint64_t sub_142fd6c50(struct s_142fd6c50_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_142fd6c50_32 *v2;
    struct s_142fd6c50_33 *v4;
    struct s_142fd6c50_34 *v6;
    struct s_142fd6c50_35 *v7;
    uint64_t v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142fd6c50_32 *)sub_144eda820(v1);
    if (v2 != NULL) {
        v3 = v2->f0x368_32;
        if ((v3 >> 16) & 1) {
            return 6;
        }
        if ((v3 >> 19) & 1) {
            if ((uint8_t)sub_140e1c4e0(a1) != 0) {
                return 12;
            }
        }
    }
    v4 = (struct s_142fd6c50_33 *)sub_144efb270(v1);
    if (v4 != NULL) {
        v5 = v4->f0x13c_32;
        if ((uint8_t)sub_140b8ef90(v5) != 0) {
            return 7;
        }
        v6 = (struct s_142fd6c50_34 *)sub_144efb2c0(v5);
        if (v6 != NULL) {
            v7 = (struct s_142fd6c50_35 *)sub_1406e5ea0(((void *)(v6->f0xf0_64)), v6->f0xf8_16, a1, 0);
            if (v7 != NULL && (~v7->f0x18_32 & 0x4001) == 0) {
                return 7;
            }
        }
    }
    if (sub_1410358c0(a1) != 0) {
        return 8;
    }
    v8 = (uint64_t)(uint8_t)sub_1454387b0(a1->f0x9c_32) * 9;
    return v8;
}

int32_t sub_142fd6d30(struct s_142fd6d30_0 *a1, struct s_140e8d610_0 *a2)
{
    struct s_142fd6d30_32 *v1;

    v1 = (struct s_142fd6d30_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, a2) != 0) {
            if ((uint8_t)sub_140e8d610(a1) != 0) {
                return sub_140e8d610(a2);
            }
        }
    }
    return 0;
}

uint64_t sub_142fd6d90(struct s_140440d80_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12;
    float v9, v10;
    uint32_t v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)a2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v1 = v_fsub32x4(local_48, local_58);
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 7, 7));
    v9 = as_f32((uint32_t)sub_140440d80(a1)) - as_f32((uint32_t)v8);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) - v10), 0, 32);
    v13 = v_fcmp_ugt32x4(v12, 0xc0490fdb) & v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3e99999a);
    return ((uint64_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}

int8_t sub_142fd6ed0(void *a1, void *a2)
{
    uint8_t v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1436237c0(&local_8c) == 0) {
        v1 = 0;
    } else {
        local_78 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v2 = local_8c;
        v3 = v_fsub32x4(local_58, local_68);
        v4 = cosf(v2);
        v5 = sinf(v2);
        v6 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v1 = !(0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
    }
    return v1;
}

int8_t sub_142fd7010(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_shuffle32x4(v_fsub32x4(local_38, local_48), 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1.0f);
}

int8_t class_1463aef00__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xb2b54c95;
}

void *sub_142fd70a0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb2b54c95;
    return a2;
}

int32_t class_1463aef00__vf6(uint64_t a1, struct s_142fd70b0_1 *a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1406ceb60(a2->f0x9c_32) != 0 ? (uint32_t)0xa9207597 : 0x1d632ba1;
    return v1;
}

void class_1463aef00::sub_142fd70e0(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_142fd70e0_32 *v3;
    struct s_142fd70e0_33 *v6;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    if (a3 == NULL) {
        this->sub_142fd7240(a2->f0x9c_32); return;
    }
    v1 = this->f0x18_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 != (uint64_t)a3) {
        if (v2 != 0) {
            this->sub_142fd7240(a2->f0x9c_32);
        }
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        this->f0x18_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xe4df46d5;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a3, 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 38, ((struct s_14048acc0_3 *)(local_428)), 1);
        sub_1452a2530(a2, ((char *)((void *)this)) + 20, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void class_1463aef00::sub_142fd7240(uint32_t a2)
{
    if ((int32_t)this->f0x14_32 >= 0) {
        sub_14541a710(a2, ((char *)((void *)this)) + 20, 0);
        this->f0x18_32 = 0x1ffff;
    }
    return;
}

struct class_1463aef60 *class_1463aef60::ctor()
{
    ((struct class_1463aef00 *)((struct class_1463aef00 *)this))->ctor();
    this->vt = ((struct class_1463aef60_vtbl *)((void *)&g_1463aef60));
    this->f0x20_64 = 0;
    this->f0x28_8 = this->f0x28_8 & 0xf0;
    this->f0x2c_32 = 0x1ffff;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 48)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 72)));
    return this;
}

int8_t class_1463aef60__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb2b54c95) | (a2 == 0x918dbd5a);
}

void *class_1463aef60__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x918dbd5a;
    return a2;
}

struct class_1463aef60 *class_1463aef60::vf3(uint32_t a2)
{
    struct s_142fd72f0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_142fd7780(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de7c8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463aef60::vf4()
{
    sub_142fd7730(this); return;
}

int32_t class_1463aef60::vf5(struct s_1400016d0_33 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v7, v9;
    uint64_t v3;
    uint8_t v4, v5, v11, v12, v13, v15;
    bool v6, v16;
    struct s_142fd73d0_32 *v8;
    struct s_14017c310_0 *v10;
    struct s_145224ba0_1 *v14;
    struct s_142fd73d0_1 *v17;
    struct s_14004cfa0_2 *v18;
    void *v19, *v20;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_a3;
    uint8_t local_a2;
    uint8_t local_a1[25];
    uint8_t local_88[25];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((this->f0x28_8 & 1) != 0) {
        return v1;
    }
    this->f0x20_64 = (uint64_t)a2;
    if ((uint32_t)sub_142fd6c50(a2) != 0) {
        return v1;
    }
    if ((uint8_t)sub_141fedc80(a2->f0x9c_32) != 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_141fedcc0(v2) != 0) {
        return v1;
    }
    v3 = ((uint64_t)(sub_14167ee90(this->f0x10_32)));
    v4 = this->f0x28_8;
    v5 = v4 & 6;
    v6 = v5 == 0;
    if (v6) {
        v7 = this->f0x2c_32;
        if (v7 == 0x1ffff) {
            return (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) != 0) {
            return (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8->f0x0_64 == 0) {
            return (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
    }
    v10 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    if (__builtin_expect(!!((uint8_t)sub_142fd6c20(v2) == 0), 1)) {
        *(uint64_u *)&local_a1[1] = v3;
        v11 = v5 != 0;
        *(uint8_t *)local_a1 = v11;
        v12 = v3 != 0;
        local_a3 = v12;
        local_a2 = v12;
        v13 = ((v4 & 0xc) != 4) & v11;
        sub_140264ac0(v10, 0xf95c0205, local_a1, 2);
        sub_140264ac0(v10, 0xcf5e7657, &local_a2, 2);
        sub_140264ac0(v10, 0x74e8792a, local_a1, 2);
        sub_14017c310(v10, 0x499cb684, &g_147f00604, 2);
        if ((uint8_t)sub_140c04060(a2->f0x9c_32) == 0) {
            *(uint8_t *)local_88 = 1;
            sub_140264ac0(v10, 0xeff867df, local_88, 2);
        }
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[1]));
        v15 = v13 & local_a3;
        v16 = v14 == NULL;
        ((struct class_1463aef00 *)((struct class_1463aef00 *)this))->vf8(a2);
        v17 = (struct s_142fd73d0_1 *)this->f0x20_64;
        if (!((v6 | v16) != 0)) {
            ((struct class_1463aef00 *)(this))->sub_142fd70e0(v17, v14);
        } else {
            ((struct class_1463aef00 *)(this))->sub_142fd7240(v17->f0x9c_32);
        }
        if (v15 == 0) {
            if (this->f0x5c_32 == 1) {
                sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 72)));
            }
            if (this->f0x44_32 == 1) {
                sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 48)));
            }
        } else {
            v18 = (struct s_14004cfa0_2 *)sub_144d9f7c0(a2->f0x9c_32);
            v19 = ((char *)((void *)this)) + 48;
            if (this->f0x44_32 != 1) {
                sub_140c3e1c0(((struct class_146400d50 *)(v19)), 0x89d9d664, v18);
            }
            if (this->f0x5c_32 != 1) {
                v20 = ((char *)((void *)this)) + 72;
                sub_14004cfa0(((struct class_146400d50 *)(v20)), 0xf7bbe86e, v18);
                *(uint8_t *)local_88 = 1;
                sub_1404b8f10(((struct class_146400d50 *)(v20)), ((uint64_t)(local_88)));
            }
            v21 = *(uint128_t *)(((char *)((void *)v14)) + 112);
            v22 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            *(uint128_t *)&local_a1[9] = v_sub16x8(v21, v22);
            v23 = v_shuffle32x4(v_fsub32x4(v21, v22), *(uint128_u *)&local_a1[9], 0, 1, 2, 7);
            *(uint64_u *)&local_88[16] = 0x3f00000000000000;
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_88 = 0;
            *(uint8_t *)&local_88[24] = 2;
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            local_68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            sub_1452444e0(local_88, &local_68);
            sub_144fb8210(((struct s_140030e40_0 *)(local_88)), local_58, 1);
            sub_1404ddea0(((struct class_146400d50 *)(v19)), ((uint64_t)(local_58)));
        }
    } else {
        sub_142fd7730(this);
    }
    return 0;
}

int8_t class_1463aef60::vf7(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x28_8 & 0xfd) | (a2 << 1);
    this->f0x28_8 = v1;
    return v1;
}

void sub_142fd7730(struct class_1463aef60 *a1)
{
    struct s_142fd7730_32 *v1;

    if (a1->f0x5c_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 72)));
    }
    if (a1->f0x44_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 48)));
    }
    v1 = (struct s_142fd7730_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        ((struct class_1463aef00 *)(a1))->sub_142fd7240(v1->f0x9c_32);
        a1->f0x20_64 = 0;
    }
    return;
}

void sub_142fd7780(struct class_1463aef60 *a1)
{
    sub_142fd7730(a1);
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 72)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 48))); return;
}

void *sub_142fd77b0(uint32_t a1)
{
    struct s_142fd77b0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_142fd77b0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1dc0_64;
        if (v2 != NULL) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x918dbd5a)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}

int8_t sub_142fd77f0(struct s_142fd77f0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a1->f0x28_8 & 0xf3;
    a1->f0x28_8 = (a3 << 3) | (a2 << 2) | v1;
    return v1;
}

void sub_142fd7810(uint32_t a1)
{
    void *v1;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)(((char *)(sub_144d9f7c0(a1))) + 8144);
    local_14 = 0xf81de2f0;
    sub_1416075d0(v1, &local_14, 1);
    local_18 = 0xf81de2f0;
    sub_1416075d0(v1, &local_18, 0);
    return;
}

void sub_142fd7860(struct class_1463aefc0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fd7860_32 *v2;
    uint64_t v5, v6;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            v6 = v3 * v2->f0x8_32;
            *(ptr_u *)local_20 = &local_28;
            a1->f0x10_32 = 0x1ffff;
            local_28 = v5 + v6;
            *(ptr_u *)&local_20[8] = (void *)sub_142fd7d60;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_142fd7900(struct class_1463aefc0 *a1)
{
    uint32_t v1;
    uint16_t local_1a;
    uint8_t local_18[4];
    uint32_t local_14;

    if (a1->f0x12c_8 != 2) {
        a1->f0x12c_8 = 2;
        v1 = a1->f0x68_32;
        local_14 = v1;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(&local_14, (uint8_t)v1);
        local_1a = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_18)), 0, 0x7a7568a7, 0, ((uint64_t)(&local_1a)));
        a1->f0x68_8 = *(uint8_t *)local_18;
        a1->f0x69_8 = *(uint8_t *)&local_18[1];
        a1->f0x6a_16 = *(uint16_u *)&local_18[2];
    }
    return;
}

void *sub_142fd7970(struct class_1463aefc0 *a1)
{
    struct s_142fd7970_32 *v1;
    uint32_t v2, v4, v6, v7, v19;
    struct s_142fd7970_33 *v3;
    struct s_142fd7970_34 *v5;
    void *v8, *v9, *v10;
    uint128_t v11, v12, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    float v13;
    bool v16;
    struct s_1404ddea0_0 *v17;
    struct s_14004cfa0_0 *v18;
    uint128_t local_e8;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142fd7970_32 *)a1->f0x60_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142fd7970_33 *)sub_145226dc0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x660_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                        v10 = ((char *)(v9)) + 112;
                        local_68 = *(uint128_t *)v10;
                        sub_144dc3790(&local_68, local_d8);
                        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_78, &local_48);
                        v11 = v_fsub32x4(*(uint128_t *)local_d8, local_48);
                        v12 = v_fmul32x4(v11, v11);
                        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                        if (4.0f > v13) {
                            if (!(0.64000005f > v13)) {
                                sub_1451fccf0(local_d8);
                                local_88 = *(uint128_t *)v10;
                                sub_144dc3790(&local_88, &local_b8);
                                v1 = (struct s_142fd7970_32 *)a1->f0x60_64;
                                local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                sub_144dc3790(&local_98, &local_58);
                                v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_b8, local_58), *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
                                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                                v9 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) ? NULL : v9;
                                v16 = v9 != NULL;
                                if (!((a1->f0x54_32 == 1) ^ v16)) {
                                    v17 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 40));
                                    if (__builtin_expect(!!(v16 ^ (a1->f0x3c_32 == 1)), 1)) {
                                        if (v9 != NULL) goto L_b26;
                                        sub_140d83a90(v17);
                                        return NULL;
                                    }
                                    if (v16) goto L_b27;
                                    return NULL;
                                }
                                v18 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 64));
                                if (v9 == NULL) goto L_b12;
                                v19 = v1->f0x9c_32;
                            } else {
                                if (a1->f0x54_32 == 1) {
                                    v17 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 40));
                                    if (a1->f0x3c_32 != 1) goto L_b26;
                                    goto L_b27;
                                }
                                v19 = v2;
                                v18 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 64));
                            }
                            sub_14004cfa0(v18, 0xf7bbe86e, ((struct s_14002fc40_0 *)(sub_144d9f7c0(v19))));
                            *(uint8_t *)local_d8 = 1;
                            sub_1404b8f10(v18, ((uint64_t)(local_d8)));
                            v1 = (struct s_142fd7970_32 *)a1->f0x60_64;
                            v17 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 40));
                            if (a1->f0x3c_32 == 1) goto L_b27;
                        L_b26:
                            sub_140c3e1c0(v17, 0x89d9d664, ((struct s_14002fc40_0 *)(sub_144d9f7c0(v1->f0x9c_32))));
                            v1 = (struct s_142fd7970_32 *)a1->f0x60_64;
                        L_b27:
                            v20 = *(uint128_t *)(((char *)(v9)) + 112);
                            v21 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            local_e8 = v_sub16x8(v20, v21);
                            v22 = v_shuffle32x4(v_fsub32x4(v20, v21), local_e8, 0, 1, 2, 7);
                            *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)local_d8 = 0;
                            *(uint8_t *)&local_d8[24] = 2;
                            v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = rsqrtps(v27);
                            local_a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                            sub_1452444e0(local_d8, &local_a8);
                            sub_144fb8210(((struct s_140030e40_0 *)(local_d8)), &local_b8, 1);
                            sub_1404ddea0(v17, ((uint64_t)(&local_b8)));
                            return v9;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x54_32 == 1) {
        v18 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 64));
    L_b12:
        sub_145436af0(v18);
    }
    if (a1->f0x3c_32 != 1) {
        return NULL;
    }
    v17 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 40));
    sub_140d83a90(v17);
    return NULL;
}

void sub_142fd7ce0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142fd7d00(a1, a2);
    sub_14243d3d0((uint32_t)v1); return;
}

uint64_t sub_142fd7d00(uint64_t a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v3;

    if ((uint32_t)(a1 - 2) > 2) {
        if ((uint32_t)a1 != 1) {
            return 0x1d632ba1;
        }
        v1 = a2 == 0x3a423fe8;
        v2 = 0x3ca23be9;
        v3 = a2 == 0xa9207597 ? (uint32_t)0x8601dd72 : 0x1d632ba1;
    } else {
        v1 = a2 == 0x3a423fe8;
        v2 = 0x49b850da;
        v3 = a2 == 0xa9207597 ? (uint32_t)0x82e594e6 : 0x1d632ba1;
    }
    return v1 ? v2 : v3;
}

uint64_t sub_142fd7d60(void *a1)
{
    struct s_142fd7d60_33 *v1;

    v1 = (struct s_142fd7d60_33 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_142fd7d60_33 *)v1->f0x1dc0_64;
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 16) = 0x1ffff;
        }
    }
    return (uint64_t)v1;
}

int8_t class_1463aefc0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb2b54c95) | (a2 == 0x62c05182);
}

void *class_1463aefc0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x62c05182;
    return a2;
}

uint64_t class_1463aefc0::vf6(struct s_140001440_32 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1406ceb60(a2->f0x9c_32) == 0), 1)) {
        v1 = 0x1d632ba1;
    } else {
        v1 = this->f0x5c_32;
    }
    return v1;
}

int8_t class_1463aefc0::vf7(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x12d_8 & 0xfc) | (a2 << 1);
    this->f0x12d_8 = v1;
    return v1;
}

void sub_142fd7e10(struct class_1463aefc0 *a1, struct s_142fd7e10_1 *a2, struct s_142fd7e10_2 *a3, uint64_t a4)
{
    struct s_145224ba0_1 *v1;
    struct s_142fd7e10_32 *v2;
    uint32_t v3, v5, v6;
    struct s_142fd7e10_33 *v4;
    void *v7, *v8;
    uint64_t v9;

    if ((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 0) == 0) {
        sub_142fd8900(a1); return;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 0) == 0) {
            sub_142fd8900(a1); return;
        }
        v1 = (struct s_145224ba0_1 *)sub_142fd7970(a1);
        ((struct class_1463aef00 *)(a1))->sub_142fd70e0(((struct s_1400016d0_33 *)(a1->f0x60_64)), v1);
        v2 = (struct s_142fd7e10_32 *)sub_145226dc0(a2->f0x9c_32);
        if (v2 == NULL) {
            sub_142fd8ec0(a1);
            sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
        }
        v3 = v2->f0x660_32;
        if (v3 == 0x1ffff) {
            sub_142fd8ec0(a1);
            sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            sub_142fd8ec0(a1);
            sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
        }
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            sub_142fd8ec0(a1);
            sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            if (__builtin_expect(!!((uint32_t)sub_142fd8d40(a1, a2, ((struct s_1400016d0_33 *)(v8))) == 0), 1)) {
                if ((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 1) != 0) {
                    sub_142fd8810(a1, v8);
                    v9 = 3;
                    sub_140c04490(a1, v9); return;
                }
            }
        }
        sub_142fd8ec0(a1);
        sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
    }
    v9 = 2;
    sub_140c04490(a1, v9); return;
}

void sub_142fd7f60(struct class_1463aefc0 *a1, struct s_142fd8a00_1 *a2, struct s_142fd7f60_2 *a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_140e8d610_0 *v2;

    if (__builtin_expect(!!((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 0) == 0), 0)) {
        sub_142fd8900(a1); return;
    }
    v1 = ((uint64_t)(sub_14167ee90(a1->f0x10_32)));
    if (a4 == 0) {
        if (v1 != 0) {
            sub_142fd7860(a1);
        }
    } else if (v1 != a4) {
        sub_142fd8c60(a1, a4);
    }
    v2 = (struct s_140e8d610_0 *)sub_14167ee90(a1->f0x10_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_142fd8d40(a1, a2, v2) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 1) != 0), 0)) {
                sub_142fd8810(a1, v2);
                sub_142fd8920(a1, a2, v2);
                v3 = 3;
                sub_140c04490(a1, v3); return;
            }
        }
        sub_142fd8ec0(a1);
        sub_142fd8920(a1, a2, v2);
        sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
    }
    if ((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 0) == 0) {
        sub_142fd8900(a1); return;
    }
    v3 = 1;
    sub_140c04490(a1, v3); return;
}

void sub_142fd8080(struct class_1463aefc0 *a1, struct s_142fd8080_1 *a2, void *a3)
{
    struct s_142fd8080_32 *v1;
    bool v2;
    uint64_t v3, v5, v9;
    struct s_142fd8080_33 *v4;
    uint32_t v6, v10, v12, v13;
    uint8_t v7, v8;
    struct s_142fd8080_34 *v11;
    void *v14, *v15, *v19;
    struct s_142fd8080_35 *v16;
    struct s_142fd8080_36 *v17;
    struct s_142fd8080_37 *v18;
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = (struct s_142fd8080_32 *)sub_142fd6bf0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x12d_8;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x28_64;
        v6 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0x128_32 = (*(uint32_u *)(v5 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v1->f0x248_8 = 1;
        v7 = a1->f0x12d_8;
        if ((v7 & 2) == 0) {
            v3 = (v5 & 0xffffffffffffff00) | v7;
        } else {
            v1->f0x246_8 = 1;
            v3 = (v5 & 0xffffffffffffff00) | a1->f0x12d_8;
        }
        if (((uint8_t)v3 & 8) != 0) {
            v1->f0x247_8 = 1;
            v8 = a1->f0x12d_8 & 0xf7;
            a1->f0x12d_8 = v8;
            v3 = (v3 & 0xffffffffffffff00) | v8;
        }
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            sub_140c04490(a1, 4); return;
        }
    }
    v9 = sub_140c048c0(v3, a3, 0);
    v10 = a1->f0x70_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = (void *)v11->f0x0_64;
                if (__builtin_expect(!!((((uint8_t)v9 ^ 1) | (v14 == NULL)) == 0), 1)) {
                    v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
                    if ((a1->f0x12d_8 & 4) == 0) {
                        if ((uint8_t)sub_142fd6ed0(a2, v15) == 0) goto L_b16;
                    }
                    if (!v2) {
                        sub_142fd8920(a1, a2, v15); return;
                    }
                    v16 = ((struct s_1403d3dd0_33 *)(*(ptr_u *)a3));
                    *(uint16_u *)local_38 = v16->f0x2e8_16;
                    *(uint8_t *)&local_38[2] = v16->f0x2ea_8;
                    *(uint8_t *)&local_38[3] = 0;
                    v17 = (struct s_142fd8080_36 *)a1->f0x60_64;
                    v18 = (struct s_142fd8080_37 *)sub_144da6540(v17->f0x9c_32);
                    if (v18 != NULL && (v18->f0x2ee0_64 == 0 || v18->f0x2ee8_64 == 0)) {
                        v19 = ((char *)((void *)v18)) + 0x2e50;
                        sub_142844a10(v19, 3, v17, v15, 1, ((uint64_t)(local_38)));
                        sub_142844980(v19);
                    }
                    sub_142fd8920(a1, a2, v15); return;
                }
            }
        }
    }
L_b16:
    if (!v2) {
        VCALL(v1, 6)(v1, 1, 0, local_34);
    }
    sub_142fd8810(a1, 0);
    if ((uint8_t)v9 == 0) {
        sub_142fd8900(a1);
    } else {
        sub_140c04490(a1, 1);
    }
    return;
}

void sub_142fd82c0(struct class_1463aefc0 *a1, struct s_142fd8a00_1 *a2, struct s_142fd82c0_2 *a3)
{
    struct s_142fd82c0_32 *v1;
    uint32_t v2, v5, v6;
    void *v3;
    struct s_142fd82c0_33 *v4;
    uint64_t v7;

    v1 = (struct s_142fd82c0_32 *)sub_142fd87b0(a1->f0x128_32);
    v2 = a1->f0x70_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (v1 != NULL) {
        if ((a1->f0x12d_8 & 2) != 0) {
            v1->f0x246_8 = 1;
        }
        sub_142fd8920(a1, a2, v3);
        sub_142fd8a00(a1, a2, ((struct s_14001a900_33 *)(a3->f0x8_64))); return;
    }
    sub_142fd8810(a1, 0);
    if ((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 0) == 0) {
        sub_142fd8900(a1); return;
    }
    if (sub_14167ee90(a1->f0x10_32) == 0) {
        v7 = 1;
    } else {
        v7 = 2;
    }
    sub_140c04490(a1, v7); return;
}

void sub_142fd83c0(struct class_1463aefc0 *a1, struct s_142fd83c0_1 *a2, void *a3, uint64_t a4)
{
    struct s_142fd83c0_32 *v1;
    struct s_142fd83c0_33 *v2;

    if ((uint8_t)sub_140c048c0(a1->f0x12d_8, a3, 0) != 0) {
        sub_140c04490(a1, 2 - (uint32_t)(a4 == 0));
    }
    v1 = (struct s_142fd83c0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142fd83c0_33 *)v1->f0x2688_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14512f580(v2->f0x30_32) != 0) {
                sub_140c04490(a1, 0); return;
            }
        }
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x7c_32) < 1001) {
        a1->f0x12d_8 = a1->f0x12d_8 | 0x20;
        return;
    }
    sub_140c04490(a1, 0); return;
}

void sub_142fd8450(struct s_142fd8450_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v8, *v14, *v18, *v24, *v26, *v28, *v33, *v40, *v41, *v42, *v43, *v48, *v50, *v54;
    uint64_t v3;
    float v4, v5, v6, v7, v9, v11, v15, v19, v20, v21, v23, v25, v27, v29, v31, v32, v34, v35, v36, v37,
        v38, v39, v44, v45, v47, v49;
    uint64_t v10, v12, v13, v16, v17, v22, v30;
    uint32_t v46, v51, v52, v53, v55, v56, v57, v58;

    v1 = ((char *)(a3)) - 4;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 2;
    if (v3 < 41) {
        v5 = *(float_u *)a2;
        v4 = *(float_u *)v2;
        if (!(v5 > v4)) {
            v6 = v4;
        } else {
            *(float_u *)v2 = v5;
            *(float_u *)a2 = v4;
            v6 = *(float_u *)v2;
        }
        v7 = *(float_u *)v1;
        if (!(v6 > v7)) {
            v8 = v2;
        } else {
            *(float_u *)v1 = v6;
            *(float_u *)v2 = v7;
            v9 = *(float_u *)a2;
            if (!(v9 > v7)) {
                v8 = v2;
            } else {
                *(float_u *)v2 = v9;
                *(float_u *)a2 = v7;
                v8 = v2;
            }
        }
    } else {
        v10 = v3 + 1;
        v11 = *(float_u *)a2;
        v12 = v10 >> 3;
        v13 = v12 << 2;
        v14 = ((char *)(a2)) + v13;
        v15 = *(float_u *)v14;
        v16 = v12 << 1;
        if (v11 > v15) {
            *(float_u *)v14 = v11;
            *(float_u *)a2 = v15;
            v15 = *(float_u *)v14;
        }
        v17 = v10 & 0xfffffffffffffff8;
        v18 = ((char *)(a2)) + v17;
        v19 = *(float_u *)v18;
        if (v15 > v19) {
            *(float_u *)v18 = v15;
            *(float_u *)v14 = v19;
            v20 = *(float_u *)a2;
            if (v20 > v19) {
                *(float_u *)v14 = v20;
                *(float_u *)a2 = v19;
            }
        }
        v21 = *(float_u *)v2;
        v22 = -v12;
        v23 = *(float_u *)(((char *)(v2)) - v13);
        if (v23 > v21) {
            *(float_u *)v2 = v23;
            *(float_u *)(((char *)(v2)) + (v22 << 2)) = v21;
            v21 = *(float_u *)v2;
        }
        v24 = ((char *)(v2)) + v13;
        v25 = *(float_u *)v24;
        if (v21 > v25) {
            *(float_u *)v24 = v21;
            *(float_u *)v2 = v25;
            v26 = ((char *)(v2)) + (v22 << 2);
            v27 = *(float_u *)v26;
            if (v27 > v25) {
                *(float_u *)v2 = v27;
                *(float_u *)v26 = v25;
            }
        }
        v28 = ((char *)(v1)) + (v22 << 2);
        v29 = *(float_u *)v28;
        v30 = -v16;
        v31 = *(float_u *)(((char *)(v1)) - v17);
        if (v31 > v29) {
            *(float_u *)v28 = v31;
            *(float_u *)(((char *)(v1)) + (v30 << 2)) = v29;
            v29 = *(float_u *)v28;
        }
        v32 = *(float_u *)v1;
        if (v29 > v32) {
            *(float_u *)v1 = v29;
            *(float_u *)v28 = v32;
            v33 = ((char *)(v1)) + (v30 << 2);
            v34 = *(float_u *)v33;
            if (v34 > v32) {
                *(float_u *)v28 = v34;
                *(float_u *)v33 = v32;
            }
        }
        v35 = *(float_u *)v2;
        v36 = *(float_u *)v14;
        if (!(v36 > v35)) {
            v37 = v35;
        } else {
            *(float_u *)v2 = v36;
            *(float_u *)v14 = v35;
            v37 = *(float_u *)v2;
        }
        v38 = *(float_u *)v28;
        if (!(v37 > v38)) {
            v8 = v2;
        } else {
            *(float_u *)v28 = v37;
            *(float_u *)v2 = v38;
            v39 = *(float_u *)v14;
            if (!(v39 > v38)) {
                v8 = v2;
            } else {
                *(float_u *)v2 = v39;
                *(float_u *)v14 = v38;
                v8 = v2;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v40 = ((char *)(v8)) - 4;
        if (f32_lessgreater(*(float_u *)v40, *(float_u *)v8)) break;
        v8 = v40;
    }
    v41 = ((char *)(v2)) + 4;
    while ((uint64_t)v41 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v41, *(float_u *)v8)) break;
        v41 = ((char *)(v41)) + 4;
    }
    v42 = v41;
    v43 = v8;
    for (;;) {
        if ((uint64_t)v41 < (uint64_t)a3) {
            v44 = *(float_u *)v8;
            v45 = *(float_u *)v41;
            if (!(v45 > v44)) {
                if (v44 > v45) goto L_b39;
                if (v41 != v42) {
                    v46 = *(uint32_u *)v42;
                    *(float_u *)v42 = v45;
                    *(uint32_u *)v41 = v46;
                }
                v42 = ((char *)(v42)) + 4;
            }
            v41 = ((char *)(v41)) + 4;
            continue;
        }
    L_b39:
        if ((uint64_t)v43 > (uint64_t)a2) {
            for (;;) {
                v47 = *(float_u *)v8;
                v48 = ((char *)(v43)) - 4;
                v49 = *(float_u *)v48;
                if (!(v47 > v49)) {
                    if (v49 > v47) break;
                    v50 = ((char *)(v8)) - 4;
                    if (v43 == v8) {
                        v8 = v50;
                    } else {
                        v51 = *(uint32_u *)v50;
                        *(float_u *)v50 = v49;
                        *(uint32_u *)v48 = v51;
                        v8 = v50;
                    }
                }
                if ((uint64_t)v48 <= (uint64_t)a2) goto L_b49;
                v43 = v48;
            }
        }
        v48 = v43;
    L_b49:
        if (v41 == a3 && v48 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v42;
            return;
        }
        if (v48 == a2) {
            v52 = *(uint32_u *)v8;
            if (v42 == v41) {
                v53 = v52;
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v42;
                *(uint32_u *)v42 = v52;
                v53 = *(uint32_u *)v8;
            }
            *(uint32_u *)v8 = *(uint32_u *)v41;
            *(uint32_u *)v41 = v53;
            v41 = ((char *)(v41)) + 4;
            v8 = ((char *)(v8)) + 4;
            v42 = ((char *)(v42)) + 4;
            v43 = a2;
        } else {
            v43 = ((char *)(v48)) - 4;
            if (v41 == a3) {
                v54 = ((char *)(v8)) - 4;
                v55 = *(uint32_u *)v54;
                if (v48 == v8) {
                    v56 = v55;
                } else {
                    v57 = *(uint32_u *)v43;
                    *(uint32_u *)v43 = v55;
                    *(uint32_u *)v54 = v57;
                    v56 = v57;
                }
                v42 = ((char *)(v42)) - 4;
                *(uint32_u *)v54 = *(uint32_u *)v42;
                *(uint32_u *)v42 = v56;
                v8 = v54;
            } else {
                v58 = *(uint32_u *)v41;
                *(uint32_u *)v41 = *(uint32_u *)v43;
                *(uint32_u *)v43 = v58;
                v41 = ((char *)(v41)) + 4;
            }
        }
    }
}

void *sub_142fd87b0(uint32_t a1)
{
    struct s_142fd87b0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if ((*(uint32_u *)(((char *)(v6)) + 208) & 0x7ff) == 459) {
                return v6;
            }
        }
    }
    return NULL;
}

void sub_142fd8810(struct class_1463aefc0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v8;
    uint64_t v2, v9;
    struct s_142fd8810_32 *v3;
    struct s_142fd8810_33 *v7;
    uint8_t local_38[24];
    uint8_t local_20[32];

    v1 = a1->f0x70_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x70_32 = v6;
    v9 = a1->f0x60_64;
    *(ptr_u *)local_38 = a2;
    *(uint64_u *)&local_38[8] = v2;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[8] = (void *)sub_142fd8bb0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)&local_38[16] = v9;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142fd8900(struct class_1463aefc0 *a1)
{
    if (a1->f0x54_32 != 1) {
        sub_140c04490(a1, 0); return;
    }
    a1->f0x12d_8 = a1->f0x12d_8 | 0x20;
    sub_140c04490(a1, 5); return;
}

void sub_142fd8920(struct class_1463aefc0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[25];

    sub_142fd8b40(a1);
    v1 = *(uint128_t *)(((char *)(a3)) + 112);
    v2 = *(uint128_t *)(((char *)(a2)) + 112);
    local_68 = v_sub16x8(v1, v2);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_68, 0, 1, 2, 7);
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_38 = 0;
    *(uint8_t *)&local_38[24] = 2;
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    sub_1452444e0(local_38, &local_58);
    v10 = ((char *)((void *)a1)) + 40;
    sub_144fb8210(((struct s_140030e40_0 *)(local_38)), local_48, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v10)), ((uint64_t)(local_48)));
    return;
}

void sub_142fd8a00(struct class_1463aefc0 *a1, struct s_142fd8a00_1 *a2, struct s_142fd8a90_0 *a3)
{
    void *v1;

    if ((uint8_t)sub_142fd8a90(a3) == 0) {
        return;
    }
    if ((uint8_t)sub_142fd8ab0(a1->f0x6c_32, a2->f0x9c_32) != 0) {
        v1 = (void *)sub_144e6ea40(a2->f0x9c_32);
        a1->f0x6c_32 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x58_32 != 4) {
            sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(v1))), 0xf81de2f0, 0); return;
        }
        sub_140c5aec0(v1, 0xf81de2f0, 1, 1000); return;
    }
    return;
}

int8_t sub_142fd8a90(struct s_142fd8a90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x70_32 - 2 < 5;
}

int32_t sub_142fd8ab0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140066b50_0 *v4;

    v1 = sub_144ef6280(a2);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 109) & 0x10) != 0 || (*(uint8_t *)(v1 + 249) & 0x10) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1) <= 199), 1)) {
        return 0;
    }
    v2 = sub_144e6ea40(a2);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    if ((uint8_t)sub_140066b50(v4, 0x185050d1a) == 0) {
        return v3;
    }
    if ((uint8_t)sub_140066b50(v4, 0x11956aa7f) == 0) {
        return 0;
    }
    return v3;
}

void sub_142fd8b40(struct class_1463aefc0 *a1)
{
    struct s_14004cfa0_2 *v1;
    void *v2;
    uint8_t local_11;

    v1 = (struct s_14004cfa0_2 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x60_64 + 156));
    if (a1->f0x3c_32 != 1) {
        sub_140c3e1c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 40)), 0x89d9d664, v1);
    }
    if (a1->f0x54_32 != 1) {
        v2 = ((char *)((void *)a1)) + 64;
        sub_14004cfa0(((struct class_146400d50 *)(v2)), 0xf7bbe86e, v1);
        local_11 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(&local_11)));
    }
    return;
}

uint64_t sub_142fd8bb0(struct s_142fd8bb0_0 *a1)
{
    struct s_142fd8bb0_32 *v1;
    struct s_142fd8bb0_33 *v2;
    struct s_142fd8bb0_34 *v3;
    uint32_t v4, v6, v8, v10;
    struct s_143c96310_0 *v5;
    uint64_t v7;
    struct s_142fd8bb0_36 *v9;

    v1 = (struct s_142fd8bb0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_142fd8bb0_33 *)sub_142fd77b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x2c_32 = 0x1ffff;
        }
    }
    v3 = (struct s_142fd8bb0_34 *)a1->f0x0_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_143c96310_0 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_143c96310(v5);
        v6 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    v3 = (struct s_142fd8bb0_34 *)sub_142fd77b0(v6);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v7 = a1->f0x10_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v7 = v10;
    }
    *(uint32_u *)(((char *)((void *)v3)) + 44) = v8;
    return v7;
}

void sub_142fd8c60(struct class_1463aefc0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v8;
    struct s_142fd8c60_32 *v3;
    struct s_142fd8c60_33 *v6;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 != a2) {
        sub_142fd7860(a1);
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        a1->f0x10_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v8 = a1->f0x60_64;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142fd95e0;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        *(uint64_u *)local_40 = v8;
        *(uint64_u *)&local_40[8] = a2;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

int32_t sub_142fd8d40(struct class_1463aefc0 *a1, struct s_142fd8d40_1 *a2, struct s_140e8d610_0 *a3)
{
    struct s_142fd8d40_32 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_140e8d610(a2) == 0) {
        return 1;
    }
    if ((uint8_t)sub_140e8d610(a3) == 0) {
        return 1;
    }
    v1 = (struct s_142fd8d40_32 *)sub_145226dc0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 2;
    }
    if ((uint8_t)sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, a3) == 0) {
        return 2;
    }
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_48 = v2;
    if (__builtin_expect(!!((uint8_t)sub_142fd6d90(a2, &local_48) == 0), 0)) {
        return 3;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_68 = v2;
    local_58 = v3;
    if ((uint8_t)sub_142fd7010(&local_58, &local_68) == 0) {
        return 4;
    }
    if (__builtin_expect(!!((uint8_t)sub_142fd6ed0(a2, a3) == 0), 1)) {
        return 5;
    }
    v4 = ((uint64_t)(sub_144da6540(*(uint32_u *)(a1->f0x60_64 + 156))));
    if (v4 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1428449f0(((void *)(v4 + 0x2e50)), 3, 1) == 0), 1)) {
            return 6;
        }
    }
    if (a1->f0xa8_32 != 4) {
        return 7;
    }
    if (a1->f0xa6_16 != 0) {
        return 8;
    }
    if (a1->f0xd0_32 != 4) {
        return 7;
    }
    if (a1->f0xce_16 != 0) {
        return 8;
    }
    if (a1->f0xf8_32 == 4) {
        if (a1->f0xf6_16 != 0) {
            return 8;
        }
        if (a1->f0x120_32 != 4) {
            return 7;
        }
        return (uint32_t)(a1->f0x11e_16 != 0) << 3;
    }
    return 7;
}

void sub_142fd8ec0(struct class_1463aefc0 *a1)
{
    struct s_142fd8ec0_32 *v1;
    struct s_142fd8ec0_33 *v2;
    uint32_t v3, v5, v6, v14, v15, v29, v37, v44;
    struct s_142fd8ec0_34 *v4;
    void *v7, *v8, *v9, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v52, *v53, *v61, *v65;
    uint128_t v10, v11, v12, v13, v26, v27, v28, v30, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43,
        v63, v64, v66;
    uint64_t v23, v24, v25, v38, v45, v54, v55, v56, v57, v59, v67;
    float v31;
    v256_t v46, v47, v48, v49, v50, v51;
    uint16_t v58;
    struct s_142fd8ec0_37 *v60, *v62;
    uint8_t local_e48[16];
    uint8_t local_e38[16];
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_142fd8ec0_32 *)a1->f0x60_64;
    v2 = (struct s_142fd8ec0_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1454941d0(a1); return;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        sub_1454941d0(a1); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_1454941d0(a1); return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        sub_1454941d0(a1); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        sub_1454941d0(a1); return;
    }
    v8 = ((char *)((void *)v1)) + 112;
    v9 = ((char *)(v7)) + v5 * v4->f0x8_32;
    local_e08 = *(uint128_t *)v8;
    sub_144dc3790(&local_e08, local_e48);
    local_e18 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_e18, local_e38);
    v10 = *(uint128_t *)local_e48;
    v11 = *(uint128_t *)local_e38;
    v12 = v_fsub32x4(v11, v10);
    v13 = v_fmul32x4(v12, v12);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 4.0f) {
        sub_1454941d0(a1); return;
    }
    v14 = a1->f0x84_32;
    v15 = v14 & 3;
    a1->f0x84_32 = v14 + 1;
    v16 = ((char *)((void *)a1)) + (uint64_t)v15 * 40;
    v17 = ((char *)(v16)) + 136;
    v18 = ((char *)(v16)) + 160;
    sub_144e71130(*(uint32_u *)v18);
    v19 = ((char *)(v16)) + 166;
    *(uint16_u *)v19 = 0;
    v20 = ((char *)(v16)) + 168;
    *(uint32_u *)v20 = 0;
    v21 = *(ptr_u *)v17;
    if (v21 != NULL) {
        v22 = ((char *)(v16)) + 164;
        memset(v21, 0, (uint32_t)*(uint16_u *)v22 << 6);
        if (*(uint16_u *)v22 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = *(uint64_u *)v17 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < *(uint16_u *)v22);
        }
    }
    if (v15 != 3) {
        v26 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (as_f32((uint32_t)v28) > 0.0f) {
            v12 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v12, rsqrtps(v28));
        }
        if (v15 != 0) {
            v29 = v14 & 1;
            v30 = (uint32_t)v12;
            v31 = (float)(int32_t)((v15 >> 1) + v29) * *(float_u *)(g_146162818 + ((uint64_t)(v29 == 0) << 2));
            v32 = v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v33 = v_shuffle32x4(insert128(__clobbered_xmm3, as_u32(v31), 0, 32), v12, 5, -1, -1, -1);
            v34 = v_shuffle32x4(v33, v32, 0, 4, 1, 5);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v32, 1, 0, 4, 5), v_shuffle32x4(v12, v12, 1, 2, 4, 7))), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0));
            v10 = v_fadd32x4(v10, v35);
            v11 = v_fadd32x4(v11, v35);
        }
        v36 = v_fmul32x4(v12, u128(0x3e3333333e333333, 0x3e3333333e333333));
        *(uint128_t *)local_e48 = v_fadd32x4(v10, v36);
        *(uint128_t *)local_e38 = v_fsub32x4(v11, v36);
        v37 = 0x3e333333;
    } else {
        sub_144ac18b0(v1, ((struct s_1400016d0_33 *)(v9)), local_8e8, 0);
        v38 = sub_144e63d10(v1->f0x9c_32);
        if (v38 == 0) {
            local_e28 = *(uint128_t *)v8;
            sub_144dc3790(&local_e28, local_de8);
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v38 + 1600)), local_de8);
        }
        v39 = v_fsub32x4(*(uint128_t *)local_de8, *(uint128_u *)&local_8c0[8]);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (as_f32((uint32_t)v42) > 0.0f) {
            v39 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(rsqrtps(v42), v39);
        }
        *(uint128_t *)local_e48 = *(uint128_t *)&local_8c0[8];
        v43 = v_fmuladd32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_e48);
        *(uint128_t *)local_e48 = v43;
        *(float_u *)&local_e48[8] = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) + 0.35000002f;
        *(uint128_t *)local_e38 = *(uint128_t *)local_e48;
        *(float_u *)&local_e38[8] = *(float_u *)&local_e38[8] + 1.3599999f;
        v37 = 0x3e4ccccd;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v44 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v44 != 0) {
            v45 = (uint64_t)v44 << 2;
            if (v44 >= 257) {
                *(uint32_u *)&local_8e8[32] = v44;
            }
            memcpy(local_8c0, local_dc0, v45);
            *(uint32_u *)&local_8e8[36] = v44;
        }
        v46 = *(v256_u *)&local_dc0[1024];
        v47 = *(v256_u *)&local_dc0[1101];
        v48 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v49 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v47;
        *(v256_u *)&local_8c0[1088] = v48;
        *(v256_u *)&local_8c0[1024] = v46;
        v50 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v49;
        v51 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v50;
        *(v256_u *)&local_448[64] = v51;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x6112ac4;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v1, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(v9)), 0);
    *(ptr_u *)&local_448[376] = v17;
    if (__builtin_expect(!!(*(uint32_u *)v20 == 3), 0)) {
        sub_144e71130(*(uint32_u *)v18);
        *(uint16_u *)v19 = 0;
        *(uint32_u *)v20 = 0;
        v52 = *(ptr_u *)v17;
        if (v52 == NULL) goto L_b41;
        v53 = ((char *)(v16)) + 164;
        memset(v52, 0, (uint32_t)*(uint16_u *)v53 << 6);
        if (*(uint16_u *)v53 != 0) {
            v54 = 0;
            v55 = 42;
            do {
                v54 = v54 + 1;
                v56 = *(uint64_u *)v17 + v55;
                *(uint64_u *)(v56 - 10) = 0xffffffff00000000;
                *(uint8_t *)v56 = 0;
                *(uint16_u *)(v56 - 2) = 0xffff;
                v55 = v55 + 64;
            } while (v54 < *(uint16_u *)v53);
        }
    }
    v57 = *(uint64_u *)v17;
    if (__builtin_expect(!!(v57 == 0), 0)) {
    L_b41:
        sub_144ec6720();
        v58 = *(uint16_u *)(((char *)(v16)) + 164);
        v59 = (uint32_t)v58 << 6;
        v60 = (struct s_142fd8ec0_37 *)sub_144f97130(v59);
        if (__builtin_expect(!!(v58 != 0 && v60 != NULL), 1)) {
            v61 = ((char *)((void *)v60)) + v59;
            v62 = v60;
            do {
                *(v256_u *)(((char *)((void *)v62)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v62 = v256(0, 0, 0, 0);
                v62->f0x20_64 = 0xffffffff00000000;
                v62->f0x28_16 = 0xffff;
                v62 = ((struct s_1400dd220_37 *)(((char *)((void *)v62)) + 64));
            } while (v62 != v61);
        }
        *(ptr_u *)v17 = v60;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v16)) + 172) = 1;
        v57 = *(uint64_u *)v17;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v57)), *(uint16_u *)(((char *)(v16)) + 164), 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v17;
    v64 = *(uint128_t *)local_e48;
    v63 = *(uint128_t *)local_e38;
    v65 = (void *)sub_144febb80(local_8e8);
    v66 = v37;
    *(uint128_t *)local_de8 = v64;
    local_df8 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v63;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v65, local_de8, &local_df8, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v67 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v67 && v67 != 0), 1)) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}
