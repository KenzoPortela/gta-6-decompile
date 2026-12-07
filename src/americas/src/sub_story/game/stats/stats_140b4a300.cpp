#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400915b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/stats/stats_1406042b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903c0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/stats/stats_1420695b0.h"
#include "americas/src/sub_story/game/stats/stats_142069660.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_142db3b00.h"
#include "americas/src/sub_story/game/stats/stats_14376f410.h"
#include "americas/src/sub_story/game/stats/stats_14376ffc0.h"
#include "americas/src/sub_story/game/stats/stats_1439a8d80.h"
#include "americas/src/sub_story/game/peds/peds_1439a9000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/audio/audio_1450f8100.h"
#include "americas/src/sub_story/game/physics/physics_1451258d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b4a300(struct s_140b4a300_0 *a1, void *a2, uint32_t a3, struct s_140b4aad0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v6;
    uint64_t v2, v10;
    uint128_t v3, v5, v7, v8, v9;

    v1 = (void *)a6;
    v2 = a5;
    a1->f0x96_16 = ((uint32_t)a1->f0x96_16 & 0xffffff8f) | 0x60;
    a1->f0x9a_16 = 1;
    sub_145071240(((struct s_1400016d0_33 *)(a1)), 20);
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    v3 = *(uint128_t *)(((char *)(v1)) + 64);
    v4 = ((char *)((void *)a1)) + 80;
    v5 = v_shuffle32x4(*(uint128_t *)(((char *)(v1)) + 32), *(uint128_u *)v4, 0, 1, 2, 7);
    v6 = ((char *)((void *)a1)) + 96;
    v7 = v_shuffle32x4(*(uint128_t *)(((char *)(v1)) + 48), *(uint128_u *)v6, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)(v1)) + 16);
    *(uint128_t *)v4 = v5;
    *(uint128_t *)v6 = v7;
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v3));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    a1->f0xc2_16 = *(uint16_u *)v1;
    sub_140b4aad0(((struct s_140b4aad0_0 *)(((void * (*)(FD_ANYARGS))sub_140b4a4a0)(a1, 20))), ((uint64_t)(a2)), a3, a4, v2, ((uint64_t)(v1)));
    sub_140b4a440(((struct s_140001440_32 *)(a1)));
    sub_140b4a510(((struct s_1400915b0_0 *)(a1)));
    a1->f0x32_8 = a1->f0x32_8 | 0x20;
    return;
}

struct s_140b4a440_16 *sub_140b4a440(struct s_140b4a440_0 *a1)
{
    uint32_t v1;
    struct s_140b4a440_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 7) << 1)) != 0xffff), 0)) {
        v2 = ((struct s_140218690_34 *)(*(ptr_u *)&g_14abbeee8));
        if (v2->f0x70_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 56);
    return ((struct s_140218690_34 *)(VCALL(v3, 1)(v3, a1, v1, 0)));
}

void *sub_140b4a4a0(struct s_140b4a4a0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140b4a4a0_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_140b4a4a0_33 *)(*(ptr_u *)&g_14abbeee8));
        v4 = (void *)v3->f0x120_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x128_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 144);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

void *sub_140b4a510(struct s_140b4a510_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf400 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

uint64_t sub_140b4a5b0(void *a1, uint64_t a2, uint32_t a3, struct class_14651efb0 *a4)
{
    struct s_140b4a5b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140b4a5b0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 288) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974c88));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651efb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651efb0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974c88));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140b4a6e0(void *a1, uint64_t a2, uint32_t a3, struct class_14651ead0 *a4)
{
    struct s_140b4a6e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140b4a6e0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 7) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 112) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab080));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651ead0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651ead0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab080));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 7) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14651ead0 *class_14651ead0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651ead0_vtbl *)((void *)&g_14651ead0));
    this->f0x10_64 = 5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 127;
    this->f0xc0_64 = 127;
    memset(((char *)((void *)this)) + 200, 0, 552);
    this->f0x2f0_8 = 3;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 780) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    this->f0x350_8 = 0;
    this->f0x3b8_16 = 0;
    this->f0x3ba_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 888) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 914) = v256(0, 0, 0, 0);
    this->f0x3cc_32 = 0x40000;
    *(uint128_u *)(((char *)((void *)this)) + 956) = 0;
    return this;
}

struct class_14651efb0 *class_14651efb0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14651efb0_vtbl *)((void *)&g_14651efb0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_16 = 0xffff;
    this->f0x2b_8 = this->f0x2b_8 & 0xc0;
    this->f0x2c_16 = 255;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x4c_16 = 0;
    this->f0x4e_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    sub_144f92f10(((struct s_140d885d0_0 *)(((char *)((void *)this)) + 108)), 0);
    this->f0x90_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 16;
    this->f0xd8_64 = 16;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = 0;
    sub_140b4aab0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 312)));
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_32 = 0;
    this->f0x158_8 = this->f0x158_8 & 0xfc;
    this->f0x159_16 = 0;
    this->f0x15c_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    return this;
}

