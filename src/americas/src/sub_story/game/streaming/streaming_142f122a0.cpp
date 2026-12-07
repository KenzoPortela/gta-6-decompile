#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/frontend/frontend_141390620.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a800.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14225d170.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142f121e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dabb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e910.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"

struct class_14639fa10 *class_1463aacc0::vf1()
{
    struct class_14639fa10 *v1;

    v1 = (struct class_14639fa10 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_14639fa10 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463aacc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a630c0));
}

struct class_14639fa10 *class_14639fa10::ctor(struct class_1463aacc0 *a2)
{
    void *v1;

    ((struct class_14639f930 *)((struct class_14639f930 *)this))->ctor(a2);
    this->vt = ((struct class_14639fa10_vtbl *)((void *)&g_14639fa10));
    sub_140092750(((char *)((void *)this)) + 32, ((uint64_t)(((char *)((void *)a2)) + 40)));
    v1 = ((char *)((void *)this)) + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_14150a9a0(this, v1);
    this->f0x28_64 = (uint64_t)this;
    sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 2, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 40)));
    return this;
}

struct class_14639f930 *class_14639f930::ctor(void *a2)
{
    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)this))->ctor(a2);
    this->vt = ((struct class_14639f930_vtbl *)((void *)&g_14639f930));
    this->f0x18_64 = 0;
    if (VCALL(a2, 3)(a2)   != 0) {
        this->f0x18_64 = ((uint64_t)(sub_142f132e0(VCALL(a2, 3)(a2))));
    }
    return this;
}

struct class_14639fa10 *class_14639fa10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14639fa10::vf1(uint64_t a2)
{
    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)this))->vf1(a2); return;
}

void class_14639f930::vf2()
{
    struct s_142f13050_0 *v1;

    ((struct class_14639fcd0 *)((struct class_14639fcd0 *)this))->vf2();
    v1 = (struct s_142f13050_0 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_142f13050(v1); return;
}

struct class_1467165d0 *class_14639fcd0::vf8(struct class_1467165d0 *a2)
{
    uint32_t local_14;

    this->vt->vf10(this, &local_14);
    ((struct class_1467165d0 *)(a2))->ctor_2(local_14, 0);
    return a2;
}

void *class_14639f930__vf10(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1fe053b3;
    return a2;
}

struct class_1467165d0 *class_14639fcd0__vf19(uint64_t a1, struct class_1467165d0 *a2)
{
    ((struct class_1467165d0 *)(a2))->ctor();
    return a2;
}

struct class_1467165d0 *class_14639f930::vf21(struct class_1467165d0 *a2)
{
    a2->vt = ((struct class_1467165d0_vtbl *)((void *)*(uint64_u *)(this->f0x8_64 + 16)));
    return a2;
}

void *class_14639f930::vf22(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x8_64 + 24);
    return a2;
}

void *class_14639f930::vf23(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x8_64 + 28);
    return a2;
}

void *class_14639fcd0__vf24(uint64_t a1, void *a2)
{
    sub_1407cc710(a2);
    *(uint64_u *)a2 = 0xe82218cda7389cf6;
    return a2;
}

void *class_14639fcd0__vf25(uint64_t a1, void *a2)
{
    sub_1407cc710(a2);
    *(uint64_u *)a2 = 0xc0902aeba7389cf6;
    return a2;
}

void sub_142f12500(struct s_142f12500_0 *a1, struct class_1467165d0 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = VCALL(v1, 2)(v1);
    sub_142f12f30(a2, a3, a1->f0x18_64, (uint32_t)v2); return;
}

