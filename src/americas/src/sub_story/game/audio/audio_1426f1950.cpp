#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140b0a2d0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/task/ai_142378240.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

struct class_14621e340 *class_14621e340::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint8_t v1, v3, v7;
    uint32_t v2, v5;
    void *v4, *v6;

    v1 = a10;
    v2 = a8;
    v3 = a11;
    v4 = (void *)a5;
    v5 = a6;
    v6 = (void *)a7;
    v7 = a9;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621e340_vtbl *)((void *)&g_14621e340));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = *(uint32_u *)a4;
    this->f0xc0_32 = *(uint32_u *)v4;
    this->f0xc4_32 = v5;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v6;
    this->f0xe0_8 = v7;
    this->f0xe1_8 = v1;
    this->f0xe2_8 = v3;
    this->f0xe4_32 = v2;
    this->f0x10_32 = 253;
    this->f0x38_32 = a3;
    return this;
}

int32_t class_14621e340::vf3()
{
    uint32_t v1, v3, v4, v6, v10;
    struct s_1426f1a20_32 *v2;
    void *v5;
    struct s_1426f1a20_33 *v7;
    uint64_t v8, v9;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 379;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 379;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 379;
    }
    if (this->f0xe2_8 != 0) {
        return 241;
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_1426f1a20_33 *)sub_144ef6380(v6);
    if (v7 != NULL && (v7->f0x18_8 & 2) != 0) {
        return 241;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc9570(v6) == 0), 1)) {
        v8 = sub_144f3aef0(v6);
        if (v8 != 0) {
            v9 = sub_1450e52e0(((void *)(v8 + 16)), 47);
            if ((uint32_t)v9 == 0) {
                return 379;
            }
            v10 = (uint32_t)sub_144dc06d0((uint32_t)v9, *(uint32_u *)&g_14abbef40) > 0x7530 ? (uint32_t)379 : 264;
            return v10;
        }
    }
    return 379;
}

float class_14621e340__vf4(void)
{
    return *(float_u *)&g_1477b1ab8;
}

int8_t class_14621e340::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if (a3->f0x40_32 != 254) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}

void *class_14621e340::sub_1426f1b40(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1426f1b40_32 *v3;
    uint128_t local_18;

    v1 = this->f0xc4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 208);
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        if (__builtin_expect(!!(v6 != 0 && this->f0xe0_8 != 0), 1)) {
            local_18 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_18, a2);
            return a2;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 208);
    return a2;
}

uint64_t sub_1426f1bf0(struct s_1426f1bf0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426f1bf0_32 *v3;

    v1 = a1->f0xc4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

uint64_t class_14621e340__vf86(uint64_t a1, struct s_1426f1c60_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 30) & 2) != 0 || (*(uint8_t *)(v2 + 170) & 2) != 0) {
            return 326;
        }
    }
    v3 = ((uint64_t)(uint8_t)sub_144db7b20(v1) << 3) + 1;
    return v3;
}

struct class_14621e340 *class_14621e340::vf140()
{
    struct class_14621e340 *v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v6, v7, v8;
    uint64_t v9;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct class_14621e340 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xe2_8;
        v3 = this->f0xe1_8;
        v5 = this->f0xe4_32;
        v4 = this->f0xe0_8;
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 208);
        v6 = this->f0xc4_32;
        local_30 = this->f0xbc_32;
        local_2c = this->f0xc0_32;
        v7 = this->f0x38_32;
        v8 = this->f0xb8_32;
        if (v7 != 0) {
            v9 = v7;
        } else {
            v9 = this->f0x10_32;
        }
        ((struct class_14621e340 *)(v1))->ctor(v8, v9, &local_30, ((uint64_t)(&local_2c)), v6, ((uint64_t)(&local_28)), v5, v4, v3, v2);
    }
    return v1;
}

struct class_14621e7e0 *class_14621e7e0::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2;
    void *v3, *v5;
    uint32_t v4, v6;

    v1 = a9;
    v2 = a10;
    v3 = (void *)a5;
    v4 = a6;
    v5 = (void *)a7;
    v6 = a8;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621e7e0_vtbl *)((void *)&g_14621e7e0));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = *(uint32_u *)a4;
    this->f0xc0_32 = *(uint32_u *)v3;
    this->f0xc4_32 = v4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v5;
    this->f0xe0_32 = v6;
    this->f0xe4_8 = v1;
    this->f0xe5_8 = v2;
    this->f0xe6_16 = 0;
    this->f0x10_32 = 254;
    this->f0x38_32 = a3;
    return this;
}

