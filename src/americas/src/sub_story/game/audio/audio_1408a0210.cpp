#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_14044ab90.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/peds/peds_140ca3af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450ea240.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1456ddff0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecac10.h"

uint64_t sub_1408a0210(void *a1, uint64_t a2, uint32_t a3, struct class_14653df10 *a4)
{
    struct s_1408a0210_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1408a0210_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 45) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 720) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab178));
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
                a4 = ((struct class_14653df10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653df10 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab178));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 45) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1408a0340(struct s_1408a0340_0 *a1, uint64_t a2, struct s_1408a0340_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    ((struct class_14653df10 *)((struct class_14653df10 *)a3))->vf1((uint64_t)(&v1));
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1408a0390(struct s_1408a0390_0 *a1, uint64_t a2)
{
    struct s_1408a0390_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1408a0390_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 145) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1152)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab178));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14653df10::vf1(uint64_t x1)
{
    void *v1, *v2;
    int16_t v3;
    uint32_t v4, v5;
    uint64_t v6;
    struct s_1408a03e0_34 *v7;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint16_u *)(sub_144e59150(*(uint32_u *)v2) + 348);
    v4 = *(uint32_u *)(((char *)(sub_144ef6450(v3))) + 188);
    this->sub_1408a04b0(v4);
    v5 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_1450ea240(v5) != 0), 0)) {
        (void)((*(uint8_t *)(sub_144ef6280(v5) + 60) & 1) != 0);
    }
    v6 = sub_144eb3780(v5);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (struct s_1408a03e0_34 *)sub_144eb37f0(((void *)(v6 + 64)));
        if (v7 != NULL) {
            if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
                sub_140ca3af0(this);
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(this, 10, __noarg, 0);
    sub_1408a06b0(((struct s_1400016d0_33 *)(v1)));
    return (__tailcall_value(uint64_t, (this->sub_1408a04c0())));
}

void class_14653df10::sub_1408a04b0(uint32_t a2)
{
    this->f0x12c0_32 = a2;
    sub_140ca3af0(this); return;
}

void class_14653df10::sub_1408a04c0()
{
    if (this->f0x8_64 >= 16) {
        this->f0x18f0_8 = 1;
    }
    return;
}

uint64_t sub_1408a04d0(struct s_1408a04d0_0 *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + (int64_t)a2 * 336 + 16;
    return VCALL(v1, 3)(v1, a1->f0x8_64 & 0xfffffffffffffff0);
}

void class_14653f680::vf3(uint64_t a2, uint8_t a3)
{
    this->f0x28_8 = a3;
    this->f0x1d_8 = this->f0x1d_8 | a3;
    return;
}

struct s_14012e780_1 *class_14653f5f0::vf3(uint64_t a2, uint8_t a3, struct s_14048a690_39 *a4)
{
    struct s_1408a0510_16 *v1;

    v1 = (struct s_1408a0510_16 *)this->sub_1408a0540(a4, 0, 0.0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x50_8 = a3;
        this->f0x1d_8 = this->f0x1d_8 | a3;
    }
    return v1;
}

void *class_14653f5f0::sub_1408a0540(struct s_14048a690_39 *a2, uint8_t a3, uint128_t a4, uint64_t x1)
{
    int32_t v1;
    struct s_145ecac10_0 *v2;
    uint8_t local_88[82];

    v1 = (uint32_t)this->sub_1408a0620(((struct s_1401013c0_1 *)(a2)));
    if (__builtin_expect(!!(v1 > -1), 1)) {
        v2 = ((struct s_1401013c0_1 *)(((char *)((void *)this)) + (uint64_t)(uint32_t)v1 * 96 + 48));
    } else {
        if (a3 == 0) {
            return NULL;
        }
        if (__builtin_expect(!!(this->f0x24_32 != this->f0x20_32), 1)) {
            return ((void *)(this->sub_1408a0df0(a2)));
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        *(uint128_t *)&local_88[64] = 0;
        *(uint16_u *)&local_88[80] = 1;
        sub_145ecac10(((struct s_1401013c0_1 *)(local_88)), a2);
        sub_140573450(((struct s_1405733c0_1 *)(local_88)), a4);
        v2 = (struct s_145ecac10_0 *)this->sub_140c52080(local_88);
        if (v2 != NULL) {
            sub_145ecac10(v2, a2);
            return (void *)v2;
        }
        v2 = NULL;
    }
    return (void *)v2;
}

uint64_t class_14653f5f0::sub_1408a0620(struct s_1401013c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)this)) + 129;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0;
        while (*(uint8_t *)v2 == 1) {
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 96;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return 0xffffffff;
            }
        }
    } else {
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)v2 != 1) goto continue_b7;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)(v2)) - 81)), a2, 1.1920929e-7f) != 0) {
                v3 = (uint32_t)v4;
                break;
            }
        continue_b7:
            v4 = v4 + 1;
            if (v1 == v4) {
                return 0xffffffff;
            }
            v2 = ((char *)(v2)) + 96;
        }
    }
    return v3;
}