void sub_142f12540(struct class_1467165d0 *a1, struct s_142f12540_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v6;
    struct s_1411e2830_0 *v2;
    uint32_t v3, v5, v7;
    struct s_1411e2830_0 *v4;
    uint64_t v8, v9;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint8_t local_c8[144];

    v1 = (void *)a2->f0x8_64;
    VCALL(v1, 5)(v1, local_d0);
    if (*(uint32_u *)local_d0 == 0) {
        ((struct class_1467165d0 *)(a1))->ctor();
    } else {
        *(uint32_u *)local_d0 = 9;
        sub_142f12500(a2, ((struct class_1467165d0 *)(local_e0)), a3);
        sub_141816da0(((struct s_140c3f7d0_33 *)(local_f0)), ((struct s_140c3fa10_1 *)(local_e0)));
        *(uint32_u *)&local_d0[4] = 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_c8)), ((struct s_1414c0120_0 *)(local_f0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
        *(ptr_u *)local_e0 = (void *)&g_1467165d0;
        v2 = ((struct class_1465018d0 *)(*(ptr_u *)&local_e0[8]));
        if (v2 != NULL) {
            sub_1411e2830(v2);
        }
        sub_142f12500(a2, ((struct class_1467165d0 *)(local_e0)), a4);
        sub_141816da0(((struct s_140c3f7d0_33 *)(local_f0)), ((struct s_140c3fa10_1 *)(local_e0)));
        v3 = *(uint32_u *)&local_d0[4];
        *(uint32_u *)&local_d0[4] = v3 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_c8 + ((uint64_t)v3 << 4))), ((struct s_1414c0120_0 *)(local_f0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
        *(ptr_u *)local_e0 = (void *)&g_1467165d0;
        v4 = ((struct class_1465018d0 *)(*(ptr_u *)&local_e0[8]));
        if (v4 != NULL) {
            sub_1411e2830(v4);
        }
        VCALL(a2, 5)(a2, &local_f4);
        sub_1414c0170(((struct s_140c3f7d0_33 *)(local_f0)), local_f4);
        v5 = *(uint32_u *)&local_d0[4];
        *(uint32_u *)&local_d0[4] = v5 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_c8 + ((uint64_t)v5 << 4))), ((struct s_1414c0120_0 *)(local_f0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
        v6 = (void *)a2->f0x8_64;
        VCALL(v6, 5)(v6, &local_f8);
        ((struct class_1467165d0 *)(a1))->ctor_2(local_f8, ((uint64_t)(local_d0)));
        v7 = *(uint32_u *)&local_d0[4];
        if (v7 != 0) {
            v8 = (uint64_t)local_c8;
            v9 = (uint64_t)v7 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v8)));
                v8 = v8 + 16;
                v9 = v9 - 16;
            } while (v9 != 0);
        }
    }
    return;
}

struct class_1463a7c80 *class_1463a7c80::ctor_3(uint32_t a2, struct s_142f126e0_2 *a3, uint32_t a4)
{
    void *v1, *v4;
    v256_t v2;
    uint32_t v3;

    ((struct class_1466259a0 *)((struct class_1466259a0 *)this))->ctor(a3);
    v1 = ((char *)((void *)a3)) + 136;
    this->f0x28_8 = a3->f0x28_8;
    this->vt = ((struct class_1463a7c80_vtbl *)((void *)&g_1463a7d40));
    this->f0x10_64 = (uint64_t)&g_1461af828;
    this->f0x50_32 = a3->f0x50_32;
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)(((char *)((void *)a3)) + 48);
    this->vt = ((struct class_1463a7c80_vtbl *)((void *)&g_1463a7c80));
    this->f0x10_64 = (uint64_t)&g_1461c9a18;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 88);
    *(v256_u *)(((char *)((void *)this)) + 104) = *(v256_u *)(((char *)((void *)a3)) + 104);
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    sub_1454b5ec0(((char *)((void *)this)) + 136, v1);
    this->f0x8c_32 = a3->f0x8c_32;
    this->f0x90_32 = a3->f0x90_32;
    this->f0x98_64 = sub_144fb5bf0(((void *)(a3->f0x98_64)), 0xffffffff);
    this->f0xa0_32 = a3->f0xa0_32;
    this->f0xa8_64 = sub_144fb5bf0(((void *)(a3->f0xa8_64)), 0xffffffff);
    *(uint128_u *)(((char *)((void *)this)) + 176) = *(uint128_u *)(((char *)((void *)a3)) + 176);
    this->f0xc0_32 = a3->f0xc0_32;
    *(uint32_u *)(((char *)((void *)this)) + 204) = a2;
    *(uint32_u *)(((char *)((void *)this)) + 208) = 0;
    v3 = *(uint32_u *)&g_14a943768 + a4;
    *(uint32_u *)(((char *)((void *)this)) + 200) = v3 + (v3 == 0);
    sub_144fb0750(((void *)(a3->f0xa8_64)));
    sub_144fb0750(((void *)(a3->f0x98_64)));
    sub_144fefc30(v1);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a3)) + 112)));
    a3->f0x0_64 = (uint64_t)&g_1466259a0;
    a3->f0x10_64 = (uint64_t)&g_1466259f8;
    v4 = (void *)a3->f0x18_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    a3->f0x0_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(a3)));
    return this;
}

