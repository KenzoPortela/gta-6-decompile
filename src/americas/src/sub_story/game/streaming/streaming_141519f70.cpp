#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161c00.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed6b0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/task/ai_1409999a0.h"
#include "americas/src/sub_story/game/network/network_1409fe7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/animation/animation_140b44f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65570.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dae0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/peds/peds_141472f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/network/network_1419515e0.h"
#include "americas/src/sub_story/game/network/network_141a44990.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/animation/animation_142b7d6a0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/task/ai_143bb6d10.h"
#include "americas/src/sub_story/game/peds/peds_144bbc750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145767a00.h"
#include "americas/src/sub_story/game/task/ai_145767bd0.h"
#include "americas/src/sub_story/game/audio/audio_14597fe90.h"
#include "americas/src/sub_story/game/stats/stats_145e8ebe0.h"

uint64_t sub_141519f70(void *a1, uint64_t a2, uint32_t a3, struct class_14650f810 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_141519f70_32 *v5;
    bool v10;
    void *v13;
    struct s_141519f70_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3fd + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab138));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_14650f810 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650f810 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf3fd + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab138));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14151a0e0(struct s_14151a0e0_0 *a1, uint64_t a2, struct s_14151a0e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14650f810 *)((struct class_14650f810 *)a3))->vf1();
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

void sub_14151a130(struct s_14151a130_0 *a1, uint64_t a2)
{
    struct s_14151a130_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14151a130_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 22) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 168)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab138));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14650f810::vf1()
{
    int64_t v1;
    struct s_14151a280_0 *v2;
    uint8_t v3;
    struct class_146679e20 *v4, *v5, *v6, *v7;

    v1 = this->f0x8_64;
    v2 = (struct s_14151a280_0 *)sub_144f7c720(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = *(uint8_t *)((v1 & 0xfffffffffffffff0) + 48);
    if (v3 != 2) {
        if (v3 != 3) goto L_b6;
        v4 = (struct class_146679e20 *)sub_144f97130(3376);
        if (v4 == NULL) goto L_b13;
        ((struct class_1466e2430 *)((struct class_1466e2430 *)v4))->ctor(v2);
    } else {
        v4 = (struct class_146679e20 *)sub_144f97130(32);
        if (v4 == NULL) goto L_b13;
        ((struct class_146679e20 *)(v4))->ctor(v2);
    }
    v5 = (struct class_146679e20 *)this->f0x20_64;
    if (v5 == v4) {
        v4->vt->vf0(v4, 1);
        goto L_b6;
    }
    this->f0x20_64 = (uint64_t)v4;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
        goto L_b6;
    L_b13:
        v6 = (struct class_146679e20 *)this->f0x20_64;
        if (v6 != NULL) {
            this->f0x20_64 = 0;
            v6->vt->vf0(v6, 1);
        }
    }
L_b6:
    v7 = (struct class_146679e20 *)this->f0x20_64;
    v7->vt->vf1(v7, this);
    v2 = (struct s_14151a280_0 *)sub_14151a290(((struct s_140014c60_34 *)(((uint64_t (*)(FD_ANYARGS))sub_14151a280)(v2, this->f0x8_64 & 0xfffffffffffffff0))), ((char *)((void *)this)) + 576);
    if (this->f0x240_64 == 0) {
        return sub_14151a2c0(this);
    }
    return (uint64_t)v2;
}

uint64_t sub_14151a280(struct s_14151a280_0 *a1)
{
    return ((fn_t)a1->f0x88_64)(((char *)((void *)a1)) + 112);
}

uint64_t sub_14151a290(struct s_14151a290_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    *(uint64_u *)a2 = v1;
    a1->f0x18_64 = 0;
    return v1;
}

struct class_146679e20 *class_146679e20::ctor(void *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146679e20_vtbl *)((void *)&g_146679e20));
    this->f0x18_8 = 0;
    return this;
}

int32_t sub_14151a2c0(struct s_14151a2f0_0 *a1)
{
    sub_14151a2f0(a1);
    return sub_1409fe9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2120))), a1);
}

void sub_14151a2f0(struct s_14151a2f0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_cas32((uint64_t)&a1->f0x238_32, 2, 0);
    return;
}

void class_146679e20::vf1(struct class_14650f810 *a2)
{
    sub_14151bbe0(((struct s_1450468d0_0 *)(this->f0x8_64)), ((struct s_140013e80_0 *)(a2)), 1);
    a2->f0x10_32 = a2->f0x10_32 | 0x20fe;
    return;
}

void class_1466e2430::vf1(struct s_140013e80_0 *a2)
{
    struct s_14151a330_32 *v1;
    struct s_14151a330_33 *v2;
    uint32_t v3, v7, v8;
    void *v4;
    struct s_14151a330_34 *v5;
    struct s_14151a330_35 *v6;
    uint32_t local_2c;

    v1 = (struct s_14151a330_32 *)sub_1406efeb0(a2->f0x8_64);
    this->f0xd20_64 = (uint64_t)v1;
    this->sub_14151a540(a2);
    v2 = (struct s_14151a330_33 *)sub_144e59150(v1->f0x9c_32);
    if (__builtin_expect(!!((v2->f0x2b_8 & 2) != 0), 0)) {
        sub_145767bd0(a2->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    sub_14151af20(((struct s_14151af20_0 *)(a2)));
    sub_14151a4f0(((struct s_14151a4f0_0 *)(v2->f0x50_64)), &local_2c);
    v3 = local_2c;
    if (v3 != 0) {
        sub_14151a910(this, v3);
    } else {
        sub_14151a630(v1, ((struct s_14151a630_1 *)(sub_140b44f40(v1, 0))), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    v4 = (void *)v2->f0x58_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (*(uint8_t *)(((char *)(v4)) + 203) == 1 && *(uint8_t *)(((char *)(v4)) + 421) == 0) {
            sub_144bbc750(this, ((struct s_140050480_35 *)(a2)), 1);
        }
    }
    v5 = (struct s_14151a330_34 *)this->f0x68_64;
    v5->f0x18_64 = 0;
    this->sub_14151a4d0(((char *)((void *)v5)) + 24);
    v5->f0x10_64 = (uint64_t)this;
    v5->f0x28_64 = 0;
    this->sub_14151a4e0(((char *)((void *)v5)) + 40);
    v5->f0x20_64 = (uint64_t)this;
    this->f0x24_8 = 0;
    sub_14151a500(this, a2->f0x8_64);
    if (__builtin_expect(!!((v1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            this->vt->vf17(this, a2);
        }
    }
    v6 = (struct s_14151a330_35 *)sub_140c63a70(v1);
    if (v6 == NULL) {
        sub_14151bbe0(((struct s_1450468d0_0 *)(this->f0x8_64)), a2, 1); return;
    }
    v7 = v6->f0x3c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        this->f0x54_32 = v7;
    }
    v8 = v6->f0x40_32;
    if (v8 != 0) {
        this->f0xc68_32 = v8;
    }
    sub_14151bbe0(((struct s_1450468d0_0 *)(this->f0x8_64)), a2, 1); return;
}

struct class_1466e2430 *class_1466e2430::sub_14151a4d0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1408dcc90;
    return this;
}

struct class_1466e2430 *class_1466e2430::sub_14151a4e0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1408dd160;
    return this;
}

void sub_14151a4f0(struct s_14151a4f0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14151a500(struct s_14151a500_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_1406efeb0(a2))) + 156);
    v2 = ((uint64_t)(sub_144ef6110(v1)));
    if (v2 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v2))))) + 14) & 1) == 0) {
            a1->f0x120_32 = 0;
        }
    }
    return;
}