struct s_140b4aab0_0 *sub_140b4aab0(struct s_140b4aab0_0 *a1)
{
    a1->f0x0_64 = 0xe4df46d500000000;
    a1->f0x8_32 = 0xbcf03fc1;
    return a1;
}

void sub_140b4aad0(struct s_140b4aad0_0 *a1, uint64_t a2, uint32_t a3, struct s_140b4aad0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140b4aad0_32 *v1;
    uint64_t v2, v7, v8, v16, v18, v20, v24, v27, v28;
    uint32_t v3, v11, v12, v13, v17, v25, v26;
    uint8_t v4, v5, v6, v21;
    void *v9, *v10, *v23;
    struct s_140b4aad0_34 *v14, *v29;
    struct s_140b4aad0_35 *v15;
    struct s_140b4aad0_33 *v19;
    struct s_140b4afb0_1 *v22;
    uint8_t local_7d;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[28];
    uint128_t local_58;

    local_7c = a3;
    *(uint64_u *)&local_74[12] = a2;
    v1 = (struct s_140b4aad0_32 *)a6;
    v2 = a5;
    v4 = v1->f0x64_8;
    v3 = v1->f0x74_32;
    v5 = v1->f0x68_8;
    v6 = v1->f0x95_8;
    v7 = v1->f0x98_64;
    local_7d = v1->f0x8_8;
    local_78 = v3;
    *(uint64_u *)&local_74[4] = ((uint64_u)(sub_1401a3430(v1->f0xa0_32)));
    v8 = a1->f0x8_64;
    a1->f0x40_64 = a4->f0x0_64;
    *(uint64_u *)&local_74[20] = v8;
    v9 = ((char *)((void *)a1)) + 360;
    a1->f0x48_32 = a4->f0x8_32;
    a1->f0x4c_8 = v4;
    a1->f0x4d_8 = v6;
    a1->f0x4e_8 = v5;
    a1->f0x60_32 = v1->f0xf8_32;
    a1->f0x144_32 = v1->f0x90_32;
    a1->f0x64_32 = v1->f0x104_32;
    a1->f0x50_64 = v7;
    a1->f0x80_64 = v2;
    if ((void *)v9 != &v1->f0x130_64) {
        sub_145302dc0(v9, ((struct s_1400016d0_33 *)(v1->f0x130_64)));
    }
    v10 = (void *)(*(uint64_u *)&local_74[20] & 0xfffffffffffffff0);
    *(uint128_t *)(((char *)((void *)a1)) + 368) = *(uint128_u *)(((char *)((void *)v1)) + 312);
    if (v1->f0x7c_32 != 11) {
        v11 = 0;
    } else {
        v11 = v1->f0x150_32;
    }
    v12 = local_7c;
    a1->f0x164_32 = v11;
    ((struct class_146208200 *)((struct class_146208200 *)v10))->vf9(v12);
    sub_140b4af30(*(uint32_u *)(((char *)(v10)) + 156), (uint8_t)(v1->f0x6a_8 != 0 ? (uint32_t)6 : 0));
    v13 = local_78;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (struct s_140b4aad0_34 *)sub_144fcd1c0(v13);
        if (v14 != NULL) {
            v15 = (struct s_140b4aad0_35 *)v14->f0x180_64;
            if (v15 != NULL) {
                v16 = ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v15->f0x38_64)))));
                if (v16 == 0 || v16 == (uint64_t)v10) {
                    sub_140b4bbf0(v15);
                    a1->f0x58_64 = (uint64_t)v14;
                }
            }
        }
    }
    sub_144f92fb0(((struct s_140d885d0_0 *)(((char *)((void *)a1)) + 108)), v10);
    v17 = v1->f0x80_32;
    if (v17 - 1 < 8) {
        v18 = v17;
    } else {
        v18 = sub_140b4b070(((struct s_1400016d0_33 *)(v10)), v1->f0x7c_32);
    }
    a1->f0x68_32 = v18;
    v19 = ((struct s_140b4aad0_33 *)(*(ptr_u *)(((char *)(v10)) + 32)));
    v20 = sub_140b4aeb0(v19->f0x234_32);
    v21 = local_7d;
    v22 = ((struct s_140b4afb0_1 *)(*(ptr_u *)&local_74[4]));
    a1->f0x18_64 = v20;
    a1->f0x2a_8 = v21;
    if (__builtin_expect(!!(v22 == NULL), 0)) {
        v22 = (struct s_140b4afb0_1 *)sub_1401a3430(v19->f0x218_32);
    }
    sub_140b4afb0(a1, v22);
    v23 = *(ptr_u *)&local_74[12];
    sub_140b4af50(a1, *(uint8_t *)v23 & 1);
    sub_140b4af80(a1, (*(uint8_t *)v23 & 2) >> 1);
    v24 = sub_140b4aee0(((struct s_140b4aee0_0 *)(v10)));
    a1->f0x2b_8 = (a1->f0x2b_8 & 0xf7) | ((uint8_t)v24 << 3);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    sub_140b4aec0(a1->f0x40_32, ((struct s_140006c10_32 *)(a1->f0x50_64)), local_74);
    if ((uint64_t)v1 + 164 != (uint64_t)&a1->f0x90_32) {
        a1->f0x94_32 = 0;
        v25 = v1->f0xa8_32;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            if (a1->f0x90_32 < v25) {
                a1->f0x90_32 = v25;
            }
            if (v25 != 1) {
                memcpy(((char *)((void *)a1)) + 152, ((char *)((void *)v1)) + 172, (uint64_t)v25 << 2);
            } else {
                a1->f0x98_32 = v1->f0xac_32;
            }
            a1->f0x94_32 = v25;
        }
    }
    if (__builtin_expect(!!(v1->f0x64_8 == 1), 0)) {
        v26 = a1->f0x94_32;
        if (v26 != a1->f0x90_32) {
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = (uint64_t)v26 << 2;
                v28 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v28 + 152) == 0xcc9117c) goto L_140b4acf7;
                    v28 = v28 + 4;
                    if (v27 == v28) break;
                }
            }
            a1->f0x94_32 = v26 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v26 << 2) + 152) = 0xcc9117c;
        }
    }
