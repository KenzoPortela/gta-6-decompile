#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14266ead0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/animation/animation_141266510.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/system/system_141d6ea20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/animation/animation_145b53f40.h"
#include "americas/src/sub_story/game/animation/animation_145b540c0.h"
#include "americas/src/sub_story/game/animation/animation_145b54270.h"
#include "americas/src/sub_story/game/animation/animation_145b54380.h"

struct class_146207dd0 *sub_14266ead0(struct s_14266eb70_1 *a1)
{
    struct s_14266ead0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146207dd0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5580));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146207dd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146207dd0 *)(v10))->ctor(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146207dd0 *class_146207dd0::ctor(struct s_14266eb70_1 *a2)
{
    int32_t v1, v5, v6;
    uint32_t v2;
    int64_t v3;
    struct s_14266eb70_32 *v4;

    ((struct class_1462067b0 *)((struct class_1462067b0 *)this))->ctor();
    this->vt = ((struct class_146207dd0_vtbl *)((void *)&g_146207dd0));
    memset(((char *)((void *)this)) + 56, 0, 696);
    this->f0x60_32 = 2;
    this->f0x2e0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x30_64 = (uint64_t)&g_146207e50;
    v1 = a2->f0x68_32;
    if (v1 < 1) {
        return this;
    }
    v2 = 0;
    v3 = (uint32_t)v1;
    do {
        v4 = (struct s_14266eb70_32 *)sub_14057d280(((struct s_14057d280_0 *)(a2->f0x60_64)), v3, v2);
        if (v4 == NULL) goto continue_b4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 0) {
            sub_14266ec20(this, v4);
        }
    continue_b4:
        v5 = a2->f0x68_32;
        v6 = v2 + 1;
        v2 = v6;
        v3 = (uint32_t)v5;
    } while ((int32_t)v2 < v5);
    return this;
}

void sub_14266ec20(struct class_146207dd0 *a1, struct s_145b54380_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x64_32;
    if (v1 != 2) {
        a1->f0x64_32 = v1 + 1;
        v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 304 + 112;
        ((struct class_146206830 *)((struct class_146206830 *)v2))->ctor();
        sub_145b54380(((struct class_146206830 *)(v2)), a2); return;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468fdcb8)), 5, 511, 0xe17c8930); return;
}

int8_t class_146206830__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x365f928c) | (a2 == 0xf9b515b9);
}

void *class_146206830__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf9b515b9;
    return a2;
}

void *sub_14266ecc0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x365f928c;
    return a2;
}

uint64_t class_146206830::vf5()
{
    uint32_t v1;
    struct s_14266ecd0_32 *v2;

    v1 = this->f0xf8_32;
    if (v1 != 0) {
        v2 = (struct s_14266ecd0_32 *)sub_14266e880(v1);
        if (v2 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 0), 0)) {
                sub_145b54120(this->f0xc8_32, v2);
                return (uint64_t)v2;
            }
        }
    }
    return 0;
}

int32_t class_146206830::vf8(struct s_14266eb70_32 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_168;
    uint8_t local_158[312];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 0), 0)) {
        sub_145b54040(((struct class_146206830 *)(local_158)), a2);
        local_168 = *(uint128_t *)a3;
        v1 = sub_14266f0e0(this, ((struct s_14266f0e0_1 *)(local_158)), &local_168);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t class_146206830::vf9(struct s_1400535c0_34 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 0) {
        local_28 = *(uint128_t *)a3;
        v1 = sub_14266f0e0(this, ((struct s_14266f0e0_1 *)(a2)), &local_28);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t class_146206830::vf11(struct s_14266eb70_32 *a2)
{
    uint64_t v1, v4, v6;
    struct s_14266edd0_32 *v2;
    uint32_t v3, v7, v8, v9, v12;
    struct s_14266edd0_34 *v5;
    uint8_t v10, v13;
    struct s_14266edd0_33 *v11;

    v1 = VCALL(a2, 6)(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_145b54380(this, a2);
        v2 = (struct s_14266edd0_32 *)sub_141266510(a2);
        v3 = this->f0xc8_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x30_32;
                v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            }
        } else {
            v6 = 0;
        }
        if (v6 != (uint64_t)v2) {
            if (v2 == NULL) {
                v9 = 0x1ffff;
            } else {
                v10 = v2->f0x30_8;
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            }
            this->f0xc8_32 = v9;
        }
        v13 = v2 != NULL;
        if (this->f0xb0_8 != v13) {
            this->f0xb0_8 = v13;
        }
    } else {
        this->vt->vf12__purecall(this);
    }
    return v1;
}