void class_1466e2430::sub_14151a540(struct s_140013e80_0 *a2)
{
    struct s_1407bc5d0_0 *v1, *v2;

    v1 = (struct s_1407bc5d0_0 *)sub_144f97130(72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1407bc5d0_0 *)this->f0x68_64;
        if (v2 == NULL) {
            sub_14151a5d0(((struct s_1400016d0_33 *)(sub_1406efeb0(a2->f0x8_64)))); return;
        }
        this->f0x68_64 = 0;
    } else {
        sub_1407bc5d0(v1);
        v2 = (struct s_1407bc5d0_0 *)this->f0x68_64;
        if (v2 == v1) {
            v2 = v1;
        } else {
            this->f0x68_64 = (uint64_t)v1;
            if (v2 == NULL) {
                sub_14151a5d0(((struct s_1400016d0_33 *)(sub_1406efeb0(a2->f0x8_64)))); return;
            }
        }
    }
    sub_1419515e0(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
    sub_14151a5d0(((struct s_1400016d0_33 *)(sub_1406efeb0(a2->f0x8_64)))); return;
}

void sub_14151a5d0(struct s_14151a5d0_0 *a1)
{
    struct s_14151a5d0_32 *v1;
    struct s_14038a9d0_0 *v2;
    struct s_14151a5d0_33 *v3;

    v1 = (struct s_14151a5d0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14038a9d0_0 *)sub_141a596c0(a1, 0);
        if (v2 != NULL) {
            sub_1407bc650(a1, v2);
            v3 = (struct s_14151a5d0_33 *)v1->f0x20_64;
            v3->f0x78_32 = (uint32_t)sub_14038a9d0(v2);
        }
    }
    return;
}

uint64_t sub_14151a630(struct s_14151a630_0 *a1, struct s_14151a630_1 *a2, uint32_t a3)
{
    struct s_14151a630_32 *v1;
    struct s_14151a630_33 *v2;
    uint64_t v3;
    uint32_t local_2c;

    v1 = (struct s_14151a630_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14151a630_33 *)v1->f0x20_64;
    if ((uint8_t)a3 != 0) {
        sub_14151a5d0(a1);
        sub_140c65570(a1);
    }
    if (__builtin_expect(!!(a2->f0x2c_8 == 1), 0)) {
        sub_1403dd960(((struct class_14650fd50 *)(sub_14157b710(a1))), 4, 1);
    }
    sub_14151a710(((struct class_1466e2430 *)(v2)), a2->f0x2d_8);
    sub_14151a730(((struct s_1402720a0_2 *)(v2)), a2->f0x54_32);
    v2->f0x74_32 = a2->f0x50_32;
    sub_14151a770(((struct s_14151a770_0 *)(v2)), a2->f0x58_32);
    v2->f0x120_32 = a2->f0x5c_32;
    sub_14151a7a0(((struct class_1466e2430 *)(v2)), a2->f0x60_8);
    sub_14151a7e0(&local_2c, a2);
    v3 = sub_14151a850(a1, local_2c);
    v1->f0x538_64 = a2->f0x70_64;
    return v3;
}

void sub_14151a710(struct s_14151a710_0 *a1, uint8_t a2)
{
    if (a1->f0x89_8 == a2) {
        return;
    }
    a1->f0x89_8 = a2;
    if (a2 != 0) {
        sub_1408dd1d0(a1); return;
    }
    sub_14597ffa0(a1); return;
}

void sub_14151a730(struct s_14151a730_0 *a1, uint128_t a2)
{
    a1->f0x118_32 = (uint32_t)sub_14151a750(a2);
    return;
}

uint128_t sub_14151a750(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), a1, u128(0x3f8000003f800000, 0x3f8000003f800000));
}

void sub_14151a770(struct s_14151a770_0 *a1, uint128_t a2)
{
    float v1;

    v1 = a1->f0x118_f32;
    a1->f0x11c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < as_f32((uint32_t)a2)), a2, (uint128_t)as_u32(v1 + 0.1f));
    return;
}

void sub_14151a7a0(struct s_14151a7a0_0 *a1, uint8_t a2)
{
    struct s_14151a7a0_32 *v1;

    v1 = (struct s_14151a7a0_32 *)a1->f0xd20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a2 ^ 1)) == 0), 1)) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return;
        }
    }
    a1->f0x124_8 = a2;
    return;
}

int32_t sub_14151a7e0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v1 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 128) << 11;
    *(uint32_u *)a1 = v1;
    if (*(uint8_t *)(((char *)(a2)) + 129) == 1) {
        v2 = v1 | 0x10;
        *(uint32_u *)a1 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 130) == 1) {
        v4 = v3 | 0x20000;
        *(uint32_u *)a1 = v4;
        v3 = v4;
    }
    if (*(uint8_t *)(((char *)(a2)) + 131) == 1) {
        v5 = v3 | 0x40000;
        *(uint32_u *)a1 = v5;
        v3 = v5;
    }
    if (*(uint8_t *)(((char *)(a2)) + 132) == 1) {
        v6 = v3 | 0x80000;
        *(uint32_u *)a1 = v6;
        v3 = v6;
    }
    if (*(uint8_t *)(((char *)(a2)) + 133) == 1) {
        v7 = v3 | 0x100000;
        *(uint32_u *)a1 = v7;
        v3 = v7;
    }
    return v3;
}

uint64_t sub_14151a850(struct s_14151a850_0 *a1, uint32_t a2)
{
    struct s_14151a850_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_14151a850_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_14151a850_32 *)sub_14151a7e0(&local_1c, ((void *)(sub_140b44ec0(a1))));
        if (local_1c == a2) {
            return (uint64_t)v1;
        }
        v1 = (struct s_14151a850_32 *)sub_145049640(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_14151a850_32 *)sub_145049640(a1->f0x9c_32);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_14151a850_32 *)v1->f0x20_64;
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 536);
    if ((~v2 & a2) == 0) {
        return (uint64_t)v1;
    }
    *(uint32_u *)(((char *)((void *)v1)) + 536) = v2 | a2;
    return (uint64_t)v1;
}

void sub_14151a910(struct s_14151a910_0 *a1, uint32_t a2)
{
    if (a1->f0xa0_32 != a2) {
        a1->f0xa0_32 = a2;
        sub_145e8ebe0(((struct s_1400016d0_33 *)(a1->f0xd20_64))); return;
    }
    return;
}