void sub_1408a06b0(struct s_1408a06b0_0 *a1)
{
    struct s_1408a06b0_32 *v1;
    uint32_t v2, v4, v11;
    struct s_1408a06b0_34 *v3;
    uint16_t v5;
    struct s_1408a06b0_35 *v6, *v8;
    uint64_t v7, v9, v18, v21, v24;
    void *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v19, v20, v22;
    float v23, v25;
    uint8_t local_80[40];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (*(uint32_u *)&g_1492de8e0 >= *(uint32_u *)&g_1492de8c8) {
        return;
    }
    v1 = (struct s_1408a06b0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_80)), v1);
    v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1->f0x15c_16))) + 204);
    v3 = (struct s_1408a06b0_34 *)sub_140c80120(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0xf8_16, v2, ((struct s_140081f60_1 *)(local_80)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint16_u *)&g_14ab72f80;
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_140577b10_1 *)(*(ptr_u *)&g_14ab72f78));
    v7 = v5;
    v8 = v6;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + v9 * 36;
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v4 ? v9 : ~v9 + v7;
        v8 = (struct s_1408a06b0_35 *)(v11 < v4 ? (uint64_t)v10 + 36 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v5 * 36 || v8->f0x0_32 != v4) {
        return;
    }
    v12 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    v13 = insert128(__clobbered_xmm1, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v12) + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 32);
    v14 = sub_1408a0e90(v8->f0x4_32, v8->f0x14_32, v13);
    v15 = sub_1408a0e90(v8->f0x8_32, v8->f0x18_32, v13);
    v16 = sub_1408a0e90(v8->f0xc_32, v8->f0x1c_32, v13);
    v17 = sub_1408a0e90(v8->f0x10_32, v8->f0x20_32, v13);
    v18 = *(uint64_u *)&g_146df5b88;
    v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, 2, 3), v16, 0, 1, 4, 3), v17, 0, 1, 2, 4);
    v20 = v_fcmp_uge32x4(v19, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    *(uint64_u *)&g_146df5b88 = v21;
    v23 = f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fff), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) * 3.051851e-5f, -as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 7, 7)));
    if (0.0f >= v23) {
        v24 = 4;
    } else {
        v25 = v23 - as_f32((uint32_t)v20);
        if (__builtin_expect(!!(0.0f >= v25), 0)) {
            v24 = 3;
        } else {
            if (__builtin_expect(!!(!(0.0f >= v25 - as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)))), 1)) {
                return;
            }
            v24 = 1;
        }
    }
    sub_1456ddff0(a1, v24, 0.0, 3);
    return;
}