L_140b4acf7:
    sub_140b4b570(((struct s_140b4b570_0 *)(v19)), *(uint32_u *)local_74, ((uint64_t)(&local_58)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 144)), a1->f0x88_64, a1->f0x58_64, ((uint64_t)(((char *)((void *)a1)) + 328)), ((uint64_t)(((char *)((void *)a1)) + 216)), 0);
    sub_140b4b0e0(a1);
    v29 = (struct s_140b4aad0_34 *)a1->f0x58_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        a1->f0x160_32 = v29->f0x58_32;
    }
    sub_140b4b1b0(((struct s_140b4b1b0_0 *)(*(uint64_u *)&g_14a9b3db0)), v10);
    sub_140b4b010(a1, v1->f0x50_32);
    sub_1406042b0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_140051d40_34 *)(v10)), a1->f0x18_64, v1->f0x94_8); return;
}

uint64_t sub_140b4aeb0(uint32_t a1)
{
    return sub_140b4af00(((struct class_1465608e0 *)(&g_149299378)), a1);
}

void sub_140b4aec0(uint32_t a1, struct s_140b4aec0_1 *a2, void *a3)
{
    uint32_t v1, v2;

    if (a2 != NULL) {
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a3 = v2;
            return;
        }
    }
    v2 = a1;
    *(uint32_u *)a3 = v2;
    return;
}

int8_t sub_140b4aee0(struct s_140b4aee0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint8_t *)(a1->f0x20_64 + 660) & 4) >> 2;
}

uint64_t sub_140b4af00(struct s_140b4af00_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_140b4af00_32 *v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return a1->f0x18_64;
    }
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4->f0x8_32 == a2) {
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return a1->f0x18_64;
}

void sub_140b4af30(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        *(uint8_t *)(*(uint64_u *)&g_147c331d8 + v1) = a2;
    }
    return;
}

void sub_140b4af50(struct s_140b4af50_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x2b_8;
    if ((v1 & 1) != a2) {
        a1->f0x2b_8 = (v1 & 0xfe) | a2;
        sub_142db3b00(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), a2); return;
    }
    return;
}

void sub_140b4af80(struct s_140b4af80_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a1->f0x2b_8;
    if (__builtin_expect(!!((uint8_t)((v1 & 2) == 0) != a2), 1)) {
        return;
    }
    v2 = a2 << 1;
    a1->f0x2b_8 = (v1 & 0xfd) | v2;
    v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156) & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(uint64_u *)&g_147c331c8 + v3;
        *(uint8_t *)v4 = v2 | (*(uint8_t *)v4 & 0xfd);
    }
    return;
}

void sub_140b4afb0(struct s_140b4afb0_0 *a1, struct s_140b4afb0_1 *a2)
{
    struct s_140b4afb0_32 *v1;
    uint32_t v2;
    struct s_140b4afb0_33 *v3;
    uint64_t v4;

    if (a1->f0x88_64 == (uint64_t)a2) {
        return;
    }
    a1->f0x88_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b4afb0_32 *)a2->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140b4afb0_33 *)sub_144fab120(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL) {
            v4 = sub_14169b840(v2);
            if (v4 != 0) {
                v3->f0x198_64 = v4;
            }
        }
    }
    return;
}