int32_t class_14621e7e0::vf3()
{
    int32_t v1, v5, v7, v8, v10, v12, v14, v15;
    int32_t v2, v3;
    struct s_1426f1e40_32 *v4;
    void *v6, *v9, *v13;
    struct s_1426f1e40_33 *v11;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        v2 = this->f0xe0_32;
        v3 = v2 < 379 ? v2 : 379;
        return v3 > 54 ? v3 : 54;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v1 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
    if ((~v8 & v7) != 0) {
        v2 = this->f0xe0_32;
        v3 = v2 < 379 ? v2 : 379;
        return v3 > 54 ? v3 : 54;
    }
    if ((v8 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = this->f0xe0_32;
        v3 = v2 < 379 ? v2 : 379;
        return v3 > 54 ? v3 : 54;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        v2 = this->f0xe0_32;
        v3 = v2 < 379 ? v2 : 379;
        return v3 > 54 ? v3 : 54;
    }
    v10 = v4->f0x8_32;
    v11 = (struct s_1426f1e40_33 *)sub_144ef6380(*(uint32_u *)(((char *)(v9)) + v5 * v10 + 156));
    if (v11 == NULL) {
        return 54;
    }
    if ((v11->f0x18_8 & 0x10) == 0) {
        return 54;
    }
    v12 = this->f0xc0_32;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v14 << 2));
        if ((~v15 & v7) != 0) {
            v13 = NULL;
        } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = NULL;
        } else {
            v13 = ((char *)(v9)) + v10 * v14;
        }
    }
    if ((uint8_t)sub_140b0a2d0(v11->f0x8_64, ((struct class_1463b81e0 *)(v11->f0x40_64)), v13) != 0) {
        v2 = this->f0xe0_32;
        v3 = v2 < 379 ? v2 : 379;
        return v3 > 54 ? v3 : 54;
    }
    return 54;
}

float class_14621e7e0__vf4(void)
{
    return *(float_u *)&g_1477b1ad0;
}

void *sub_1426f1f60(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 208);
    return a2;
}

void *class_14621e7e0::vf72(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1426f1f70_32 *v3;
    uint128_t local_18;

    v1 = this->f0xc4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 208);
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        if (__builtin_expect(!!(v6 != 0 && this->f0xe4_8 != 0), 1)) {
            local_18 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_18, a2);
            return a2;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 208);
    return a2;
}

struct class_14621e7e0 *class_14621e7e0::vf140()
{
    struct s_1426f2020_16 *v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v6, v7;
    uint64_t v8;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_1426f2020_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xe5_8;
        v4 = this->f0xe0_32;
        v3 = this->f0xe4_8;
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 208);
        v5 = this->f0xc4_32;
        local_2c = this->f0xc0_32;
        local_30 = this->f0xbc_32;
        v6 = this->f0x38_32;
        v7 = this->f0xb8_32;
        if (v6 != 0) {
            v8 = v6;
        } else {
            v8 = this->f0x10_32;
        }
        ((struct class_14621e7e0 *)((struct class_14621e7e0 *)v1))->ctor(v7, v8, &local_30, ((uint64_t)(&local_2c)), v5, ((uint64_t)(&local_28)), v4, v3, v2);
        v1->f0xe6_8 = this->f0xe6_8;
        v1->f0xe7_8 = this->f0xe7_8;
    }
    return v1;
}

struct class_14621ec80 *class_14621ec80::ctor(uint32_t a2, struct s_1404e9720_34 *a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621ec80_vtbl *)((void *)&g_14621ec80));
    this->f0xb8_32 = a2;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 192)), a3);
    this->f0x10_32 = 257;
    return this;
}

int32_t class_14621ec80__vf3(void)
{
    return 380;
}

float class_14621ec80__vf4(void)
{
    return *(float_u *)&g_1477b1ae8;
}

void *class_14621ec80::vf73(void *a2)
{
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 192)), a2);
    return a2;
}

int32_t class_14621ec80::vf86(struct s_140001440_32 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1426f2170_32 *v3;

    v1 = sub_145245880(((struct class_14620b310 *)(this)));
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return 329;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 329;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = 329;
    } else if (v3->f0x0_64 == 0) {
        v1 = 329;
    } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 192))) == 0) {
        v1 = 65;
    } else {
        v1 = sub_144f03110(a2->f0x9c_32) == 0 ? (uint32_t)330 : 1;
    }
    return v1;
}

struct class_14621ec80 *class_14621ec80::vf140()
{
    struct class_14621ec80 *v1;

    v1 = (struct class_14621ec80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14621ec80 *)(v1))->ctor(this->f0xb8_32, ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 192)));
    }
    return v1;
}