int32_t class_146206830::vf12()
{
    void *v1, *v2;
    uint32_t v3, v6, v7, v8, v9;
    uint64_t v4;
    struct s_14266ef20_32 *v5;

    v1 = ((char *)((void *)this)) + 64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)v1)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(((char *)((void *)this)) + 80))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)this)) + 96))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 112))) & 7) != 0), 0)) {
        *(uint64_u *)v1 = 0x3f800000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    }
    v2 = ((char *)((void *)this)) + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2)) & 7) != 0) {
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    }
    v3 = this->f0xc8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = v3;
        } else {
            v7 = v3 >> 22;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v8 >> 17) & 0x3ff) != v7) {
                v6 = v7;
            } else {
                v9 = v5->f0x30_32;
                if ((v8 & v9) != v9 || v5->f0x0_64 == 0) {
                    v6 = v9;
                } else {
                    this->f0xc8_32 = 0x1ffff;
                    v6 = v9;
                }
            }
        }
    } else {
        v6 = v3;
    }
    if (this->f0xb0_8 != 0) {
        this->f0xb0_8 = 0;
    }
    if (this->f0xe0_32 != 0) {
        this->f0xe0_32 = 0;
    }
    if (this->f0x128_8 != 0) {
        this->f0x128_8 = 0;
    }
    this->f0xf8_32 = 0;
    return v6;
}

int8_t class_1462067b0::vf13(void *a2)
{
    uint64_t v1;
    bool v2;

    v1 = this->vt->vf6__purecall(this);
    v2 = (uint32_t)v1 == (uint32_t)sub_14266f0b0(a2);
    return v2;
}

int32_t sub_14266f0b0(void *a1)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 0) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   - 1) | 1;
    }
    return v1;
}

int8_t sub_14266f0e0(struct class_146206830 *a1, struct s_14266f0e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fsub32x4(v2, v1), v3) & v_fcmp_ole32x4(v_fsub32x4(v4, v1), v5) & (v_fcmp_ole32x4(v3, v_fadd32x4(v2, v1)) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, v1))) & (v_fcmp_ole32x4(v7, v_fadd32x4(v6, v1)) & v_fcmp_ole32x4(v_fsub32x4(v6, v1), v7) & v_fcmp_ole32x4(v9, v_fadd32x4(v8, v1))) & (v_fcmp_ole32x4(v_fsub32x4(v8, v1), v9) & v_fcmp_ole32x4(v10, v_fadd32x4(v11, v1)) & v_fcmp_ole32x4(v_fsub32x4(v11, v1), v10)), 31)) & 7) == 0) {
        v12 = a1->f0xe0_32;
        if (v12 == a2->f0xe0_32) {
            return a1->f0x128_8 == a2->f0x128_8;
        }
    }
    return 0;
}

struct class_146207e70 *class_146207e70::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146207e70_vtbl *)((void *)&g_146207e70));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = (uint64_t)v1 * 304;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 304;
            v3 = v3 - 304;
        } while (v3 != 0);
    }
    this->f0x30_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_146207e70::vf1(uint32_t a2)
{
    uint32_t v1;
    struct class_146206830 *v2;
    uint64_t v3, v5, v6, v8;
    void *v4;
    struct class_146206830 *v7;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_146206830 *)(uint64_t)v1;
        } else {
            v3 = (uint64_t)a2 * 304;
            v4 = ((char *)((void *)this)) + v3 + 64;
            v5 = (uint64_t)v1 * 304 - v3;
            do {
                v2 = (struct class_146206830 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 304;
                v5 = v5 - 304;
            } while (v5 != 0);
        }
    } else {
        v6 = (uint64_t)v1 * 304;
        v7 = ((struct class_146206830 *)(((char *)((void *)this)) + v6 + 64));
        v8 = (uint64_t)a2 * 304 - v6;
        do {
            v2 = (struct class_146206830 *)((struct class_146206830 *)(v7))->ctor();
            v7 = ((struct class_146206830 *)(((char *)((void *)v7)) + 304));
            v8 = v8 - 304;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

uint64_t sub_14266f310(struct s_14266f310_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 64;
        v4 = (uint64_t)v1 * 304;
        do {
            v2 = VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
    }
    a1->f0x30_64 = 2;
    return v2;
}

struct class_146207dd0 *class_146207dd0::vf0(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14266f360_32 *v4;

    this->vt = ((struct class_146207dd0_vtbl *)((void *)&g_146207dd0));
    this->f0x30_64 = (uint64_t)&g_146207e70;
    v1 = this->f0x64_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 112;
        v3 = (uint64_t)v1 * 304;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 304;
            v3 = v3 - 304;
        } while (v3 != 0);
    }
    this->f0x60_64 = 2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5580));
        sub_1458c99b0(v4, this);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, this);
        }
    }
    return this;
}