void sub_140b4b010(struct s_140b4b010_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v8;
    void *v6, *v7;
    uint8_t local_18[12];

    v1 = a1->f0x40_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    *(uint32_u *)&local_18[8] = a1->f0x48_32;
    *(uint64_u *)local_18 = v1;
    ((void (*)(FD_ANYARGS))sub_140a903c0)(a2, *(uint64_u *)(v2 + 32), local_18, *(uint16_u *)(v2 + 248),   &v3);
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v3) + -1.0f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (void *)(v2 + 80);
    v7 = (void *)(v2 + 96);
    v8 = v_shuffle32x4(v5, *(uint128_u *)v7, 4, 5, 6, 3);
    *(uint128_t *)v6 = v_shuffle32x4(v5, *(uint128_u *)v6, 4, 5, 6, 3);
    *(uint128_t *)v7 = v8;
    return;
}

int32_t sub_140b4b070(struct s_140b4b070_0 *a1, uint32_t a2)
{
    struct s_1420695b0_0 *v1;
    uint32_t v2;

    v1 = (struct s_1420695b0_0 *)a1->f0x20_64;
    if ((uint8_t)sub_1420695b0(v1, a2) != 0) {
        return 7;
    }
    v2 = a2 - 2;
    if (v2 > 3) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        if ((uint32_t)sub_1404f8660(a1) == 0) {
            return 4;
        }
        break;
    case 1:
        return a2;
    case 2:
        return 2;
    case 3:
        return sub_142069660(v1);
    default:
        __unreachable();
    }
    return 0;
}

void sub_140b4b0e0(struct s_140b4b0e0_0 *a1)
{
    uint64_t v1;
    struct s_140b4b2c0_1 *v2;
    uint32_t local_1c;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = ((struct s_140b4b2c0_1 *)(*(ptr_u *)(v1 + 32)));
    if (v2 != NULL) {
        sub_140b4b2c0(&local_1c, v2, a1->f0x148_32, ((char *)((void *)a1)) + 216, ((uint64_t)(((char *)((void *)a1)) + 144)), a1->f0x58_64, a1->f0x50_64, a1->f0x88_64, (a1->f0x2b_8 & 2) >> 1, a1->f0x60_32);
        sub_140b4b170(*(uint32_u *)(v1 + 156), local_1c);
    }
    return;
}

void sub_140b4b170(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1450f8100(a2);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    sub_140c7fc30(((struct s_140082b10_32 *)(sub_140bb8540(a1))), (uint16_t)v1); return;
}