void sub_142f12880(struct s_142f12880_0 *a1)
{
    int32_t v1, v10, v11;
    uint64_t v2, v4, v5, v7, v8, v13, v16, v20;
    void *v3, *v6, *v17, *v19, *v21, *v22;
    struct s_142f12880_32 *v9, *v14;
    struct s_142f12880_33 *v12;
    struct s_142f12880_34 *v15;
    v256_t v18, v23;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147efccb4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147efccb8;
        v4 = 0;
        v5 = 0;
        v2 = v1;
        do {
            v6 = ((char *)(v3)) + v4;
            if (*(uint32_u *)(((char *)(v6)) + 204) != a1->f0xcc_32) goto continue_b5;
            v7 = sub_142f12cb0(((struct s_14006a130_0 *)(v6)));
            v3 = *(ptr_u *)&g_147efccb8;
            if ((uint8_t)v7 == 0) {
                v8 = v5 * 216;
                sub_142f12cf0(((struct s_14006a130_0 *)(((char *)(v3)) + v8)));
                sub_142f12d30(((void *)(v8 + *(uint64_u *)&g_147efccb8)));
                v2 = *(uint32_u *)&g_147efccb4;
                goto L_b9;
            }
            v2 = *(uint32_u *)&g_147efccb4;
        continue_b5:
            v5 = v5 + 1;
            v4 = v4 + 216;
        } while (v5 < (uint32_t)v2);
    }