struct class_14653df10 *class_14653df10::ctor()
{
    uint64_t v1;
    struct class_146377070 *v2;
    struct s_1408a0920_32 *v3;
    uint32_t v4;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14653df10_vtbl *)((void *)&g_14653df10));
    *(uint128_t *)(((char *)((void *)this)) + 4784) = 0;
    this->f0x12c0_32 = 0xe4df46d5;
    this->f0x1340_64 = 0;
    this->f0x12c4_64 = 0;
    this->f0x12cc_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4944) = v256(0, 0, 0, 0);
    this->f0x1370_32 = 0;
    this->f0x1348_64 = (uint64_t)&g_14653f5a8;
    memset(((char *)((void *)this)) + 4992, 0, 384);
    this->f0x1378_64 = (uint64_t)&g_14653f5b0;
    this->f0x13a8_32 = 3;
    *(v256_u *)(((char *)((void *)this)) + 5384) = v256(0, 0, 0, 0);
    this->f0x1528_32 = 0;
    this->f0x1500_64 = (uint64_t)&g_14653f5a8;
    memset(((char *)((void *)this)) + 5432, 0, 384);
    this->f0x1530_64 = (uint64_t)&g_14653f5b0;
    this->f0x1560_32 = 3;
    this->f0x16e0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 5824) = v256(0, 0, 0, 0);
    this->f0x16b8_64 = (uint64_t)&g_14653f5a8;
    memset(((char *)((void *)this)) + 5872, 0, 384);
    this->f0x16e8_64 = (uint64_t)&g_14653f5b0;
    this->f0x1718_32 = 3;
    this->f0x18f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4880) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4896) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 6256) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6269) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 6288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6301) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 6320) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6333) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 6352) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6365) = 0;
    v1 = 0;
    v2 = ((struct class_146377070 *)(((char *)((void *)this)) + 16));
    do {
        v3 = (struct s_1408a0920_32 *)sub_1408a0bb0(this, (uint32_t)v1);
        if (v3 == NULL) {
            v2->vt = ((struct class_146377070_vtbl *)((void *)&g_14653f680));
            v2->f0x20_64 = 0;
            v2->f0x28_8 = 1;
            v2->f0x8_32 = v1;
            *(uint64_u *)(((char *)((void *)v2)) + 12) = 0x3b449ba600000000;
            *(uint64_u *)(((char *)((void *)v2)) + 20) = 0x3f80000000000000;
            v2->f0x1c_16 = 257;
            v2->f0x1e_8 = 0;
        } else {
            v4 = v3->f0x1c_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                if (v4 != 1) {
                    if (v4 == 2) {
                        ((struct class_146377070 *)(v2))->ctor();
                    }
                } else {
                    *(uint64_u *)(((char *)((void *)v2)) + 12) = 0;
                    *(uint64_u *)(((char *)((void *)v2)) + 20) = 0x3f80000000000000;
                    v2->f0x1c_16 = 0;
                    v2->vt = ((struct class_146377070_vtbl *)((void *)&g_14653f5f0));
                    v2->f0x20_64 = 3;
                }
            } else {
                *(uint64_u *)(((char *)((void *)v2)) + 12) = 0;
                *(uint64_u *)(((char *)((void *)v2)) + 20) = 0x3f80000000000000;
                v2->f0x1c_16 = 0;
                v2->vt = ((struct class_146377070_vtbl *)((void *)&g_14653f680));
                v2->f0x20_64 = 0;
                v2->f0x28_8 = 1;
            }
            v2->vt->vf1(v2, (uint32_t)v1, v3->f0x0_32, v3->f0x14_32, v3->f0x20_8, v3->f0x21_8);
        }
        v1 = v1 + 1;
        v2 = ((struct class_146377070 *)(((char *)((void *)v2)) + 336));
    } while (v1 != 14);
    sub_1408a0c50(this);
    return this;
}

void *sub_1408a0bb0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = *(ptr_u *)(((char *)(a1)) + (v1 << 3) + 4816);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v2 = (void *)(*(uint16_u *)&g_1492de7d8 > a2 ? v1 * 36 + *(uint64_u *)&g_1492de7d0 : 0);
    }
    return v2;
}

int8_t sub_1408a0bf0(struct s_1408a0bf0_0 *a1, uint32_t a2, float a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x8_32 = a2;
    a1->f0x10_32 = as_u32(a3);
    a1->f0x14_32 = as_u32(a4);
    a1->f0x1c_8 = v1;
    a1->f0x1d_8 = v1;
    a1->f0x1e_8 = v2;
    return v2;
}

struct class_146377070 *class_146377070::ctor()
{
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f80000000000000;
    this->f0x1c_16 = 0;
    this->f0x20_64 = 3;
    this->vt = ((struct class_146377070_vtbl *)((void *)&g_146377070));
    return this;
}

void sub_1408a0c50(struct s_1408a0c50_0 *a1)
{
    uint64_t v1, v2, v6, v9;
    void *v3;
    struct s_1408a0c50_32 *v4;
    uint128_t v5;
    float v7, v8;

    v1 = 16;
    v2 = 1180;
    do {
        v3 = ((char *)((void *)a1)) + v1;
        v4 = (struct s_1408a0c50_32 *)sub_1408a0bb0(a1, *(uint32_u *)(((char *)(v3)) + 8));
        if (v4 == NULL) {
            *(uint32_u *)(((char *)(v3)) + 12) = 0;
            VCALL(v3, 10)(v3, a1->f0x8_64 & 0xfffffffffffffff0);
            v5 = 0;
        } else {
            *(uint32_u *)(((char *)(v3)) + 12) = v4->f0x8_32;
            VCALL(v3, 10)(v3, a1->f0x8_64 & 0xfffffffffffffff0);
            if (v4->f0x1c_32 != 0) goto continue_b5;
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = v4->f0xc_f32;
            v8 = v4->f0x10_f32 - v7;
            v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            v5 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), v8 * 3.051851e-5f, v7));
        }
        VCALL(v3, 5)(v3, a1->f0x8_64 & 0xfffffffffffffff0, v5, 0);
    continue_b5:
        *(uint32_u *)(((char *)(v3)) + 24) = 0x3f800000;
        *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2)) = 0xbf800000;
        v1 = v1 + 336;
        v2 = v2 + 1;
    } while (v2 != 1194);
    return;
}