void sub_140b4b1b0(struct s_140b4b1b0_0 *a1, void *a2)
{
    void *v1;
    struct s_140b4b1b0_32 *v2;
    uint64_t v3, v9, v11, v12, v17;
    int32_t v4, v5, v7, v8, v10, v13, v15, v16, v18;
    int32_t v6, v14;

    v1 = ((char *)((void *)a1)) + 2768;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_32;
    v5 = atomic_add32((uint64_t)&a1->f0x360_32, 1);
    v6 = v5 + 1;
    if (__builtin_expect(!!(v6 > (int32_t)a1->f0x364_32), 0)) {
        v7 = atomic_add32((uint64_t)&a1->f0x360_32, 0xffffffff);
    } else {
        v8 = ((uint64_t)a2 - v3) / v4;
        v9 = a1->f0x350_64 + ((uint64_t)((v8 >> 5) & 0x7ff) << 2);
        v10 = atomic_or32(v9, (uint32_t)1 << ((uint8_t)v8 & 0x1f));
        sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 832)), v8, 0);
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    }
    v11 = v2->f0x0_64;
    v12 = v2->f0x8_32;
    v13 = atomic_add32((uint64_t)&a1->f0x388_32, 1);
    v14 = v13 + 1;
    if (__builtin_expect(!!(v14 > (int32_t)a1->f0x38c_32), 0)) {
        v15 = atomic_add32((uint64_t)&a1->f0x388_32, 0xffffffff);
    } else {
        v16 = ((uint64_t)a2 - v11) / v12;
        v17 = a1->f0x378_64 + ((uint64_t)((v16 >> 5) & 0x7ff) << 2);
        v18 = atomic_or32(v17, (uint32_t)1 << ((uint8_t)v16 & 0x1f));
        sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 872)), v16, 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140b4b2c0(void *a1, struct s_140b4b2c0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10)
{
    int32_t v1, v4, v5, v7, v8, v9, v11, v15, v18, v19, v20, v21, v23, v26, v28, v30, v31, v33, v35;
    struct s_140b4b2c0_32 *v2;
    struct s_140b4b2c0_35 *v3;
    struct s_140b4b2c0_36 *v6;
    struct s_140b4b2c0_33 *v10;
    uint64_t v12, v13, v14, v25, v32, v34, v36, v37;
    void *v16, *v17, *v22, *v29;
    struct s_140b4b2c0_34 *v24;
    bool v27;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = a10;
    *(ptr_u *)&local_98[32] = a4;
    v2 = (struct s_140b4b2c0_32 *)a8;
    local_9c = a3;
    if (v1 == 0) {
        v3 = (struct s_140b4b2c0_35 *)a6;
        if (v3 != NULL) {
            v4 = v3->f0x5c_32;
            if (v4 != 0) {
                v5 = v4;
                goto L_b1;
            }
        }
        v6 = (struct s_140b4b2c0_36 *)a7;
        if (v6 != NULL) {
            v7 = v6->f0x8_32;
            if (v7 != 0) {
                v5 = v7;
                goto L_b1;
            }
        }
        if (v2 != NULL) {
            v8 = v2->f0x34_32;
            if (v8 != 0) {
                v5 = v8;
                goto L_b1;
            }
        }
        v9 = a2->f0x174_32;
        if ((a9 & (v9 != 0)) != 0) {
            v5 = v9;
        } else {
            v5 = a2->f0x170_32;
        }
    } else {
        v5 = v1;
    }
L_b1:
    *(ptr_u *)&local_98[16] = a1;
    *(uint32_u *)a1 = v5;
    v10 = (struct s_140b4b2c0_33 *)a5;
    *(ptr_u *)&local_98[24] = a2;
    *(uint128_t *)local_98 = 0;
    v11 = v10->f0x4_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 2;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = NULL;
        v17 = NULL;
        do {
            v18 = *(uint32_u *)(a5 + v13 + 8);
            if ((uint8_t)sub_14376ffc0(v18) != 0) goto continue_b12;
            if (__builtin_expect(!!((uint32_t)v14 != v15), 0)) {
                v19 = v15;
                v20 = v18;
            } else {
                v21 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                if (v15 != 0) {
                    memcpy(v17, v16, (uint64_t)v15 << 2);
                }
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
                v22 = (void *)a5;
                *(ptr_u *)&local_98[8] = v17;
                *(uint32_u *)local_98 = v21;
                v19 = v21;
                v20 = *(uint32_u *)(((char *)(v22)) + v13 + 8);
            }
            v23 = v14 + 1;
            *(uint32_u *)&local_98[4] = v23;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v14 << 2)) = v20;
            v14 = v23;
            v15 = v19;
            v16 = v17;
        continue_b12:
            v13 = v13 + 4;
        } while (v12 != v13);
    }
    v24 = ((struct s_140b4b2c0_34 *)(*(ptr_u *)&local_98[24]));
    v25 = a8;
    v26 = v24->f0x168_32;
    v27 = v25 == 0;
    if (v27) {
        v28 = local_9c;
        v29 = *(ptr_u *)&local_98[16];
        v30 = v26;
    } else {
        v31 = *(uint32_u *)(v25 + 244);
        v29 = *(ptr_u *)&local_98[16];
        v28 = local_9c;
        if (v31 == 0) {
            v30 = v26;
        } else if (((uint8_t)v31 & 1) != 0) {
            v30 = 0;
        } else if (((uint8_t)v31 & 2) != 0) {
            v30 = 1;
        } else if (((uint8_t)v31 & 4) != 0) {
            v30 = 2;
        } else {
            v30 = ((uint8_t)v31 & 8) == 0 ? v26 : 3;
        }
    }
    v32 = v27 ? v25 : v25 + 72;
    if (v28 == 0) {
        v28 = v24->f0x1a4_32;
    }
    v33 = a10;
    *(uint8_t *)local_68 = (v24->f0x294_8 >> 2) & 1;
    *(uint32_u *)&local_68[4] = v28;
    v34 = *(uint64_u *)&local_98[32];
    *(uint32_u *)&local_68[8] = v30;
    *(uint64_u *)&local_68[16] = v34;
    *(ptr_u *)&local_68[24] = local_98;
    *(uint64_u *)&local_68[32] = v32;
    if (v33 == 0) {
        sub_14376f410(&local_6c, v29, ((struct s_140081f60_1 *)(local_68)));
        v35 = local_6c;
        if (v35 == *(uint32_u *)v29) {
            v36 = v35;
        } else {
            *(uint32_u *)v29 = v35;
            v36 = v35;
        }
    } else {
        v36 = *(uint32_u *)v29;
    }
    if (__builtin_expect(!!((uint16_t)sub_1450f8100(v36) == 0xffff), 0)) {
        *(uint32_u *)v29 = 0xa122f760;
    }
    *(uint32_u *)&local_98[4] = 0;
    v37 = *(uint64_u *)&local_98[8];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return;
}