L_b9:
    if ((uint32_t)v2 != *(uint32_u *)&g_147efccb0) {
        v9 = ((struct s_142f12880_32 *)(*(ptr_u *)&g_147efccb8));
    } else {
        v10 = ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2;
        v9 = (struct s_142f12880_32 *)sub_144d9c140(8, (uint64_t)v10 * 216);
        v11 = *(uint32_u *)&g_147efccb4;
        if (v11 != 0) {
            v12 = ((struct s_14225d170_0 *)(*(ptr_u *)&g_147efccb8));
            v13 = (uint64_t)v11 * 216;
            local_50 = v10;
            local_58 = v11;
            local_48 = (uint64_t)v9;
            v14 = v9;
            v15 = ((struct s_142f12880_34 *)(((char *)((void *)v12)) + 136));
            v16 = v13;
            do {
                if (__builtin_expect(!!(v14 != NULL), 1)) {
                    ((struct class_146209118 *)((struct class_146209118 *)v14))->ctor_14();
                    v14->f0x10_64 = (uint64_t)&g_1466259f8;
                    v14->f0x0_64 = (uint64_t)&g_1466259a0;
                    v17 = ((char *)((void *)v15)) - 112;
                    v14->f0x18_64 = *(uint64_u *)v17;
                    v14->f0x20_32 = *(uint32_u *)(((char *)((void *)v15)) - 104);
                    *(uint64_u *)v17 = 0;
                    v14->f0x28_8 = *(uint8_t *)(((char *)((void *)v15)) - 96);
                    v14->f0x0_64 = (uint64_t)&g_1463a7d40;
                    v14->f0x10_64 = (uint64_t)&g_1461af828;
                    v14->f0x50_32 = *(uint32_u *)(((char *)((void *)v15)) - 56);
                    *(v256_u *)(((char *)((void *)v14)) + 48) = *(v256_u *)(((char *)((void *)v15)) - 88);
                    v14->f0x0_64 = (uint64_t)&g_1463a7c80;
                    v14->f0x10_64 = (uint64_t)&g_1461c9a18;
                    v18 = *(v256_u *)(((char *)((void *)v15)) - 32);
                    *(v256_u *)(((char *)((void *)v14)) + 88) = *(v256_u *)(((char *)((void *)v15)) - 48);
                    *(v256_u *)(((char *)((void *)v14)) + 104) = v18;
                    sub_1451fb610(((char *)((void *)v14)) + 136, v15);
                    v14->f0x8c_32 = v15->f0x4_32;
                    v14->f0x90_32 = v15->f0x8_32;
                    v15->f0x10_64 = 0;
                    v14->f0x98_64 = v15->f0x10_64;
                    v14->f0xa0_32 = v15->f0x18_32;
                    v14->f0xa8_64 = v15->f0x20_64;
                    v15->f0x20_64 = 0;
                    *(uint128_u *)(((char *)((void *)v14)) + 176) = *(uint128_u *)(((char *)((void *)v15)) + 40);
                    v14->f0xc0_32 = v15->f0x38_32;
                    v14->f0xc8_64 = v15->f0x40_64;
                    v14->f0xd0_32 = v15->f0x48_32;
                }
                v14 = ((struct s_142f12880_32 *)(((char *)((void *)v14)) + 216));
                v15 = ((struct s_142f12880_34 *)(((char *)((void *)v15)) + 216));
                v16 = v16 - 216;
            } while (v16 != 0);
            do {
                sub_144fb0750(((void *)(v12->f0xa8_64)));
                sub_144fb0750(((void *)(v12->f0x98_64)));
                sub_144fefc30(((char *)((void *)v12)) + 136);
                sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)v12)) + 112)));
                v12->f0x0_64 = (uint64_t)&g_1466259a0;
                v12->f0x10_64 = (uint64_t)&g_1466259f8;
                v19 = (void *)v12->f0x18_64;
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 1);
                }
                v12->f0x0_64 = (uint64_t)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(v12)));
                v12 = ((struct s_14225d170_0 *)(((char *)((void *)v12)) + 216));
                v13 = v13 - 216;
            } while (v13 != 0);
        }
        v20 = *(uint64_u *)&g_147efccb8;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)&g_147efccb8 = v9;
        *(uint32_u *)&g_147efccb0 = v10;
        v2 = *(uint32_u *)&g_147efccb4;
    }
    *(uint32_u *)&g_147efccb4 = v2 + 1;
    if (v9 != NULL) {
        v21 = ((char *)((void *)v9)) + (uint64_t)(uint32_t)v2 * 216;
        ((struct class_1466259a0 *)((struct class_1466259a0 *)v21))->ctor(a1);
        *(uint8_t *)(((char *)(v21)) + 40) = a1->f0x28_8;
        *(ptr_u *)v21 = (void *)&g_1463a7d40;
        v22 = ((char *)(v21)) + 16;
        *(ptr_u *)v22 = (void *)&g_1461af828;
        *(uint32_u *)(((char *)(v21)) + 80) = a1->f0x50_32;
        *(v256_u *)(((char *)(v21)) + 48) = *(v256_u *)(((char *)((void *)a1)) + 48);
        *(ptr_u *)v21 = (void *)&g_1463a7c80;
        *(ptr_u *)v22 = (void *)&g_1461c9a18;
        v23 = *(v256_u *)(((char *)((void *)a1)) + 88);
        *(v256_u *)(((char *)(v21)) + 104) = *(v256_u *)(((char *)((void *)a1)) + 104);
        *(v256_u *)(((char *)(v21)) + 88) = v23;
        sub_1454b5ec0(((char *)(v21)) + 136, ((char *)((void *)a1)) + 136);
        *(uint32_u *)(((char *)(v21)) + 140) = a1->f0x8c_32;
        *(uint32_u *)(((char *)(v21)) + 144) = a1->f0x90_32;
        *(uint64_u *)(((char *)(v21)) + 152) = sub_144fb5bf0(((void *)(a1->f0x98_64)), 0xffffffff);
        *(uint32_u *)(((char *)(v21)) + 160) = a1->f0xa0_32;
        *(uint64_u *)(((char *)(v21)) + 168) = sub_144fb5bf0(((void *)(a1->f0xa8_64)), 0xffffffff);
        *(uint128_u *)(((char *)(v21)) + 176) = *(uint128_u *)(((char *)((void *)a1)) + 176);
        *(uint32_u *)(((char *)(v21)) + 192) = a1->f0xc0_32;
        *(uint64_u *)(((char *)(v21)) + 200) = a1->f0xc8_64;
        *(uint32_u *)(((char *)(v21)) + 208) = a1->f0xd0_32;
    }
    return;
}