struct class_14650f810 *class_14650f810::ctor()
{
    uint64_t v1, v2, v7, v11;
    void *v3, *v4, *v5;
    uint32_t v6, v9, v10;
    struct s_14151a930_39 *v8;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f810_vtbl *)((void *)&g_14650f810));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_64 = 0;
        this->f0x18_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    v3 = ((char *)((void *)this)) + 40;
    this->f0x20_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v3)), 0, 0);
    v4 = ((char *)((void *)this)) + 72;
    this->f0x40_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v4)), 0);
    sub_14079e350(((struct s_140008d40_0 *)(v3)), ((void *)(&g_14678d1bb)));
    this->f0x38_64 = 0;
    v5 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v4 = *(uint128_t *)&g_14abb6900;
    this->f0x40_64 = 0;
    this->f0x60_8 = 0;
    this->f0x58_64 = 0;
    this->f0x78_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0x1ffff;
    this->f0x9c_32 = 0;
    this->f0x94_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v5)), 0);
    this->f0xb4_32 = 0;
    this->f0xc0_32 = 0;
    this->f0xc4_16 = 0;
    this->f0xc6_8 = this->f0xc6_8 & 0xfc;
    this->f0xd0_64 = (uint64_t)this + 216;
    this->f0xc8_64 = 3;
    v6 = this->f0x90_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10 && v8->f0x0_64 != 0) {
                    this->f0x90_32 = 0x1ffff;
                }
            }
        }
    }
    *(uint128_t *)v5 = *(uint128_t *)&g_14abb6900;
    this->f0x98_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xcc_32 = 0;
    this->f0xf0_8 = 0;
    this->f0xb8_64 = 0;
    this->f0xbf_64 = 0;
    this->f0x100_64 = (uint64_t)this + 264;
    this->f0xf8_64 = 6;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)v1;
    if (v11 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 488) = v256(0, 0, 0, 0);
        this->f0x208_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
        this->f0x230_64 = 0;
    }
    this->f0x238_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    this->f0x270_32 = 0x1ffff;
    this->f0x2be_16 = 255;
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 704)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 724)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 744)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 764)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 784)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 804)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 824)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 844)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 864)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 884)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 904)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 924)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 944)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 964)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 984)));
    sub_14151aed0(((struct s_140dbf850_33 *)(((char *)((void *)this)) + 1004)));
    this->f0x400_32 = 0;
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1032)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1048)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1064)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1080)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1096)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1112)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1128)));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1144)));
    this->f0x488_32 = 0;
    this->f0x498_64 = 0;
    this->f0x490_32 = 0;
    this->f0x493_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 1184)), 0);
    this->f0x4b0_32 = 0x1ffff;
    this->f0x4c0_64 = 0;
    this->f0x4e8_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 1264)), 0);
    this->f0x500_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 1288)), 0);
    this->f0x520_64 = 0xffffffff00000000;
    this->f0x528_32 = 0;
    this->f0x548_32 = 0x1ffff;
    this->f0x558_64 = (uint64_t)this + 1376;
    this->f0x550_64 = 6;
    this->f0x598_64 = (uint64_t)this + 1440;
    this->f0x590_64 = 6;
    this->f0x870_64 = 0;
    this->f0x880_64 = 127;
    this->f0x878_64 = 0xffffffff00000000;
    this->f0x888_32 = 0;
    this->f0x894_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 2200) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x8ac_32 = 0;
    }
    sub_14151af20(((struct s_14151af20_0 *)(this)));
    return this;
}

struct s_14151aed0_0 *sub_14151aed0(struct s_14151aed0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    sub_14151aef0(a1);
    return a1;
}

void sub_14151aef0(struct s_14151aef0_0 *a1)
{
    a1->f0x10_8 = 0;
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x8_64 = 0x7f7fffff7f7fffff;
    return;
}

void sub_14151af20(struct s_14151af20_0 *a1)
{
    struct class_146679e20 *v1;
    uint32_t v2, v5, v6, v8, v14, v19, v22, v27, v47, v53;
    uint64_t v3, v9, v10, v15, v16, v20, v23, v24, v26, v28, v29, v31, v32, v35, v48, v49, v55, v60;
    struct s_14151af20_33 *v4;
    void *v7, *v12, *v13, *v21, *v25, *v46, *v51, *v52, *v54, *v56, *v57, *v58;
    struct s_14151af20_34 *v11;
    struct s_14151af20_35 *v17;
    struct s_140161c00_0 *v18;
    v256_t v30, v33, v34, v38, v39, v40, v42, v43;
    uint128_t v36, v37, v41;
    uint8_t v44, v45;
    struct s_14151af20_36 *v50;
    struct s_14151af20_32 *v59;

    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v1 = (struct class_146679e20 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf25(v1);
    }
    sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)), ((void *)(&g_14678d1bb)));
    a1->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = *(uint128_t *)&g_14abb6900;
    a1->f0x40_64 = 0;
    a1->f0x60_8 = 0;
    a1->f0x58_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0xbf80000000000000;
    a1->f0x2a8_32 = 0;
    a1->f0x78_8 = 0;
    v2 = a1->f0x90_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    a1->f0x90_32 = 0x1ffff;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)&g_14abb6900;
    a1->f0x98_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xcc_32 = 0;
    a1->f0xf0_8 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xbf_64 = 0;
    v7 = (void *)a1->f0x100_64;
    v8 = a1->f0xfc_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1404b6850_0 *)(*(ptr_u *)(((char *)(v7)) + v10)));
            if (v11 != NULL) {
                v11->f0x1608_64 = 123;
                sub_1404b6840(v11);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
        v7 = (void *)a1->f0x100_64;
    }
    v12 = ((char *)((void *)a1)) + 264;
    a1->f0xfc_32 = 0;
    if (__builtin_expect(!!(v12 != v7 && v7 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x100_64 = (uint64_t)v12;
    a1->f0xf8_32 = 6;
    v13 = (void *)a1->f0x140_64;
    v14 = a1->f0x13c_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 5;
        v16 = 0;
        do {
            v17 = ((struct s_1404b6850_0 *)(*(ptr_u *)(((char *)(v13)) + v16)));
            if (v17 != NULL) {
                v17->f0x1608_64 = 123;
                sub_1404b6840(v17);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 48);
            }
            v16 = v16 + 32;
        } while (v15 != v16);
        v13 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x140_64 = 0;
    a1->f0x138_32 = 0;
    v18 = (struct s_140161c00_0 *)a1->f0x150_64;
    v19 = a1->f0x14c_32;
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 5;
        do {
            sub_140161c00(v18);
            v18 = ((struct s_140007210_32 *)(((char *)((void *)v18)) + 32));
            v20 = v20 - 32;
        } while (v20 != 0);
        v18 = (struct s_140161c00_0 *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x150_64 = 0;
    a1->f0x148_32 = 0;
    v21 = (void *)a1->f0x160_64;
    v22 = a1->f0x15c_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(((char *)(v21)) + v24);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
            v24 = v24 + 8;
        } while (v23 != v24);
        v21 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x160_64 = 0;
    a1->f0x158_32 = 0;
    sub_145767a00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 360)));
    a1->f0x17c_32 = 0;
    a1->f0x24c_32 = 0;
    v26 = a1->f0x250_64;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    v27 = a1->f0x1c8_32;
    v28 = a1->f0x1d8_64;
    if (v27 <= 127) {
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        v29 = a1->f0x1e0_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        v28 = sub_144f97130(512);
        a1->f0x1d8_64 = v28;
        a1->f0x1e0_64 = sub_144f97130(1024);
        a1->f0x1c8_32 = 128;
    }
    v30 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v31 = v27 > 128 ? v27 : 128;
    v32 = (v31 + 7) & 0xfffffffffffffff8;
    v33 = zext256_64(v31 - 1);
    v34 = xor256(v_shuffle64x4(v33, v33, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v35 = 0;
    v36 = u128(0x300000002, 0x100000000);
    v37 = u128(0x700000006, 0x500000004);
    do {
        v38 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
        v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
        v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v_eq32x8(v30, v30));
        v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
        v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v35,   v28,   v36,   trunc128_256(v42),   v37,   extract128_256(v42, 128));
        v35 = v35 + 8;
        v43 = v_add32x8(concat256_128(v37, v36), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v36 = trunc128_256(v43);
        v37 = extract128_256(v43, 128);
    } while (v32 != v35);
    a1->f0x1cc_32 = 0;
    a1->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 392) = v256(0, 0, 0, 0);
    a1->f0x2a0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 600) = 0;
    a1->f0x268_32 = 0;
    a1->f0x2b0_8 = 0;
    v44 = a1->f0x2b1_8;
    a1->f0x2ac_32 = 0;
    a1->f0x2b1_8 = (v44 & 0xf8) | 6;
    sub_14151b710(((struct s_14151b710_0 *)(((char *)((void *)a1)) + 704)));
    a1->f0x493_32 = 0;
    a1->f0x490_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = *(uint128_t *)&g_14abb6900;
    a1->f0x498_64 = 0;
    a1->f0x4b0_64 = 0x1ffff;
    a1->f0x4b8_8 = 0;
    a1->f0x4bc_32 = 0;
    a1->f0x4c0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1232) = 0xbf80000000000000;
    a1->f0x2b8_32 = 0;
    a1->f0x2b4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x4d8_16 = 0;
    v45 = (a1->f0x2bc_8 & 0xf0) | 2;
    a1->f0x4dc_32 = (a1->f0x4dc_32 & 0xfffffff8) | 3;
    a1->f0x4e0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = *(uint128_t *)&g_14abb6900;
    a1->f0x4e8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1288) = *(uint128_t *)&g_14abb6900;
    a1->f0x500_64 = 0;
    a1->f0x2bc_8 = v45;
    a1->f0x518_64 = 0xffffffff00000000;
    a1->f0x520_64 = 0xffffffff00000000;
    a1->f0x528_32 = 0;
    a1->f0x52c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1344) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1352) = 0x1ffff;
    v46 = (void *)a1->f0x558_64;
    v47 = a1->f0x554_32;
    if (v47 != 0) {
        v48 = (uint64_t)v47 << 3;
        v49 = 0;
        do {
            v50 = ((struct s_1404b6850_0 *)(*(ptr_u *)(((char *)(v46)) + v49)));
            if (v50 != NULL) {
                v50->f0x1608_64 = 123;
                sub_1404b6840(v50);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 48);
            }
            v49 = v49 + 8;
        } while (v48 != v49);
        v46 = (void *)a1->f0x558_64;
    }
    v51 = ((char *)((void *)a1)) + 1376;
    a1->f0x554_32 = 0;
    if (__builtin_expect(!!(v51 != v46 && v46 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    a1->f0x558_64 = (uint64_t)v51;
    a1->f0x550_32 = 6;
    v52 = (void *)a1->f0x598_64;
    v53 = a1->f0x594_32;
    if (v53 != 0) {
        v54 = ((char *)(v52)) + 88;
        v55 = (uint64_t)v53 * 120;
        do {
            *(uint32_u *)(((char *)(v54)) - 12) = 0;
            v56 = ((char *)(v54)) - 8;
            v57 = *(ptr_u *)v56;
            if (__builtin_expect(!!(v54 != v57 && v57 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v57)));
            }
            *(uint32_u *)(((char *)(v54)) - 16) = 3;
            *(uint64_u *)v56 = 0;
            v54 = ((char *)(v54)) + 120;
            v55 = v55 - 120;
        } while (v55 != 0);
        v52 = (void *)a1->f0x598_64;
    }
    v58 = ((char *)((void *)a1)) + 1440;
    a1->f0x594_32 = 0;
    if (__builtin_expect(!!(v58 != v52 && v52 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    a1->f0x598_64 = (uint64_t)v58;
    a1->f0x590_32 = 6;
    v59 = (struct s_14151af20_32 *)a1->f0x870_64;
    if (v59 != NULL) {
        v59->f0x4_32 = 0;
        v60 = v59->f0x8_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        v59->f0x8_64 = 0;
        v59->f0x0_32 = 0;
    }
    a1->f0x8a8_32 = 0xffffffff;
    sub_140013e60(a1); return;
}

void sub_14151b710(struct s_14151b710_0 *a1)
{
    int32_t v1;
    struct s_14151b710_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = a1;
        v3 = (uint32_t)v1;
        for (;;) {
            sub_14151aef0(((struct s_140dbf850_33 *)(v2)));
            v2 = ((struct s_14151b710_0 *)(((char *)((void *)v2)) + 20));
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    a1->f0x1c8_32 = 0;
    return;
}

void class_1466e2430::vf25()
{
    sub_14151b950(((struct s_141472f50_0 *)(((char *)((void *)this)) + 544)));
    sub_14151b8f0(this);
    this->f0x110_64 = 0x1ffffffff;
    this->f0xa4_32 = 0;
    sub_14151b880(this);
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    this->f0x180_64 = 0;
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x7c_64 = 0x3f8000003f800000;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 40)), 0);
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)&g_14abb6900;
    this->f0x38_64 = 0;
    this->f0xc6c_32 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 3184)), 0);
    this->f0xc80_64 = 0;
    this->f0xd10_32 = 0;
    this->f0xd18_64 = 0;
    return;
}