void sub_140b4b570(struct s_140b4b570_0 *a1, uint32_t a2, uint64_t a3, struct s_140b4b570_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140b4b570_33 *v1;
    void *v2, *v10, *v13, *v18, *v29, *v36, *v43, *v48, *v49, *v53, *v63, *v72, *v81, *v88;
    struct s_1439a8d80_3 *v3;
    bool v4;
    uint16_t v5;
    uint32_t v6, v7, v11, v12, v14, v16, v17, v20, v21, v22, v23, v24, v26, v28, v30, v32, v34, v38, v40,
        v44, v45, v50, v52, v54, v56, v57, v58, v62, v64, v66, v67, v71, v73, v75, v76, v80, v82, v84,
        v85;
    uint64_t v8, v9, v31, v33, v39, v46, v47, v59, v60, v68, v69, v77, v78, v86, v87, v89, v90, v91, v92;
    uint128_t v15, v19;
    struct s_140b4b570_34 *v25, *v27;
    struct s_140b4b570_35 *v35;
    uint8_t v37, v41, v42, v51, v55, v61, v65, v70, v74, v79, v83;
    uint8_t local_34b;
    uint8_t local_34a[10];
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[104];

    v1 = (struct s_140b4b570_33 *)a8;
    v2 = (void *)a7;
    v3 = (struct s_1439a8d80_3 *)a5;
    *(uint64_u *)&local_34a[2] = a3;
    local_34b = 0;
    v4 = v1 == NULL;
    if (!v4) {
        v1->f0x4_32 = 0;
    }
    sub_1427a7200(local_34a, a1->f0x60_64, a2);
    v5 = *(uint16_u *)local_34a;
    *(uint32_u *)v2 = (uint32_t)sub_1439a8d80(a1, a2, a4, v3, v5);
    if (__builtin_expect(!!(((a4 == NULL) | v4) == 0), 1)) {
        v6 = a4->f0x4_32;
        if (v6 != 0) {
            v7 = v1->f0x0_32;
            v8 = (uint64_t)a4 + ((uint64_t)v6 << 2) + 8;
            v9 = v1->f0x4_32;
            v10 = ((char *)((void *)a4)) + 8;
            do {
                if ((uint32_t)v9 == v7) {
                    return;
                }
                v11 = *(uint32_u *)&g_149098f90;
                v12 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v13 = *(ptr_u *)&g_149098f98;
                    v14 = v11 - 1;
                    v15 = (uint8_t)v12 & 0x7f;
                    v16 = v12 >> 7;
                    for (;;) {
                        v17 = v16 & v14;
                        v18 = ((char *)(v13)) + (uint64_t)v17 * 80;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = (uint16_t)v20;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2) + 16) == v12) {
                                    if ((v22 | (v17 << 4)) != -1) goto continue_b17;
                                    goto break_b15;
                                }
                                v23 = (v21 - 1) & v21;
                                v21 = v23;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            break_b15:
                if ((uint8_t)sub_14376ffc0(v12) == 0) {
                    v24 = v9 + 1;
                    v1->f0x4_32 = v24;
                    *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v9 << 2) + 8) = *(uint32_u *)v10;
                    v9 = v24;
                }
            continue_b17:
                v10 = ((char *)(v10)) + 4;
            } while ((uint64_t)v10 != v8);
        }
    }
    v25 = (struct s_140b4b570_34 *)a6;
    if (((v25 == NULL) | v4) == 0) {
        v26 = v25->f0xf4_32;
        if (v26 != 0) {
            v27 = (struct s_140b4b570_34 *)v25->f0xf8_64;
            v28 = v1->f0x0_32;
            v29 = ((char *)((void *)v27)) + ((uint64_t)v26 << 2);
            v30 = v1->f0x4_32;
            do {
                if (v30 == v28) {
                    return;
                }
                v31 = (uint64_t)v30 << 2;
                if (v30 != 0) {
                    v32 = v27->f0x0_32;
                    v33 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v1)) + v33 + 8) == v32) goto continue_b27;
                        v33 = v33 + 4;
                    } while (v31 != v33);
                }
                v34 = v30 + 1;
                v1->f0x4_32 = v34;
                *(uint32_u *)(((char *)((void *)v1)) + v31 + 8) = v27->f0x0_32;
                v30 = v34;
            continue_b27:
                v27 = ((struct s_140b4b570_34 *)(((char *)((void *)v27)) + 4));
            } while (v27 != v29);
        }
    }
    if (((v5 == 0xffff) | v4) == 0) {
        v35 = ((struct s_1403ad360_35 *)(*(ptr_u *)&g_149296e70));
        v36 = (void *)v35->f0x18_64;
        v37 = *(uint8_t *)(((char *)(v36)) + 5);
        v38 = v35->f0x30_8 * (uint32_t)v5 + *(uint8_t *)(((char *)(v36)) + 4);
        v39 = v35->f0x28_64 + (v38 >> 3);
        v40 = (((uint32_t)*(uint8_t *)(v39 + 2) << 16) | *(uint16_u *)v39) >> ((uint8_t)v38 & 7);
        v41 = (uint8_t)(v37 > 31 ? v40 : v40 & (shl32(1, v37) - 1)) - 1;
        if (v41 > 6) {
            v42 = 0;
        } else {
            v43 = (void *)a9;
            v44 = *(uint32_u *)(g_1465201bc + ((uint64_t)v41 << 2));
            if (v43 != NULL) {
                *(uint32_u *)v43 = v44;
            }
            v45 = v1->f0x4_32;
            if (v45 != v1->f0x0_32) {
                if (v45 != 0) {
                    v46 = (uint64_t)v45 << 2;
                    v47 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v1)) + v47 + 8) == v44) {
                            v42 = 0;
                            goto L_b40;
                        }
                        v47 = v47 + 4;
                    } while (v46 != v47);
                }
                v1->f0x4_32 = v45 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v45 << 2) + 8) = v44;
                v42 = 0;
            } else {
                local_34b = 1;
                v42 = 1;
            }
        }
    L_b40:
        v48 = (void *)v35->f0x18_64;
        v49 = (void *)v35->f0x28_64;
        v50 = v35->f0x30_8 * (uint32_t)v5;
        v51 = *(uint8_t *)(((char *)(v48)) + 13);
        v52 = *(uint8_t *)(((char *)(v48)) + 12) + v50;
        v53 = ((char *)(v49)) + (v52 >> 3);
        v54 = (((uint32_t)*(uint8_t *)(((char *)(v53)) + 2) << 16) | *(uint16_u *)v53) >> ((uint8_t)v52 & 7);
        v55 = (uint8_t)(v51 > 31 ? v54 : v54 & (shl32(1, v51) - 1)) - 1;
        if (v55 > 3) {
            v56 = v50;
        } else {
            v57 = v1->f0x4_32;
            if (v57 != v1->f0x0_32) {
                v58 = *(uint32_u *)(g_1465201d8 + ((uint64_t)v55 << 2));
                if (__builtin_expect(!!(v57 != 0), 1)) {
                    v59 = (uint64_t)v57 << 2;
                    v60 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v1)) + v60 + 8) == v58) {
                            v56 = v50;
                            goto L_b48;
                        }
                        v60 = v60 + 4;
                    } while (v59 != v60);
                }
                v1->f0x4_32 = v57 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v57 << 2) + 8) = v58;
                v48 = (void *)v35->f0x18_64;
                v56 = v35->f0x30_8 * (uint32_t)v5;
                v49 = (void *)v35->f0x28_64;
            } else {
                local_34b = 1;
                v56 = v50;
                v42 = 1;
            }
        }
    L_b48:
        v61 = *(uint8_t *)(((char *)(v48)) + 29);
        v62 = *(uint8_t *)(((char *)(v48)) + 28) + v56;
        v63 = ((char *)(v49)) + (v62 >> 3);
        v64 = (((uint32_t)*(uint8_t *)(((char *)(v63)) + 2) << 16) | *(uint16_u *)v63) >> ((uint8_t)v62 & 7);
        v65 = v61 > 31 ? v64 : v64 & (shl32(1, v61) - 1);
        v66 = v65 != 1 ? (v65 != 2 ? (uint32_t)0 : 0xd71235f4) : 0xf053799e;
        if (v66 != 0) {
            v67 = v1->f0x4_32;
            if (v67 != v1->f0x0_32) {
                if (__builtin_expect(!!(v67 != 0), 1)) {
                    v68 = (uint64_t)v67 << 2;
                    v69 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v1)) + v69 + 8) == v66) goto L_b56;
                        v69 = v69 + 4;
                    } while (v68 != v69);
                }
                v1->f0x4_32 = v67 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v67 << 2) + 8) = v66;
                v48 = (void *)v35->f0x18_64;
                v56 = v35->f0x30_8 * (uint32_t)v5;
                v49 = (void *)v35->f0x28_64;
            } else {
                local_34b = 1;
                v42 = 1;
            }
        }
    L_b56:
        v70 = *(uint8_t *)(((char *)(v48)) + 37);
        v71 = *(uint8_t *)(((char *)(v48)) + 36) + v56;
        v72 = ((char *)(v49)) + (v71 >> 3);
        v73 = (((uint32_t)*(uint8_t *)(((char *)(v72)) + 2) << 16) | *(uint16_u *)v72) >> ((uint8_t)v71 & 7);
        v74 = v70 > 31 ? v73 : v73 & (shl32(1, v70) - 1);
        v75 = v74 != 1 ? (v74 == 2 ? (uint32_t)0x55e508e0 : 0) : 0xa947083a;
        if (v75 != 0) {
            v76 = v1->f0x4_32;
            if (v76 != v1->f0x0_32) {
                if (__builtin_expect(!!(v76 != 0), 1)) {
                    v77 = (uint64_t)v76 << 2;
                    v78 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v1)) + v78 + 8) == v75) goto L_b64;
                        v78 = v78 + 4;
                    } while (v77 != v78);
                }
                v1->f0x4_32 = v76 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v76 << 2) + 8) = v75;
                v48 = (void *)v35->f0x18_64;
                v56 = v35->f0x30_8 * (uint32_t)v5;
                v49 = (void *)v35->f0x28_64;
            } else {
                local_34b = 1;
                v42 = 1;
            }
        }
    L_b64:
        v79 = *(uint8_t *)(((char *)(v48)) + 45);
        v80 = *(uint8_t *)(((char *)(v48)) + 44) + v56;
        v81 = ((char *)(v49)) + (v80 >> 3);
        v82 = (((uint32_t)*(uint8_t *)(((char *)(v81)) + 2) << 16) | *(uint16_u *)v81) >> ((uint8_t)v80 & 7);
        v83 = (uint8_t)(v79 > 31 ? v82 : v82 & (shl32(1, v79) - 1)) - 1;
        if (v83 <= 2) {
            v84 = v1->f0x4_32;
            if (v84 == v1->f0x0_32) {
                return;
            }
            v85 = *(uint32_u *)(g_1465201e8 + ((uint64_t)v83 << 2));
            if (__builtin_expect(!!(v84 != 0), 1)) {
                v86 = (uint64_t)v84 << 2;
                v87 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)v1)) + v87 + 8) == v85) goto L_b71;
                    v87 = v87 + 4;
                } while (v86 != v87);
            }
            v1->f0x4_32 = v84 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v84 << 2) + 8) = v85;
        }
    L_b71:
        if (v42 != 0) {
            return;
        }
    }
    if (v4) {
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)*(uint64_u *)&local_34a[2])) & 7) == 7) {
        return;
    }
    v88 = *(ptr_u *)&local_34a[2];
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = *(uint128_t *)v88;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v89 = *(uint64_u *)&g_14ab772bc;
    *(uint32_u *)&local_268[88] = 109;
    *(uint128_u *)&local_268[72] = 0;
    *(uint128_u *)&local_268[60] = 0;
    *(uint32_u *)&local_268[72] = 0x200000;
    *(uint32_u *)&local_268[92] = 2;
    local_340 = (uint64_t)&g_1466dea50;
    v90 = (uint64_t)local_329 & 0xfffffffffffffff0;
    *(uint64_u *)&local_268[96] = v89;
    if (v90 != 0) {
        *(ptr_u *)v90 = v1;
        *(ptr_u *)(v90 + 8) = &local_34b;
    }
    *(ptr_u *)&local_329[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_329[65] = (void *)sub_1439a9000;
    *(ptr_u *)&local_329[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2c1[65] = 0;
    *(uint64_u *)&local_2c1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
    local_340 = (uint64_t)&g_1466dea50;
    v91 = *(uint64_u *)&local_2c1[81];
    if (v91 != 0) {
        ((fn_t)v91)((uint64_t)local_2c1 & 0xfffffffffffffff0);
    }
    v92 = *(uint64_u *)&local_329[81];
    if (v92 == 0) {
        return;
    }
    ((fn_t)v92)(v90);
    return;
}

void sub_140b4bbf0(struct s_140b4bbf0_0 *a1)
{
    struct s_140b4bc20_0 *v1;

    v1 = (struct s_140b4bc20_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_140b4bc20(v1);
    }
    sub_140bea410(a1, a1->f0x20_8); return;
}

void sub_140b4bc20(struct s_140b4bc20_0 *a1)
{
    a1->f0x1b4_32 = *(uint32_u *)&g_14abbef40;
    sub_145308c50(((struct class_1462f89e0 *)(a1)));
    sub_140b4bc50(((struct s_140b4bc50_0 *)(a1))); return;
}

void sub_140b4bc50(struct s_140b4bc50_0 *a1)
{
    struct s_140b4bc50_33 *v1;
    struct s_140b4bc50_34 *v2;
    struct s_140b4bc50_35 *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_14;

    v1 = ((struct s_140b4bc50_33 *)(*(ptr_u *)(a1->f0x20_64 + 80)));
    v2 = (struct s_140b4bc50_34 *)v1->f0x148_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_140b4bc50_35 *)v1->f0x158_64;
    if (v3 != NULL) {
        v4 = sub_14284e9a0(v3->f0x14_32);
        if ((uint32_t)v4 != 0) {
            sub_142855920(((void *)(v2->f0x8_64)), v2->f0x10_16, &local_14, (uint32_t)v4);
            v5 = local_14;
            if (v5 != 0) {
                a1->f0x1f8_32 = v5;
            }
        }
    }
    return;
}