int8_t sub_142f12cb0(struct s_142f12cb0_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0xd0_32 == 0) {
        v1 = 0;
    } else {
        sub_144ec8b40();
        v2 = (void *)sub_1401268f0();
        v3 = sub_141390620(v2, 12, a1->f0xd0_32);
        v1 = (uint32_t)v3 > 3;
    }
    return v1;
}

void sub_142f12cf0(struct s_142f12cf0_0 *a1)
{
    void *v1;

    if (a1->f0xd0_32 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_1401268f0();
        sub_14225d290(v1, 12, a1->f0xd0_32);
        a1->f0xd0_32 = 0;
    }
    return;
}

void *sub_142f12d30(void *a1)
{
    uint64_t v1, v4, v8, v10;
    void *v2, *v5, *v6, *v7, *v9, *v12, *v13, *v14;
    struct s_142f12d30_32 *v3;
    uint32_t v11;

    v1 = *(uint32_u *)&g_147efccb4;
    v2 = *(ptr_u *)&g_147efccb8;
    v3 = ((struct s_142f12d30_32 *)(((char *)(a1)) + 216));
    v4 = v1 * 216 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = ((char *)((void *)v3)) - 192;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            *(uint64_u *)v5 = v3->f0x18_64;
            *(uint32_u *)(((char *)((void *)v3)) - 184) = v3->f0x20_32;
            v3->f0x18_64 = 0;
            *(uint8_t *)(((char *)((void *)v3)) - 176) = v3->f0x28_8;
            *(v256_u *)(((char *)((void *)v3)) - 168) = *(v256_u *)(((char *)((void *)v3)) + 48);
            *(uint32_u *)(((char *)((void *)v3)) - 136) = v3->f0x50_32;
            *(uint128_u *)(((char *)((void *)v3)) - 128) = *(uint128_u *)(((char *)((void *)v3)) + 88);
            *(uint32_u *)(((char *)((void *)v3)) - 112) = v3->f0x68_32;
            *(uint64_u *)(((char *)((void *)v3)) - 88) = v3->f0x80_64;
            *(uint128_u *)(((char *)((void *)v3)) - 104) = *(uint128_u *)(((char *)((void *)v3)) + 112);
            sub_144fefc00(((char *)((void *)v3)) - 80, ((char *)((void *)v3)) + 136);
            *(uint32_u *)(((char *)((void *)v3)) - 76) = v3->f0x8c_32;
            *(uint32_u *)(((char *)((void *)v3)) - 72) = v3->f0x90_32;
            v7 = ((char *)((void *)v3)) - 64;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v9 = ((char *)((void *)v3)) - 48;
            v10 = *(uint64_u *)v9;
            *(uint64_u *)v7 = v3->f0x98_64;
            v3->f0x98_64 = 0;
            *(uint32_u *)(((char *)((void *)v3)) - 56) = v3->f0xa0_32;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = v3->f0xa8_64;
            v3->f0xa8_64 = 0;
            *(uint128_u *)(((char *)((void *)v3)) - 40) = *(uint128_u *)(((char *)((void *)v3)) + 176);
            *(uint32_u *)(((char *)((void *)v3)) - 24) = v3->f0xc0_32;
            *(uint32_u *)(((char *)((void *)v3)) - 16) = v3->f0xc8_32;
            *(uint64_u *)(((char *)((void *)v3)) - 12) = v3->f0xcc_64;
            v3 = ((struct s_142f12d30_32 *)(((char *)((void *)v3)) + 216));
        } while ((uint64_t)v3 != v4);
        v2 = *(ptr_u *)&g_147efccb8;
        v1 = *(uint32_u *)&g_147efccb4;
    }
    v11 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_147efccb4 = v11;
    v12 = ((char *)(v2)) + (uint64_t)v11 * 216;
    v13 = ((char *)(v12)) + 136;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v12)) + 168))));
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v12)) + 152))));
    sub_144fefc30(v13);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)(v12)) + 112)));
    *(ptr_u *)v12 = (void *)&g_1466259a0;
    *(ptr_u *)(((char *)(v12)) + 16) = (void *)&g_1466259f8;
    v14 = *(ptr_u *)(((char *)(v12)) + 24);
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
    }
    *(ptr_u *)v12 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(v12)));
    return a1;
}