int8_t class_146207dd0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x365f928c) | (a2 == 0x44ceefd7);
}

void *class_146207dd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x44ceefd7;
    return a2;
}

uint64_t class_146207dd0::vf4()
{
    struct s_14266f420_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    int64_t v12;
    struct s_1419b0ac0_1 *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4bbff0));
    if (__builtin_expect(!!(v1->f0xc_32 != v1->f0x10_32), 1)) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465283f0 *)((struct class_1465283f0 *)v10))->ctor_5();
                *(uint32_u *)(((char *)(v10)) + 32) = 1;
                *(uint64_u *)(((char *)(v10)) + 40) = 0;
                *(uint32_u *)(((char *)(v10)) + 48) = 0;
                *(uint8_t *)(((char *)(v10)) + 36) = 1;
                *(ptr_u *)v10 = (void *)&g_1462b4ca0;
                *(uint64_u *)(((char *)(v10)) + 64) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v10)) + 72) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v10)) + 80) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v10)) + 88) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v10)) + 96) = 0;
                *(uint32_u *)(((char *)(v10)) + 104) = 0;
                if ((int32_t)this->f0x64_32 < 1) {
                    return (uint64_t)v10;
                }
                v11 = ((char *)((void *)this)) + 112;
                v12 = 0;
                do {
                    v13 = (struct s_1419b0ac0_1 *)VCALL(v11, 4)(v11);
                    if (__builtin_expect(!!(v13 == NULL), 0)) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468fdcb8)), 1, 546, 0xef0843d1);
                    } else {
                        sub_1419b0ac0(((struct class_1462b4ca0 *)(v10)), v13);
                    }
                    v12 = v12 + 1;
                    v11 = ((char *)(v11)) + 304;
                } while (v12 < (int32_t)this->f0x64_32);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468fdcb8)), 1, 521, 0x5a2dab43);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468fdcb8)), 1, 538, 0xcca0ffaf);
    return 0;
}

uint64_t class_146207dd0::vf7(void *a2)
{
    struct class_146207dd0 *self = this;
    uint64_t r14;
    uint64_t v1, v5;
    uint32_t v2;
    int32_t v3;
    void *v4, *v6;

    v1 = VCALL(a2, 63)(a2);
    v2 = self->f0x64_32;
    if (((v2 != 2) & (uint8_t)v1) != 1) {
        v3 = v2;
    } else {
        v1 = VCALL(&self->f0x30_64, 1)(((char *)((void *)self)) + 48, 2);
        v3 = self->f0x64_32;
    }
    if (v3 >= 1) {
        v4 = ((char *)((void *)self)) + 112;
        v5 = (r14 & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = ((char *)(v4)) + (uint64_t)(uint8_t)(v5 - 1) * 304;
            VCALL(v6, 7)(v6, a2, 0);
            v1 = (uint8_t)v5;
            if ((int32_t)self->f0x64_32 > (uint8_t)v5) {
                v5 = v1 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

int32_t class_146207dd0::vf8(struct s_1400535c0_34 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint128_t local_328;
    uint8_t local_318[104];
    uint8_t local_2a8[648];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   == 0) {
        v1 = 0;
    } else {
        ((struct class_146207dd0 *)((struct class_146207dd0 *)local_318))->ctor(((struct s_14266eb70_1 *)(a2)));
        local_328 = *(uint128_t *)a3;
        v1 = (uint32_t)sub_14266f900(this, ((struct s_140188910_0 *)(local_318)), &local_328);
        *(ptr_u *)local_318 = (void *)&g_146207dd0;
        *(ptr_u *)&local_318[48] = (void *)&g_146207e70;
        v2 = *(uint32_u *)&local_318[100];
        if (v2 != 0) {
            v3 = (uint64_t)local_2a8;
            v4 = (uint64_t)v2 * 304;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = v3 + 304;
                v4 = v4 - 304;
            } while (v4 != 0);
        }
    }
    return v1;
}

uint64_t class_146207dd0::vf9(struct s_1400535c0_34 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 1) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a3;
        v1 = sub_14266f900(this, ((struct s_140188910_0 *)(a2)), &local_28);
    }
    return v1;
}