void sub_14151b880(struct s_14151b880_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14151b8c0)(*(uint32_u *)(a1->f0xd20_64 + 156),   &v1);
    a1->f0x18_32 = v1;
    a1->f0x1c_64 = 0xbf800000bf800000;
    return;
}

void sub_14151b8c0(uint32_t a1)
{
    sub_144e59150(a1);
    return;
}

void sub_14151b8f0(struct s_14151b8f0_0 *a1)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 208)), 0);
    *(uint128_u *)(((char *)((void *)a1)) + 232) = *(uint128_t *)&g_14abb6900;
    a1->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    sub_14138dae0(a1, 0);
    a1->f0xc64_32 = 0;
    return;
}

int8_t sub_14151b950(struct s_14151b950_0 *a1)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint32_t v14, v17, v21, v22, v23;
    int16_t v15, v16;
    uint64_t v18;
    struct s_14151b950_32 *v19;
    uint8_t v20;

    v1 = sub_141473070(((struct s_141473070_0 *)(a1)));
    sub_14151bbc0(((struct s_141473070_0 *)(a1)));
    v2 = ((char *)((void *)a1)) + 344;
    v3 = sub_141473070(((struct s_141473070_0 *)(v2)));
    sub_14151bbc0(((struct s_141473070_0 *)(v2)));
    v4 = ((char *)((void *)a1)) + 688;
    v5 = sub_141473070(((struct s_141473070_0 *)(v4)));
    sub_14151bbc0(((struct s_141473070_0 *)(v4)));
    v6 = ((char *)((void *)a1)) + 1032;
    v7 = sub_141473070(((struct s_141473070_0 *)(v6)));
    sub_14151bbc0(((struct s_141473070_0 *)(v6)));
    v8 = ((char *)((void *)a1)) + 1376;
    v9 = sub_141473070(((struct s_141473070_0 *)(v8)));
    sub_14151bbc0(((struct s_141473070_0 *)(v8)));
    v10 = ((char *)((void *)a1)) + 1720;
    v11 = sub_141473070(((struct s_141473070_0 *)(v10)));
    sub_14151bbc0(((struct s_141473070_0 *)(v10)));
    v12 = ((char *)((void *)a1)) + 2064;
    v13 = sub_141473070(((struct s_141473070_0 *)(v12)));
    sub_14151bbc0(((struct s_141473070_0 *)(v12)));
    v14 = a1->f0x9f0_32;
    v15 = a1->f0x998_16;
    v16 = a1->f0x9d8_16;
    v17 = a1->f0x9f4_32;
    v18 = (uint64_t)v14 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v23 = ((v14 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21);
            v20 = (v19->f0x0_64 != 0) & (v23 == 0);
        }
    } else {
        v20 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 2448) = *(v256_u *)&g_14a9b1b70;
    *(v256_u *)(((char *)((void *)a1)) + 2416) = *(v256_u *)&g_14a9b1b50;
    *(v256_u *)(((char *)((void *)a1)) + 2480) = *(v256_u *)&g_14a9b1b50;
    *(v256_u *)(((char *)((void *)a1)) + 2512) = *(v256_u *)&g_14a9b1b70;
    a1->f0x9f0_64 = 0xffffffff0001ffff;
    return ((v17 != -1) | v20 | ((v16 & v15) != 0xffff) | ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v11) | (uint32_t)v_fcmp_olt32x4(0, v13)) | (as_f32((uint32_t)v9) > 0.0f)) | ((v_fcmp_olt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 0, 4, 2, 3), v5, 0, 1, 4, 3), v7, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) & 1;
}