void sub_142f12f30(struct class_1467165d0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    local_d8 = a2;
    local_d0 = a3;
    if (a4 == 3) {
        v1 = 0x63a2ba4;
    } else if (a4 != 7) {
        v1 = 0x67805b3c;
    } else {
        v1 = (uint8_t)sub_142f13000(((struct s_140005030_32 *)(&local_d8)), ((struct s_1400947e0_0 *)(&local_d0))) != 0 ? (uint32_t)0x81e5a9bd : 0xb44f5de5;
    }
    *(uint32_u *)local_b8 = 9;
    v2 = sub_144f260b0(((struct s_1400947e0_0 *)(&local_d8)));
    sub_1414c0120(((struct s_1414c0120_0 *)(local_c8)), (uint32_t)v2);
    *(uint32_u *)&local_b8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b0)), ((struct s_1414c0120_0 *)(local_c8)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_c8)));
    ((struct class_1467165d0 *)(a1))->ctor_2(v1, ((uint64_t)(local_b8)));
    v3 = *(uint32_u *)&local_b8[4];
    if (v3 != 0) {
        v4 = (uint64_t)local_b0;
        v5 = (uint64_t)v3 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v4)));
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    return;
}

int8_t sub_142f13000(struct s_142f13000_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v5;
    float v2;
    uint128_t v3;
    uint8_t v4;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = as_f32(a1->f0x0_32);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v3);
        v4 = as_f32((uint32_t)v3) > v2;
    } else if (v1 != 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x0_32;
        v6 = sub_144f260b0(a2);
        v4 = v5 < (uint32_t)v6;
    }
    return v4;
}

int32_t sub_142f13050(struct s_142f13050_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x0_64 + 172);
    a1->f0x38_32 = v1;
    return v1;
}