int32_t class_146207dd0::vf11(struct s_14057b330_32 *a2)
{
    struct class_146207dd0 *self = this;
    uint32_t v1, v3;
    void *v2, *v4, *v8, *v10;
    uint8_t v5;
    struct s_14266f730_1 *v6;
    uint64_t v7, v9;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 0), 0)) {
        VCALL(&self->f0x30_64, 2)(((char *)((void *)self)) + 48);
        v1 = self->f0x64_32;
        self->f0x64_32 = v1 + 1;
        v2 = ((char *)((void *)self)) + (uint64_t)v1 * 304 + 112;
        ((struct class_146206830 *)((struct class_146206830 *)v2))->ctor();
        VCALL(v2, 11)(v2, a2);
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))self->vt->vf13)(self, a2)   == 0) {
            self->vt->vf12__purecall(self);
        }
        v3 = 0;
    } else {
        v4 = (void *)sub_14057d280(((struct s_14057d280_0 *)(a2->f0x60_64)), a2->f0x68_32, 0);
        if (v4 == NULL) {
            v5 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 0) {
            v5 = 0;
        } else {
            if (__builtin_expect(!!(self->f0x64_32 == 0), 0)) {
                self->f0x64_32 = 1;
                ((struct class_146206830 *)((struct class_146206830 *)&self->f0x70_64))->ctor();
            }
            VCALL(&self->f0x70_64, 11)(((char *)((void *)self)) + 112, v4);
            v5 = 1;
        }
        v6 = (struct s_14266f730_1 *)sub_14057d280(((struct s_14057d280_0 *)(a2->f0x60_64)), a2->f0x68_32, 1);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 0) {
                a2 = v6;
            } else {
                v7 = v5;
                if (__builtin_expect(!!(self->f0x64_32 == v5), 0)) {
                    self->f0x64_32 = v7 + 1;
                    ((struct class_146206830 *)((struct class_146206830 *)(v7 * 304 + (uint64_t)&self->f0x70_64)))->ctor();
                }
                v8 = ((char *)((void *)self)) + 112 + v7 * 304;
                VCALL(v8, 11)(v8, v6);
                v5 = v5 + 1;
                a2 = v6;
            }
        }
        v9 = v5;
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (self->f0x64_32 != v5) {
            v10 = (void *)self->f0x30_64;
            if (v5 == 0) {
                VTCALL(v10, 2)(((char *)((void *)self)) + 48, v9);
            } else {
                VTCALL(v10, 1)(((char *)((void *)self)) + 48, v9);
            }
        }
    }
    return v3;
}

uint64_t class_146207dd0::vf12()
{
    struct class_146207dd0 *self = this;
    return VCALL(&self->f0x30_64, 2)(((char *)((void *)self)) + 48);
}

uint64_t class_146207dd0__vf13(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 7)(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return VCALL(a2, 6)(a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_14266f8f0(struct s_14266f8f0_0 *a1)
{
    return (int32_t)a1->f0x64_32 > 0;
}

uint64_t sub_14266f900(struct class_146207dd0 *a1, struct s_14266f900_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    void *v3, *v4, *v7;
    uint8_t v5, v8;
    uint128_t local_48;

    v1 = a1->f0x64_32;
    if ((uint32_t)v1 != a2->f0x64_32) {
        v2 = 0;
    } else if (v1 < 1) {
        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((char *)((void *)a1)) + 112;
        v4 = ((char *)((void *)a2)) + 112;
        v5 = 0;
        do {
            v6 = (uint64_t)v5 * 304;
            v7 = ((char *)(v3)) + v6;
            local_48 = *(uint128_t *)a3;
            v2 = VCALL(v7, 9)(v7, ((char *)(v4)) + v6, &local_48);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v8 = v5 + 1;
            v5 = v8;
        } while ((int32_t)a1->f0x64_32 > v5);
    }
    return v2;
}