uint64_t class_14653f680::vf10()
{
    return this->sub_1408a0da0();
}

void sub_1408a0d80(struct s_1408a0d90_0 *a1)
{
    sub_1408a0d90(a1); return;
}

void sub_1408a0d90(struct s_1408a0d90_0 *a1)
{
    a1->f0x24_32 = 0;
    return;
}

uint64_t class_14653f680::sub_1408a0da0()
{
    uint64_t rdx;

    return this->vt->vf5(this, rdx, this->f0xc_32, 0);
}

float class_14653f680::vf5(uint64_t a2, float a3)
{
    float v1, v3;
    uint32_t v2;

    this->f0x20_32 = as_u32(a3);
    v1 = this->f0x14_f32;
    if (!(v1 > 0.0f)) {
        v2 = as_u32(v1);
    } else {
        v3 = v1 * 1000.0f;
        this->f0x24_32 = (uint32_t)f32_to_i64_trunc(v3) + *(uint32_u *)&g_14abbef40;
        v2 = as_u32(v3);
    }
    this->f0x1d_8 = 1;
    return as_f32(v2);
}

uint64_t class_14653f5f0::sub_1408a0df0(struct s_14048a690_39 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = this->f0x24_32;
    if (v1 == this->f0x20_32) {
        v2 = NULL;
    } else {
        this->f0x24_32 = v1 + 1;
        v3 = ((char *)((void *)this)) + (uint64_t)v1 * 96;
        v2 = ((char *)(v3)) + 48;
        sub_145071840(((struct s_1400ff690_0 *)(v2)));
        v4 = ((char *)(v3)) + 112;
        *(uint128_t *)v4 = 0;
        v5 = ((char *)(v3)) + 128;
        *(uint16_u *)v5 = 1;
        sub_145118560(((struct s_1401013c0_1 *)(v2)));
        *(uint128_t *)v4 = 0;
        *(uint8_t *)v5 = 1;
        if (a2 != NULL) {
            *(uint8_t *)(((char *)(v3)) + 129) = 1;
            *(uint128_t *)v2 = *(uint128_t *)a2;
            *(uint64_u *)(((char *)(v3)) + 61) = a2->f0xd_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v3)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
            *(uint64_u *)(((char *)(v3)) + 96) = a2->f0x30_64;
        }
    }
    return (uint64_t)v2;
}

float sub_1408a0e90(float a1, float a2, uint128_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10;
    float v6, v8, v11, v12, v13;

    v1 = *(uint32_u *)&g_1492de8cc;
    v2 = *(uint32_u *)&g_1492de8d4;
    v3 = *(uint32_u *)&g_1492de8d8;
    v4 = v1 > 11 ? v1 : v1 + 24;
    v5 = *(uint32_u *)&g_1492de8d0;
    v6 = (float)(int64_t)(uint64_t)v4;
    v7 = v5 > 11 ? v5 : v5 + 24;
    v8 = (float)(int64_t)(uint64_t)v7;
    v9 = v2 > 11 ? v2 : v2 + 24;
    v10 = v3 > 11 ? v3 : v3 + 24;
    v11 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 12.0f), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) + 24.0f), 0, 32), a3));
    if (__builtin_expect(!!(!(v11 > v6) || !(v8 > v11)), 1)) {
        v12 = (float)(int64_t)(uint64_t)v9;
        if (__builtin_expect(!!(!(v11 > v8) || !(v12 > v11)), 1)) {
            if (!(v11 > v12) || !((float)(int64_t)(uint64_t)v10 > v11)) {
                v13 = 0.0f;
            } else {
                v13 = (v12 - v11) / (float)(int64_t)(uint64_t)(v10 - v9) + 1.0f;
            }
        } else {
            v13 = 1.0f;
        }
    } else {
        v13 = (v11 - v6) / (float)(int64_t)(uint64_t)(v7 - v4);
    }
    return f32_fma(v13, a2 - a1, a1);
}