void class_14639fa10::dtor()
{
    struct class_14639fa10 *self = this;
    void *v1;
    struct s_142f13060_32 *v2, *v3;
    bool v4;
    struct s_142f13060_33 *v5;
    struct s_142f13060_34 *v6;
    struct s_142f13060_35 *v7, *v8;
    struct s_142f13060_36 *v9, *v10;
    struct s_142f13060_37 *v11;

    self->vt = ((struct class_14639fa10_vtbl *)((void *)&g_14639fa10));
    v1 = ((char *)((void *)self)) + 40;
    sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 2, ((struct s_142209460_2 *)(v1)));
    *(uint128_u *)v1 = 0;
    v2 = (struct s_142f13060_32 *)self->f0x48_64;
    if (v2 == NULL) {
        ((struct class_14639f930 *)((struct class_14639f930 *)self))->dtor(); return;
    }
    v3 = (struct s_142f13060_32 *)atomic_cas64((uint64_t)&self->f0x48_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        ((struct class_14639f930 *)((struct class_14639f930 *)self))->dtor(); return;
    }
    v5 = (struct s_142f13060_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_142f13060_33 *)(v5->f0x0_64))) {
        v6 = (struct s_142f13060_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_142f13060_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        self->f0x38_64 = 0;
        v8 = (struct s_142f13060_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_142f13060_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            self->f0x40_64 = 0;
            v10 = (struct s_142f13060_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_142f13060_37 *)self->f0x38_64;
            *(ptr_u *)(self->f0x40_64 + 16) = v11;
            v11->f0x18_64 = self->f0x40_64;
            *(uint128_u *)&self->f0x38_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    ((struct class_14639f930 *)((struct class_14639f930 *)self))->dtor(); return;
}

void class_14639f930::dtor()
{
    struct s_142f131b0_0 *v1;

    this->vt = ((struct class_14639f930_vtbl *)((void *)&g_14639f930));
    v1 = (struct s_142f131b0_0 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_142f131b0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
}

void sub_142f131b0(struct s_142f131b0_0 *a1)
{
    void *v1;
    struct s_142f131b0_32 *v2, *v3;
    bool v4;
    struct s_142f131b0_33 *v5;
    struct s_142f131b0_34 *v6;
    struct s_142f131b0_35 *v7, *v8;
    struct s_142f131b0_36 *v9, *v10;
    struct s_142f131b0_37 *v11;

    v1 = ((char *)((void *)a1)) + 16;
    sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 2, ((struct s_142209460_2 *)(v1)));
    *(uint128_u *)v1 = 0;
    v2 = (struct s_142f131b0_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f131b0_32 *)atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        return;
    }
    v5 = (struct s_142f131b0_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_142f131b0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_142f131b0_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_142f131b0_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        a1->f0x20_64 = 0;
        v8 = (struct s_142f131b0_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_142f131b0_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            a1->f0x28_64 = 0;
            v10 = (struct s_142f131b0_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_142f131b0_37 *)a1->f0x20_64;
            *(ptr_u *)(a1->f0x28_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x28_64;
            *(uint128_u *)&a1->f0x20_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return;
}

struct class_14639f930 *class_14639f930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct s_142f13310_0 *sub_142f132e0(uint64_t a1)
{
    struct s_142f13310_0 *v1;

    v1 = (struct s_142f13310_0 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_142f13310(v1, a1);
    }
    return v1;
}

struct s_142f13310_0 *sub_142f13310(struct s_142f13310_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0x0_64 = a2;
    sub_140092750(((char *)((void *)a1)) + 8, a2 + 232);
    v1 = ((char *)((void *)a1)) + 24;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 37) = v256(0, 0, 0, 0);
    sub_142f133e0(a1, v1);
    a1->f0x10_64 = (uint64_t)a1;
    sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 2, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 16)));
    return a1;
}

uint64_t sub_142f13370(uint64_t a1, struct s_142f13370_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_1423c1ca0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        if (v2 != NULL) {
            sub_14237a0b0(local_18);
            v1 = VCALL(v2, 0)(v2, local_18);
            if ((uint8_t)v1 != 0) {
                sub_14237a0b0(local_14);
                v1 = VCALL(v2, 0)(v2, local_14);
            }
        }
    }
    return v1;
}

void *sub_142f133e0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142f13370;
    return a1;
}

void *sub_142f133f0(struct s_142f133f0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x8_64 + 8);
    return a2;
}

void *class_14639fcd0__vf21(uint64_t a1, void *a2, struct s_142f13400_2 *a3)
{
    void *v1, *v2;
    uint64_t local_20;

    v1 = (void *)a3->f0x8_64;
    VCALL(v1, 7)(v1, &local_20);
    if (local_20 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        v2 = (void *)a3->f0x8_64;
        VCALL(v2, 7)(v2, a2);
    }
    return a2;
}

struct class_1463aaca0 *sub_142f13450(void)
{
    struct class_1463aaca0 *v1;

    v1 = (struct class_1463aaca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->vt = ((struct class_1463aaca0_vtbl *)((void *)&g_1463aaca0));
    }
    return v1;
}

void sub_142f13490(uint64_t a1, struct class_1463aaca0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a2->vt = ((struct class_1463aaca0_vtbl *)((void *)&g_1463aaca0));
    }
    return;
}

struct class_14639f930 *class_1463aaca0::vf1()
{
    struct class_14639f930 *v1;

    v1 = (struct class_14639f930 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639f930 *)(v1))->ctor(this);
    }
    return v1;
}