void sub_14151bbc0(struct s_14151bbc0_0 *a1)
{
    a1->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
    return;
}

void sub_14151bbe0(struct s_1450468d0_0 *a1, struct s_14151bbe0_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v12, v13, v14, v16, v21, v23, v24, v28, v34, v35, v37, v42, v45, v53, v55, v59, v61,
        v67, v69, v73, v74, v75, v78, v79, v80, v82, v88, v91, v93, v97, v99, v102, v103, v106, v107,
        v109, v110, v111, v113, v114, v121, v122, v123;
    struct s_14151bbe0_32 *v2;
    uint32_t v3, v7, v9, v10, v11, v15, v18, v25, v27, v29, v31, v32, v33, v40, v43, v44, v46, v48, v49,
        v51, v62, v63, v65, v83, v85, v86, v87, v89, v92, v94, v98, v100, v112, v116, v118, v119, v120,
        v125, v128, v130;
    struct s_14151bbe0_33 *v4, *v6, *v26, *v50, *v52, *v64, *v66;
    void *v8, *v17, *v22, *v30, *v36, *v38, *v54, *v56, *v57, *v68, *v70, *v71, *v77, *v84, *v101, *v104,
        *v105, *v108, *v115, *v117, *v126, *v127, *v131, *v132, *v133;
    bool v19, v47, v95, v129;
    struct s_14151bbe0_34 *v20;
    struct s_140161c50_0 *v39;
    uint128_t v41, v58, v72, v76;
    struct s_14151bbe0_35 *v60;
    struct s_14151bbe0_36 *v81;
    struct s_14151bbe0_37 *v90;
    struct s_14151bbe0_38 *v96;
    struct s_14151bbe0_39 *v124;
    uint8_t local_1068[64];
    uint8_t local_1028[48];
    uint8_t local_ff8[48];
    uint8_t local_fc0[8];
    uint64_t local_fb8;
    uint8_t local_fb0[3928];

    __chkstk();
    sub_1409999a0(a2);
    v1 = a2->f0x8_64;
    *(ptr_u *)&local_1068[48] = a1;
    v2 = (struct s_14151bbe0_32 *)sub_1450468d0(a1, ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)));
    if (a3 == 0) {
        v3 = a2->f0x14c_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (struct s_14151bbe0_33 *)a2->f0x150_64;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v2->f0x8_32;
                v8 = (void *)v2->f0x10_64;
                v9 = v7 << 4;
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    v10 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 1680 + (v10 & 0xf)))) break;
                        v11 = v10 + 1;
                        if (v9 == v11) {
                            v10 = v9;
                            break;
                        }
                        v10 = v11;
                    }
                }
                v12 = (uint64_t)(v7 & 0xfffffff) * 1680;
                v13 = (uint64_t)(v10 >> 4) * 1680 + (v10 & 0xf) * 104;
                if (v13 != v12) {
                    v14 = v12 + 16;
                    v15 = *(uint32_u *)v4->f0x0_64;
                    v16 = v13 + 16;
                    do {
                        v17 = ((char *)(v8)) + v16 + 8;
                        if (v15 == *(uint32_u *)v17) {
                            sub_142b7d6a0(v4, v17);
                            v4 = ((struct s_140161c50_0 *)(((char *)((void *)v4)) + 32));
                            goto continue_b35;
                        }
                        if (v10 == v9) {
                            v18 = v9;
                            goto continue_b26;
                        }
                        v18 = v10 + 1;
                        for (;;) {
                            v19 = v18 == v9;
                            if (v18 >= v9) {
                                if (v19) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf)))) goto continue_b26;
                            v18 = v18 + 1;
                        }
                        v18 = v9;
                    continue_b26:
                        v16 = (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf) * 104 + 16;
                        v10 = v18;
                    } while (v16 != v14);
                }
                v20 = ((struct s_14151bbe0_34 *)(((char *)((void *)v4)) + 32));
                v21 = ((uint64_t)(uint32_t)v5 << 5) + (uint64_t)v6;
                if ((uint64_t)v20 != v21) {
                    do {
                        v22 = ((char *)((void *)v20)) - 24;
                        v23 = *(uint64_u *)v22;
                        *(uint64_u *)(((char *)((void *)v20)) - 32) = v20->f0x0_64;
                        v24 = v20->f0x8_64;
                        if (v23 == v24) goto continue_b31;
                        v20->f0x8_64 = 0;
                        *(uint64_u *)v22 = v24;
                        if (v23 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                        }
                    continue_b31:
                        *(uint32_u *)(((char *)((void *)v20)) - 9) = v20->f0x17_32;
                        *(uint64_u *)(((char *)((void *)v20)) - 16) = v20->f0x10_64;
                        v20 = ((struct s_14151bbe0_34 *)(((char *)((void *)v20)) + 32));
                    } while ((uint64_t)v20 != v21);
                    v6 = (struct s_14151bbe0_33 *)a2->f0x150_64;
                    v5 = a2->f0x14c_32;
                }
                v25 = (uint32_t)v5 - 1;
                a2->f0x14c_32 = v25;
                sub_140161c00(((struct s_140007210_32 *)(((char *)((void *)v6)) + ((uint64_t)v25 << 5))));
            continue_b35:
                v5 = a2->f0x14c_32;
                v6 = (struct s_14151bbe0_33 *)a2->f0x150_64;
            } while ((uint64_t)v4 != (v5 << 5) + (uint64_t)v6);
        }
    } else {
        v26 = (struct s_14151bbe0_33 *)a2->f0x150_64;
        v27 = a2->f0x14c_32;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 5;
            do {
                sub_140161c00(((struct s_140007210_32 *)(v26)));
                v26 = ((struct s_140161c50_0 *)(((char *)((void *)v26)) + 32));
                v28 = v28 - 32;
            } while (v28 != 0);
            v26 = (struct s_14151bbe0_33 *)a2->f0x150_64;
        }
        a2->f0x14c_32 = 0;
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        a2->f0x150_64 = 0;
        a2->f0x148_32 = 0;
    }
    *(uint64_u *)local_fc0 = 123;
    *(uint64_u *)&local_1068[32] = 0;
    *(ptr_u *)local_1028 = (void *)&g_148759a80;
    *(uint128_u *)&local_1028[8] = 0;
    *(uint16_u *)&local_1028[24] = 257;
    *(uint8_t *)&local_1028[26] = 0;
    v29 = v2->f0x8_32;
    v30 = (void *)v2->f0x10_64;
    v31 = v29 << 4;
    if (v31 == 0) {
        v32 = 0;
    } else {
        v32 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 1680 + (v32 & 0xf)))) break;
            v33 = v32 + 1;
            if (v31 == v33) {
                v32 = v31;
                break;
            }
            v32 = v33;
        }
    }
    *(ptr_u *)&local_1068[40] = v2;
    v34 = (uint64_t)(v29 & 0xfffffff) * 1680;
    *(uint64_u *)&local_1068[56] = v34;
    v35 = (uint64_t)(v32 >> 4) * 1680 + (v32 & 0xf) * 104;
    if (__builtin_expect(!!(v35 != v34), 1)) {
        *(uint64_u *)&local_1068[56] = *(uint64_u *)&local_1068[56] + 16;
        v36 = ((char *)(v30)) + 8;
        *(uint64_u *)&local_1068[32] = 0;
        v37 = v35 + 16;
        do {
            v38 = ((char *)(v36)) + v37;
            v39 = (struct s_140161c50_0 *)sub_1414498f0(a2->f0x14c_32, ((void *)(a2->f0x150_64)), *(uint32_u *)v38);
            if (v39 == NULL) {
                sub_140161c30(((struct s_140003340_34 *)(local_1028)));
                sub_142b7d6a0(((struct s_140161c50_0 *)(local_1028)), v38);
                v40 = *(uint32_u *)&local_fc0[4];
                if (v40 >= *(uint32_u *)local_fc0) {
                    *(uint64_u *)&local_1068[32] = v40;
                } else {
                    v41 = *(uint128_t *)local_1028;
                    *(uint64_u *)&local_1028[8] = 0;
                    v42 = *(uint64_u *)&local_1028[16];
                    v43 = *(uint32_u *)&local_1028[23];
                    v44 = v40 + 1;
                    *(uint32_u *)&local_fc0[4] = v44;
                    *(uint64_u *)&local_1068[32] = v44;
                    v45 = (uint64_t)&local_fb8 + ((uint64_t)v40 << 5);
                    *(uint128_u *)v45 = v41;
                    *(uint64_u *)(v45 + 16) = v42;
                    *(uint32_u *)(v45 + 23) = v43;
                }
            } else {
                sub_140161c50(v39);
                sub_142b7d6a0(v39, v38);
            }
            if (v32 == v31) {
                v46 = v31;
                goto continue_b56;
            }
            v46 = v32 + 1;
            for (;;) {
                v47 = v46 == v31;
                if (v46 >= v31) {
                    if (v47) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v46 >> 4) * 1680 + (v46 & 0xf)))) goto continue_b56;
                v46 = v46 + 1;
            }
            v46 = v31;
        continue_b56:
            v37 = (uint64_t)(v46 >> 4) * 1680 + (v46 & 0xf) * 104 + 16;
            v32 = v46;
        } while (v37 != *(uint64_u *)&local_1068[56]);
    }
    v48 = *(uint64_u *)&local_1068[32];
    v49 = a2->f0x14c_32 + v48;
    if (a2->f0x148_32 < v49) {
        v50 = (struct s_14151bbe0_33 *)sub_144d9c140(8, (uint64_t)v49 << 5);
        v51 = a2->f0x14c_32;
        if (v51 != 0) {
            v52 = (struct s_14151bbe0_33 *)a2->f0x150_64;
            v53 = (uint64_t)v51 << 5;
            v54 = ((char *)((void *)v52)) + 16;
            v55 = 0;
            do {
                v56 = ((char *)((void *)v50)) + v55;
                if (__builtin_expect(!!(v56 != NULL), 0)) {
                    v57 = ((char *)(v54)) + v55;
                    v58 = *(uint128_u *)(((char *)(v57)) - 16);
                    *(uint64_u *)(((char *)(v57)) - 8) = 0;
                    *(uint128_u *)v56 = v58;
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)v57;
                    *(uint32_u *)(((char *)(v56)) + 23) = *(uint32_u *)(((char *)(v57)) + 7);
                }
                v55 = v55 + 32;
            } while (v53 != v55);
            do {
                sub_140161c00(((struct s_140007210_32 *)(v52)));
                v52 = ((struct s_140161c50_0 *)(((char *)((void *)v52)) + 32));
                v53 = v53 - 32;
            } while (v53 != 0);
        }
        v59 = a2->f0x150_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
            v48 = *(uint64_u *)&local_1068[32];
        } else {
            v48 = *(uint64_u *)&local_1068[32];
        }
        a2->f0x150_64 = (uint64_t)v50;
        a2->f0x148_32 = v49;
    }
    if ((int32_t)v48 < 1) {
        v60 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[40]));
    } else {
        v61 = 0;
        v60 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[40]));
        do {
            v62 = a2->f0x14c_32;
            if (__builtin_expect(!!(v62 == a2->f0x148_32), 0)) {
                v63 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                v64 = (struct s_14151bbe0_33 *)sub_144d9c140(8, (uint64_t)v63 << 5);
                v65 = a2->f0x14c_32;
                if (__builtin_expect(!!(v65 != 0), 0)) {
                    v66 = (struct s_14151bbe0_33 *)a2->f0x150_64;
                    v67 = (uint64_t)v65 << 5;
                    v68 = ((char *)((void *)v66)) + 16;
                    v69 = 0;
                    do {
                        v70 = ((char *)((void *)v64)) + v69;
                        if (v70 != NULL) {
                            v71 = ((char *)(v68)) + v69;
                            v72 = *(uint128_u *)(((char *)(v71)) - 16);
                            *(uint64_u *)(((char *)(v71)) - 8) = 0;
                            *(uint128_u *)v70 = v72;
                            *(uint64_u *)(((char *)(v70)) + 16) = *(uint64_u *)v71;
                            *(uint32_u *)(((char *)(v70)) + 23) = *(uint32_u *)(((char *)(v71)) + 7);
                        }
                        v69 = v69 + 32;
                    } while (v67 != v69);
                    do {
                        *(ptr_u *)&local_1068[56] = v66;
                        sub_140161c00(((struct s_140007210_32 *)(v66)));
                        v66 = (struct s_14151bbe0_33 *)(*(uint64_u *)&local_1068[56] + 32);
                        v67 = v67 - 32;
                    } while (v67 != 0);
                }
                v73 = a2->f0x150_64;
                if (__builtin_expect(!!(v73 != 0), 0)) {
                    sub_144d9c130(v73);
                }
                a2->f0x150_64 = (uint64_t)v64;
                a2->f0x148_32 = v63;
                v74 = a2->f0x14c_32;
                v60 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[40]));
            } else {
                v74 = v62;
                v64 = (struct s_14151bbe0_33 *)a2->f0x150_64;
            }
            a2->f0x14c_32 = v74 + 1;
            if (v64 != NULL) {
                v75 = (v61 << 5) + (uint64_t)&local_fb8;
                v76 = *(uint128_u *)v75;
                *(uint64_u *)(v75 + 8) = 0;
                v77 = ((char *)((void *)v64)) + ((uint64_t)(uint32_t)v74 << 5);
                *(uint128_u *)v77 = v76;
                *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)(v75 + 16);
                *(uint32_u *)(((char *)(v77)) + 23) = *(uint32_u *)(v75 + 23);
            }
            v61 = v61 + 1;
        } while (v61 != v48);
        v48 = *(uint32_u *)&local_fc0[4];
    }
    if (v48 != 0) {
        v78 = (uint64_t)&local_fb8;
        v79 = (uint64_t)v48 << 5;
        do {
            sub_140161c00(((struct s_140007210_32 *)(v78)));
            v78 = v78 + 32;
            v79 = v79 - 32;
        } while (v79 != 0);
    }
    sub_140161c00(((struct s_140007210_32 *)(local_1028)));
    v80 = a2->f0x8_64;
    v81 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[48]));
    *(uint32_u *)&local_1028[16] = 0;
    *(uint128_t *)local_1028 = 0;
    *(uint128_u *)&local_1028[24] = 0;
    *(uint64_u *)&local_1028[40] = 0;
    sub_1403dd990(((struct s_1403dd990_0 *)(local_1028)), v81, ((struct s_1400016d0_33 *)(v80 & 0xfffffffffffffff0)), 0);
    v82 = a2->f0x8_64;
    *(uint32_u *)&local_ff8[16] = 0;
    *(uint128_t *)local_ff8 = 0;
    *(uint128_u *)&local_ff8[24] = 0;
    *(uint64_u *)&local_ff8[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_ff8)), v81, ((struct s_1400016d0_33 *)(v82 & 0xfffffffffffffff0)), 0);
    *(uint64_u *)local_fc0 = 20;
    v83 = v81->f0x8_32;
    v84 = (void *)v81->f0x10_64;
    v85 = v83 << 4;
    if (v85 == 0) {
        v86 = 0;
    } else {
        v86 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v84)) + (uint64_t)(v86 >> 4) * 2064 + (v86 & 0xf)))) break;
            v87 = v86 + 1;
            if (v85 == v87) {
                v86 = v85;
                break;
            }
            v86 = v87;
        }
    }
    v88 = (uint64_t)(v86 >> 4) * 2064 + ((v86 & 0xf) << 7);
    if (v88 == (uint64_t)(v83 & 0xfffffff) * 2064) {
        v89 = 0;
    } else {
        v90 = ((struct s_14151bbe0_37 *)(((char *)(v84)) + (v88 + 16)));
        do {
            if (__builtin_expect(!!(sub_140252c30(a2, v90->f0x8_32) == 0), 0)) {
                if ((v90->f0x60_64 | v90->f0x50_64) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v90->f0x68_64))(((char *)((void *)v90)) + 80, local_ff8)   == 0) goto L_b91;
                }
                if ((v90->f0x20_64 | v90->f0x10_64) != 0) {
                    v91 = ((fn_t)v90->f0x28_64)(((char *)((void *)v90)) + 16, a2);
                    v92 = *(uint32_u *)&local_fc0[4];
                    *(uint32_u *)&local_fc0[4] = v92 + 1;
                    v93 = (uint64_t)&local_fb8 + ((uint64_t)v92 << 4);
                    *(uint32_u *)v93 = v90->f0x8_32;
                    *(uint64_u *)(v93 + 8) = v91;
                }
            }
        L_b91:
            if (v86 == v85) {
                v94 = v85;
                goto continue_b103;
            }
            v94 = v86 + 1;
            for (;;) {
                v95 = v94 == v85;
                if (v94 >= v85) {
                    if (v95) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v84)) + (uint64_t)(v94 >> 4) * 2064 + (v94 & 0xf)))) goto continue_b103;
                v94 = v94 + 1;
            }
            v94 = v85;
        continue_b103:
            v96 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[48]));
            v97 = ((v94 & 0xf) << 7) + ((uint64_t)(v94 >> 4) * 2064 + (uint64_t)v84);
            v90 = (struct s_14151bbe0_37 *)(v97 + 16);
            v86 = v94;
        } while (v97 != (uint64_t)(v96->f0x8_32 & 0xfffffff) * 2064 + v96->f0x10_64);
        v89 = *(uint32_u *)&local_fc0[4];
        v60 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[40]));
    }
    v98 = a2->f0x15c_32 + v89;
    if (__builtin_expect(!!(a2->f0x158_32 < v98), 0)) {
        v99 = sub_144d9c140(8, (uint64_t)v98 << 3);
        v100 = a2->f0x15c_32;
        if (v100 != 0) {
            v101 = (void *)a2->f0x160_64;
            v102 = (uint64_t)v100 << 3;
            v103 = 0;
            do {
                v104 = (void *)(v99 + v103);
                if (v104 != NULL) {
                    v105 = ((char *)(v101)) + v103;
                    v106 = *(uint64_u *)v105;
                    *(uint64_u *)v105 = 0;
                    *(uint64_u *)v104 = v106;
                }
                v103 = v103 + 8;
            } while (v102 != v103);
            v60 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_1068[40]));
            v107 = 0;
            do {
                v108 = *(ptr_u *)(((char *)(v101)) + v107);
                if (v108 != NULL) {
                    VCALL(v108, 0)(v108, 1);
                }
                v107 = v107 + 8;
            } while (v102 != v107);
        }
        v109 = a2->f0x160_64;
        if (v109 != 0) {
            sub_144d9c130(v109);
        }
        a2->f0x160_64 = v99;
        a2->f0x158_32 = v98;
        v89 = *(uint32_u *)&local_fc0[4];
    }
    if (v89 != 0) {
        v110 = (uint64_t)local_1068 + ((uint64_t)v89 << 4) + 176;
        v111 = (uint64_t)&local_fb8;
        do {
            sub_1437fd5c0(a2, *(uint32_u *)v111, ((void *)(v111 + 8)));
            v111 = v111 + 16;
        } while (v111 != v110);
        v112 = *(uint32_u *)&local_fc0[4];
        if (v112 != 0) {
            v113 = (uint64_t)v112 << 4;
            v114 = 0;
            do {
                v115 = *(ptr_u *)(local_1068 + v114 + 184);
                if (v115 != NULL) {
                    VCALL(v115, 0)(v115, 1);
                }
                v114 = v114 + 16;
            } while (v113 != v114);
        }
    }
    local_fb8 = (uint64_t)local_fb0;
    *(uint64_u *)local_fc0 = 64;
    sub_145449550(a2, ((struct s_140003fc0_0 *)(local_fc0)));
    v116 = v60->f0x8_32;
    v117 = (void *)v60->f0x10_64;
    v118 = v116 << 4;
    if (v118 == 0) {
        v119 = 0;
    } else {
        v119 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v119 >> 4) * 1680 + (v119 & 0xf)))) break;
            v120 = v119 + 1;
            if (v118 == v120) {
                v119 = v118;
                break;
            }
            v119 = v120;
        }
    }
    v121 = (uint64_t)(v116 & 0xfffffff) * 1680;
    *(uint64_u *)&local_1068[48] = v121;
    v122 = (uint64_t)(v119 >> 4) * 1680 + (v119 & 0xf) * 104;
    if (v122 != v121) {
        *(uint64_u *)&local_1068[48] = *(uint64_u *)&local_1068[48] + 16;
        v123 = v122 + 16;
        do {
            v124 = (struct s_14151bbe0_39 *)sub_1414498f0(a2->f0x14c_32, ((void *)(a2->f0x150_64)), *(uint32_u *)(((char *)(v117)) + v123 + 8));
            if (v124 != NULL) {
                v125 = *(uint32_u *)&local_fc0[4];
                *(ptr_u *)&local_1028[40] = v124;
                if (__builtin_expect(!!(v125 != 0), 0)) {
                    v126 = (void *)local_fb8;
                    do {
                        v127 = *(ptr_u *)v126;
                        VCALL(v127, 1)(v127, local_1028);
                        v126 = ((char *)(v126)) + 8;
                    } while ((uint64_t)v126 != ((uint64_t)*(uint32_u *)&local_fc0[4] << 3) + local_fb8);
                }
                v124->f0x1a_8 = 0;
            }
            if (v119 == v118) {
                v128 = v118;
                goto continue_b138;
            }
            v128 = v119 + 1;
            for (;;) {
                v129 = v128 == v118;
                if (v128 >= v118) {
                    if (v129) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v128 >> 4) * 1680 + (v128 & 0xf)))) goto continue_b138;
                v128 = v128 + 1;
            }
            v128 = v118;
        continue_b138:
            v123 = (uint64_t)(v128 >> 4) * 1680 + (v128 & 0xf) * 104 + 16;
            v119 = v128;
        } while (v123 != *(uint64_u *)&local_1068[48]);
    }
    v130 = *(uint32_u *)&local_fc0[4];
    v131 = (void *)local_fb8;
    *(ptr_u *)&local_1028[40] = (void *)&g_149e48850;
    if (v130 == 0) {
        v132 = v131;
    } else {
        do {
            v133 = *(ptr_u *)v131;
            VCALL(v133, 2)(v133, local_1028);
            v132 = (void *)local_fb8;
            v131 = ((char *)(v131)) + 8;
        } while ((uint64_t)v131 != (uint64_t)v132 + ((uint64_t)*(uint32_u *)&local_fc0[4] << 3));
    }
    *(uint32_u *)&local_fc0[4] = 0;
    if (__builtin_expect(!!((void *)local_fb0 != v132 && v132 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v132)));
    }
    return;
}

