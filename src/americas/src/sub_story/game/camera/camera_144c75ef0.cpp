#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c75ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/peds/peds_1448c91a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/camera/camera_14597e660.h"

uint64_t sub_144c75ef0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146703c80 *)((struct class_146703c80 *)sub_144f97130(200)))->ctor(a1)));
}

struct class_146703c80 *sub_144c75f20(uint64_t a1, void *a2)
{
    struct class_146703c80 *v1;

    v1 = ((struct class_146703c80 *)(*(ptr_u *)a2));
    ((struct class_146703c80 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_146703c80 *class_146703c80::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146703c80_vtbl *)((void *)&g_146703c80));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    this->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}

struct class_146703c80 *class_146703c80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_146703c80::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd74d0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146703c80::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x4008040;
    return;
}

void class_146703c80::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c76030_32 *v1;
    struct s_144c76030_33 *v2;

    if (__builtin_expect(!!(a3 != 6), 1)) {
        return;
    }
    v1 = (struct s_144c76030_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c76030_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v2 != NULL && (*(uint32_u *)(this->f0x8_64 + 120) & 8) != 0 && (void *)v2 != v1 && v2->f0x30_8 == 3) {
        ((struct class_14651e490 *)((struct class_14651e490 *)sub_144f12500(v1->f0x9c_32)))->vf36(v2, (__clobbered_r8 & 0xffffffffffffff00) | 255); return;
    }
    return;
}

void class_146703c80::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c760b0_32 *v1;
    struct s_140315fb0_0 *v2;
    struct s_144c760b0_33 *v3;
    struct s_144c760b0_34 *v4;
    bool v5;
    uint32_t v6, v8, v11, v13, v16;
    uint8_t v7, v9, v14;
    struct s_144c760b0_36 *v10;
    uint64_t v12;
    struct s_144c760b0_35 *v15;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[73];

    if (a3 != 6) {
        return;
    }
    if ((*(uint8_t *)&g_14ab5cdb1 & 1) == 0) {
        return;
    }
    v1 = (struct s_144c760b0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140315fb0_0 *)sub_14531ddb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c760b0_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    v4 = (struct s_144c760b0_34 *)this->f0x8_64;
    v5 = v3 == NULL;
    v6 = v4->f0x4c_32;
    if ((v5 & (v6 != 0)) != 0) {
        return;
    }
    v7 = v4->f0x78_32;
    if ((v7 & 4) != 0) {
        *(uint32_u *)local_78 = 13;
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_78[56] = 0xbf800000;
        local_88 = *(uint128_t *)(((char *)((void *)v4)) + 96);
        sub_14027f110(local_78, &local_88);
        if (v5) {
            v8 = 0x1ffff;
        } else {
            v9 = v3->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_78[8] = v8;
        *(uint32_u *)&local_78[4] = v4->f0x48_32;
        *(uint32_u *)&local_78[12] = v6;
        *(uint64_u *)&local_78[48] = v4->f0x70_64;
        v12 = (uint64_t)local_78;
    } else {
        *(uint64_u *)&local_78[8] = 0x1ffff00000000;
        *(uint128_t *)&local_78[32] = 0;
        *(uint64_u *)local_78 = 10;
        *(uint64_u *)&local_78[48] = 0;
        *(uint64_u *)&local_78[56] = 0x3f80000000000000;
        *(uint8_t *)&local_78[72] = 0;
        local_98 = *(uint128_t *)(((char *)((void *)v4)) + 96);
        sub_1412d2560(local_78, &local_98);
        if (v5) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_78[12] = v13;
        *(uint32_u *)&local_78[4] = v4->f0x48_32;
        *(uint32_u *)&local_78[16] = v6;
        *(uint32_u *)&local_78[8] = v4->f0x50_32;
        *(uint8_t *)&local_78[72] = (v7 & 3) | (*(uint8_t *)&local_78[72] & 0xfc);
        *(uint64_u *)&local_78[64] = v4->f0x70_64;
        v12 = (uint64_t)local_78;
    }
    sub_1451d3090(v2, ((struct s_140315ed0_1 *)(v12)));
    return;
}

void class_146703c80::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c762b0_32 *v1;
    struct class_14651e490 *v2;

    if (__builtin_expect(!!(a3 != 8), 1)) {
        return;
    }
    v1 = (struct s_144c762b0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL && (*(uint8_t *)(this->f0x8_64 + 120) & 8) != 0) {
        v2 = (struct class_14651e490 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            ((struct class_14651e490 *)(v2))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255); return;
        }
    }
    return;
}

uint64_t class_146703c80::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return sub_140a21bd0(((char *)((void *)this)) + 152);
}

void class_146703c80::dtor()
{
    this->vt = ((struct class_146703c80_vtbl *)((void *)&g_146703c80));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