int8_t class_1466e2430::vf17(struct s_140007210_32 *a2)
{
    struct s_14151c790_32 *v1;
    struct s_14151c790_34 *v2;
    uint128_t v3, v5;
    struct s_141a44990_0 *v4;
    uint64_t v6;

    v1 = (struct s_14151c790_32 *)sub_1406efeb0(a2->f0x8_64);
    v2 = ((struct s_14151c790_34 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
    if (v2->f0x510_32 != 0) {
        v3 = sub_143bb6d10();
        if (v2->f0x514_32 != 0) {
            v3 = *(uint32_u *)(sub_140b44ec0(v1) + 32);
        }
        v4 = (struct s_141a44990_0 *)this->f0x68_64;
        if (v4 != NULL) {
            sub_141a44990(v4, v3);
        }
    }
    if (1e-6f > as_f32((uint32_t)sub_1404c8310(v1))) {
        ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v5);
        sub_14191da10(this, a2->f0x8_64, v5, 0);
    }
    v6 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if ((uint8_t)v6 != 0) {
        if (this->f0x54_32 == 0xa3c08005) {
            this->f0x54_32 = 0xc2776c42;
        }
    }
    this->f0x120_32 = 0;
    return v6;
}

struct class_1466e2430 *class_1466e2430::ctor(void *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    int32_t v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466e2430_vtbl *)((void *)&g_1466e2430));
    this->f0x24_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 64)), 0);
    v1 = ((char *)((void *)this)) + 232;
    v2 = ((char *)((void *)this)) + 208;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    this->f0x7c_64 = 0x3f8000003f800000;
    this->f0x84_32 = 0xbf800000;
    this->f0x88_16 = 0;
    this->f0x8c_64 = 3;
    this->f0x94_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0x600000000;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
    *(uint128_u *)v1 = *(uint128_t *)&g_14abb6900;
    this->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x118_64 = 0x41a0000000000000;
    this->f0x120_32 = 0;
    this->f0x124_8 = 0;
    this->f0x128_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x180_64 = 0;
    }
    sub_1413adb60(((struct s_1401da720_35 *)(((char *)((void *)this)) + 392)));
    sub_1413adb60(((struct s_1401da720_35 *)(((char *)((void *)this)) + 416)));
    sub_1413adb60(((struct s_1401da720_35 *)(((char *)((void *)this)) + 440)));
    sub_1413adb60(((struct s_1401da720_35 *)(((char *)((void *)this)) + 464)));
    sub_1413adb60(((struct s_1401da720_35 *)(((char *)((void *)this)) + 488)));
    sub_1413adb60(((struct s_1401da720_35 *)(((char *)((void *)this)) + 512)));
    this->f0x218_32 = 0;
    v3 = 872;
    v4 = *(uint32_u *)&g_14ab767b8;
    do {
        v5 = ((char *)((void *)this)) + v3;
        *(uint64_u *)(((char *)(v5)) - 328) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v6 = *(uint32_u *)&g_14ab767b8;
            if (v6 != -1) {
                v4 = v6;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 304) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 320) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 296) = 0;
        *(uint64_u *)(((char *)(v5)) - 288) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v7 = *(uint32_u *)&g_14ab767b8;
            if (v7 != -1) {
                v4 = v7;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 264) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 280) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 256) = 0;
        *(uint64_u *)(((char *)(v5)) - 248) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v8 = *(uint32_u *)&g_14ab767b8;
            if (v8 != -1) {
                v4 = v8;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 224) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 240) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 216) = 0;
        *(uint64_u *)(((char *)(v5)) - 208) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v9 = *(uint32_u *)&g_14ab767b8;
            if (v9 != -1) {
                v4 = v9;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 184) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 200) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 176) = 0;
        *(uint64_u *)(((char *)(v5)) - 168) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v10 = *(uint32_u *)&g_14ab767b8;
            if (v10 != -1) {
                v4 = v10;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 144) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 160) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 136) = 0;
        *(uint64_u *)(((char *)(v5)) - 128) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v11 = *(uint32_u *)&g_14ab767b8;
            if (v11 != -1) {
                v4 = v11;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 104) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 120) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 96) = 0;
        *(uint64_u *)(((char *)(v5)) - 88) = 0x1ffff;
        if (__builtin_expect(!!(v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v12 = *(uint32_u *)&g_14ab767b8;
            if (v12 != -1) {
                v4 = v12;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v4 = *(uint32_u *)&g_14ab767b8;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 64) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 80) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 56) = 0;
        *(uint64_u *)(((char *)(v5)) - 48) = 0x1ffff;
        if (v4 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) goto continue_b12;
        sub_1455db8cc(&g_14ab767b8);
        v13 = *(uint32_u *)&g_14ab767b8;
        if (v13 != -1) {
            v4 = v13;
        } else {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
            v4 = *(uint32_u *)&g_14ab767b8;
        }
    continue_b12:
        *(uint64_u *)(((char *)(v5)) - 24) = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)(((char *)(v5)) - 40) = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)(((char *)(v5)) - 16) = 0;
        *(uint32_u *)(((char *)(v5)) - 8) = 0;
        *(uint128_u *)v5 = 0;
        v3 = v3 + 344;
    } while (v3 != 3280);
    *(uint128_t *)(((char *)((void *)this)) + 2960) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2976) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2984) = 0;
    this->f0xbb0_64 = 0;
    this->f0xbb8_32 = 0xffffff;
    this->f0xbc0_64 = 0xffffffffffffffff;
    this->f0xbc8_32 = 2;
    *(uint128_t *)(((char *)((void *)this)) + 3024) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3040) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3048) = 0;
    this->f0xbf0_64 = 0;
    this->f0xbf8_32 = 0xffffff;
    this->f0xc00_64 = 0xffffffffffffffff;
    this->f0xc08_32 = 2;
    this->f0xc10_64 = 0xffffffff0001ffff;
    *(uint128_t *)(((char *)((void *)this)) + 3104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3128) = 0;
    this->f0xc40_64 = 0;
    this->f0xc48_32 = 0xffffff;
    this->f0xc50_64 = 0xffffffffffffffff;
    this->f0xc58_32 = 2;
    this->f0xc60_8 = 0;
    this->f0xc64_64 = 0;
    this->f0xc6c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3192) = 0;
    sub_14151d040(((struct s_14151d040_0 *)(((char *)((void *)this)) + 3208)));
    *(v256_u *)(((char *)((void *)this)) + 3272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3289) = v256(0, 0, 0, 0);
    sub_14151d020(((struct s_140268300_33 *)(((char *)((void *)this)) + 3328)));
    this->f0xd10_32 = 0;
    this->f0xd20_64 = 0;
    return this;
}

struct s_14151d020_0 *sub_14151d020(struct s_14151d020_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = a1->f0xc_8 & 0xf8;
    return a1;
}

struct s_14151d040_0 *sub_14151d040(struct s_14151d040_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 24)), 0);
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x30_64 = 0;
    a1->f0x37_32 = 0;
    return a1;
}
