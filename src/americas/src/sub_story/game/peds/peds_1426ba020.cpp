#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/camera/camera_140f64890.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/audio/audio_142077030.h"
#include "americas/src/sub_story/game/task/ai_142368c50.h"
#include "americas/src/sub_story/game/peds/peds_1424b7610.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523d110.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

struct class_14629eae0 *class_14629eae0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629eae0_vtbl *)((void *)&g_14629eae0));
    this->f0x10_32 = 560;
    return this;
}

struct class_1462a10f0 *class_1462a10f0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a10f0_vtbl *)((void *)&g_1462a10f0));
    this->f0x10_32 = 575;
    return this;
}

struct class_1462a0b80 *class_1462a0b80::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a0b80_vtbl *)((void *)&g_1462a0b80));
    this->f0x10_32 = 574;
    return this;
}

struct class_1462a1660 *class_1462a1660::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a1660_vtbl *)((void *)&g_1462a1660));
    this->f0x130_8 = 0;
    this->f0x10_32 = 596;
    return this;
}

struct class_1462a26b0 *class_1462a26b0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a26b0_vtbl *)((void *)&g_1462a26b0));
    this->f0x10_32 = 606;
    return this;
}

struct class_1462a2c20 *class_1462a2c20::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a2c20_vtbl *)((void *)&g_1462a2c20));
    this->f0x10_32 = 626;
    return this;
}

struct class_1462a3190 *class_1462a3190::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a3190_vtbl *)((void *)&g_1462a3190));
    this->f0x10_32 = 629;
    return this;
}

struct class_1462a3c70 *class_1462a3c70::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a3c70_vtbl *)((void *)&g_1462a3c70));
    this->f0x10_32 = 645;
    return this;
}

struct class_1462a5d10 *class_1462a5d10::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a5d10_vtbl *)((void *)&g_1462a5d10));
    this->f0x130_64 = 0;
    this->f0x10_32 = 660;
    return this;
}

struct class_1462a6280 *class_1462a6280::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a6280_vtbl *)((void *)&g_1462a6280));
    this->f0x10_32 = 661;
    return this;
}

struct class_1462a67f0 *class_1462a67f0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a67f0_vtbl *)((void *)&g_1462a67f0));
    this->f0x10_32 = 677;
    return this;
}

struct class_1462a6d60 *class_1462a6d60::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a6d60_vtbl *)((void *)&g_1462a6d60));
    this->f0x10_32 = 678;
    return this;
}

struct class_1462a7840 *class_1462a7840::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a7840_vtbl *)((void *)&g_1462a7840));
    this->f0x130_32 = 0xbf800000;
    this->f0x10_32 = 681;
    return this;
}

struct class_1462a7db0 *class_1462a7db0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a7db0_vtbl *)((void *)&g_1462a7db0));
    this->f0x10_32 = 694;
    return this;
}

int32_t sub_1426ba2e0(void)
{
    return 153;
}

uint64_t class_1462a7db0::vf8()
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7, v8;
    struct s_1426ba2f0_32 *v5;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = this->f0xf4_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v8 = (v7 & v6) ^ v6;
                v2 = ((uint64_t)v8 & 0xffffffffffffff00) | ((v5->f0x0_64 == 0) | ((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) != 0));
            }
        }
    }
    return v2;
}

int8_t class_1462a7db0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bbc68;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bbc6c;
    return 1;
}

uint128_t class_1462a7db0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bbc4c, *(float_u *)&g_1477bbc54);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a7db0 *class_1462a7db0::vf140()
{
    struct class_1462a7db0 *v1;

    v1 = (struct class_1462a7db0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a7db0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a7db0__vf147(void)
{
    return (uint64_t)&g_1477bbc38;
}

int32_t sub_1426ba410(void)
{
    return 190;
}

int8_t class_1462a7840__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bbaf8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bbafc;
    return 1;
}

uint128_t class_1462a7840__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bbadc, *(float_u *)&g_1477bbae4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint128_t class_1462a7840::vf120()
{
    float v1;

    v1 = this->f0x130_f32;
    if (0.0f > v1) {
        return ((uint128_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    return (uint128_t)as_u32(v1);
}

struct class_1462a7840 *class_1462a7840::vf140()
{
    struct class_1462a7840 *v1;

    v1 = (struct class_1462a7840 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a7840 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a7840__vf147(void)
{
    return (uint64_t)&g_1477bbac8;
}

int32_t class_1462a72d0::vf22(struct s_140001440_32 *a2)
{
    struct s_1426ba4e0_32 *v1;

    v1 = (struct s_1426ba4e0_32 *)sub_144fdf400(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x69ad_8 == 1), 1)) {
        return sub_144f98280(((struct class_146209ce0 *)(this)));
    }
    return 0;
}

uint64_t class_1462a72d0__vf147(void)
{
    return (uint64_t)&g_1477bba10;
}

int32_t sub_1426ba530(void)
{
    return 169;
}

int8_t class_1462a6d60__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb988;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb98c;
    return 1;
}

uint128_t class_1462a6d60__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb96c, *(float_u *)&g_1477bb974);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_1462a6d60::vf120(struct s_1400016d0_33 *a2)
{
    struct s_1426ba590_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_1426ba590_32 *)this->vt->vf58(this);
    v2 = sub_14523d110(a2, v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if (a2 == NULL) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    if (v1 != NULL) {
        v3 = a2->f0xa4_32;
        if ((~v3 & 0x7ffe) != 0) {
            v4 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
                v5 = v1->f0xa4_32;
                if ((~v5 & 0x7ffe) != 0) {
                    v6 = v1->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) {
                        v2 = sub_141147dc0(v4, v3, v6, v5);
                        if ((uint8_t)v2 == 0) {
                            return v2;
                        }
                    }
                }
            }
        }
    }
    v2 = sub_144ef6160(a2);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

struct class_1462a6d60 *class_1462a6d60::vf140()
{
    struct class_1462a6d60 *v1;

    v1 = (struct class_1462a6d60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a6d60 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a6d60__vf147(void)
{
    return (uint64_t)&g_1477bb958;
}

int8_t class_1462a67f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb8d0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb8d4;
    return 1;
}

uint128_t class_1462a67f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb8b4, *(float_u *)&g_1477bb8bc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a67f0 *class_1462a67f0::vf140()
{
    struct class_1462a67f0 *v1;

    v1 = (struct class_1462a67f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a67f0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a67f0__vf147(void)
{
    return (uint64_t)&g_1477bb8a0;
}

int32_t class_1462a6280__vf3(void)
{
    return 433;
}

int8_t sub_1426ba780(struct s_144f98280_0 *a1)
{
    return sub_144f98280(a1);
}

int32_t class_1462a6280::vf50(struct s_1400016d0_33 *a2, struct s_1426ba790_2 *a3)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v12, v15;
    uint32_t v2, v14;
    struct s_1426ba790_32 *v3;
    uint8_t v4;
    struct s_1426ba790_33 *v8;
    bool v13;
    void *v16, *v17;

    if (a2 != NULL) {
        v1 = sub_140886700(this);
        v2 = a2->f0x9c_32;
        v3 = (struct s_1426ba790_32 *)sub_144da10f0(v2);
        v4 = 1;
        if (v3 != NULL) {
            v5 = sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 1);
            if (v5 != 0) {
                if ((*(uint8_t *)(v5 + 1280) & 4) != 0) {
                    v4 = (*(uint8_t *)(v5 + 1306) & 0x10) == 0;
                } else {
                    v4 = 0;
                }
            }
        }
        v6 = sub_144dd7510(v2);
        v7 = ((uint64_t)(sub_144efd1d0(a2, 0)));
        if (v6 == v1 || v4 != 0 || v1 == 0 || v7 != v1) {
            return 0;
        }
        sub_141934ad0(v2, 1000, 0xffffffff, -1.0f);
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v17))->ctor(3, 0);
                sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v17)));
                a3->f0x15_16 = 0;
                a3->f0x10_32 = 433;
                this->f0xb1_8 = 1;
                this->f0xa8_32 = (int32_t)(*(uint32_u *)(((char *)(v17)) + 208) << 21) >> 21;
                return 1;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_1462a6280__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb818;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb81c;
    return 1;
}

uint128_t class_1462a6280__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb7fc, *(float_u *)&g_1477bb804);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a6280 *class_1462a6280::vf140()
{
    struct class_1462a6280 *v1;

    v1 = (struct class_1462a6280 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a6280 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

int32_t class_1462a5d10__vf3(void)
{
    return 315;
}

int8_t class_1462a5d10__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb760;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb764;
    return 1;
}

uint128_t class_1462a5d10__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb744, *(float_u *)&g_1477bb74c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a5d10 *class_1462a5d10::vf140()
{
    struct class_1462a5d10 *v1;

    v1 = (struct class_1462a5d10 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a5d10 *)(v1))->ctor_2(((struct s_140466270_32 *)(this->f0x130_64)));
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a5d10__vf147(void)
{
    return (uint64_t)&g_1477bb730;
}

struct class_1462a5d10 *class_1462a5d10::ctor_2(struct s_140466270_32 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a5d10_vtbl *)((void *)&g_1462a5d10));
    this->f0x130_64 = (uint64_t)a2;
    this->f0x10_32 = 660;
    if (a2 == NULL) {
        return this;
    }
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_28);
    }
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_28, 0, 0);
    v2 = *(uint32_u *)(this->f0x130_64 + 136);
    this->f0x4c_32 = v2;
    this->f0x50_32 = v2;
    return this;
}

int32_t class_1462a3c70__vf3(void)
{
    return 273;
}

int32_t sub_1426bab10(struct s_1426bab10_0 *a1)
{
    struct s_1426bab10_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1426bab10_32 *)sub_145403e20(((struct class_14625ec90 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 28;
    } else {
        v3 = v1->f0x30_8;
        if (v3 == 1) {
            return ((uint32_t)a1->f0xb3_8 >> 1) & 1;
        }
        if (!(v3 == 3)) {
            if (v3 != 2) {
                return 47;
            }
            v4 = sub_1401140d0(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32);
            v2 = 49;
        } else {
            v4 = sub_144e72530(v1->f0x9c_32);
            v2 = 31;
        }
        if ((uint8_t)v4 == 0) {
            return v2;
        }
        v2 = ((uint32_t)a1->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

uint64_t class_1462a3c70::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_1426bab90_32 *v1, *v11;
    uint32_t v2, v6, v7, v10, v13, v16, v21, v22, v23, v25, v29, v30, v32;
    uint64_t v3, v5, v15, v17, v19, v20, v26, v28;
    struct s_1426bab90_36 *v4;
    int8_t v8, v12;
    struct s_1426bab90_33 *v9;
    struct s_1426bab90_35 *v14;
    struct s_1426bab90_38 *v18;
    void *v24;
    struct s_1426bab90_37 *v27;
    struct s_1426bab90_34 *v31;

    a3->f0x0_32 = 3;
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    v1 = (struct s_1426bab90_32 *)sub_1404e2c40(this->f0xf4_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    sub_140888210(a3, v1);
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    if (a4 != NULL) {
        if (sub_144e58980(a4->f0x9c_32) == (uint64_t)v1) {
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
        }
    }
    v11 = (struct s_1426bab90_32 *)sub_145234970(v1, 0, 0);
    if (v11 == NULL) {
        v12 = v1->f0x30_8;
        a4 = (struct s_1426bab90_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v12);
        v13 = v1->f0x9c_32;
        v11 = (struct s_1426bab90_32 *)sub_144fc0fb0(v12, v13);
        if (v11 == NULL) {
            if (!(v12 == 3)) {
                if (v12 != 2) goto L_1426bad5f;
                v15 = sub_144eb3780(v13);
                if (v15 == 0) goto L_1426bad5f;
                v11 = (struct s_1426bab90_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v15 + 64)));
            } else {
                v14 = (struct s_1426bab90_35 *)sub_144f03110(v13);
                if (v14 == NULL) goto L_1426bad5f;
                v11 = (struct s_1426bab90_32 *)sub_14296bb30(v14->f0x8_64);
            }
            if (v11 != NULL) goto L_b9;
        L_1426bad5f:
            v16 = a2->f0x118_32;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v18 == NULL) {
                    v19 = 0;
                    v20 = v16;
                } else {
                    v21 = v18->f0x30_32;
                    v22 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    v23 = ((v16 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21);
                    v19 = v23 == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
                    v20 = v23;
                }
            } else {
                v19 = 0;
                v20 = v16;
            }
            if (v19 == (uint64_t)v1) {
                return v20;
            }
            v11 = v1;
            v24 = ((char *)((void *)a2)) + 280;
            goto L_b19;
        }
    }
L_b9:
    v25 = a2->f0x118_32;
    v26 = (uint64_t)v25 & 0x1ffff;
    if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = v27->f0x30_32;
            v30 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            v28 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
        }
    } else {
        v28 = 0;
    }
    if (v28 == (uint64_t)v11) {
        return (uint64_t)v11;
    }
    a4 = (struct s_1426bab90_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v11->f0x30_8);
    v24 = ((char *)((void *)a2)) + 280;
L_b19:
    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(uint8_t)(uint64_t)a4 << 3))));
    v32 = (uint32_t)(((uint64_t)v11 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
    *(uint32_u *)v24 = (((uint32_t)(uint8_t)(uint64_t)a4 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    return v32;
}

int8_t class_1462a3c70__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb6a8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb6ac;
    return 1;
}

uint128_t class_1462a3c70__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb68c, *(float_u *)&g_1477bb694);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a3c70 *class_1462a3c70::vf140()
{
    struct class_1462a3c70 *v1;

    v1 = (struct class_1462a3c70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a3c70 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a3c70__vf147(void)
{
    return (uint64_t)&g_1477bb678;
}

int8_t class_1462a3190__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb538;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb53c;
    return 1;
}

uint128_t class_1462a3190__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb51c, *(float_u *)&g_1477bb524);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a3190 *class_1462a3190::vf140()
{
    struct class_1462a3190 *v1;

    v1 = (struct class_1462a3190 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a3190 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a3190__vf147(void)
{
    return (uint64_t)&g_1477bb508;
}

int8_t class_1462a3190::vf163(struct s_140003340_34 *a2)
{
    uint64_t v1, v5;
    float v2;
    uint128_t v3, v4, v6, v7, v8;

    if (this->f0x10_32 == a2->f0x10_32) {
        v1 = sub_144dc06c0(this->f0x90_32);
        if ((uint32_t)v1 <= *(uint32_u *)&g_1477bb574) {
            v2 = *(float_u *)&g_1477bb548;
            v3 = (uint128_t)as_u32(v2 * v2);
            v4 = *(uint128_t *)sub_140420340(a2);
            v5 = ((uint64_t)(sub_140420340(this)));
            v6 = v_fsub32x4(*(uint128_t *)v5, v4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int32_t sub_1426bb090(void)
{
    return 140;
}

int8_t class_1462a2c20__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb480;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb484;
    return 1;
}

uint128_t class_1462a2c20__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb464, *(float_u *)&g_1477bb46c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a2c20 *class_1462a2c20::vf140()
{
    struct class_1462a2c20 *v1;

    v1 = (struct class_1462a2c20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a2c20 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a2c20__vf147(void)
{
    return (uint64_t)&g_1477bb450;
}

int32_t class_1462a26b0::vf8()
{
    struct s_1426bb140_32 *v1;
    uint32_t v2;

    v1 = (struct s_1426bb140_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!((v1->f0xb1_8 & 4) == 0), 1)) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
        v2 = 0;
    }
    return v2;
}

int8_t class_1462a26b0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb3c8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb3cc;
    return 1;
}

uint128_t class_1462a26b0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb3ac, *(float_u *)&g_1477bb3b4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a26b0 *class_1462a26b0::vf140()
{
    struct class_1462a26b0 *v1;

    v1 = (struct class_1462a26b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a26b0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a26b0__vf147(void)
{
    return (uint64_t)&g_1477bb398;
}

int32_t class_1462a1660::vf8()
{
    struct s_1426bb220_32 *v1;
    struct s_1426bb220_33 *v2;

    v1 = (struct s_1426bb220_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
            if ((uint8_t)sub_140bc3240(v2->f0xbf4_32, ((void *)(v2->f0xbf8_64)), 0x86e1231d) != 0) {
                return 0;
            }
        }
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t class_1462a1660::vf55(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3;
    struct s_1426bb280_32 *v2;
    uint64_t v4;
    struct s_1426bb280_33 *v5;

    if (a2 == NULL) {
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    L_b9:
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ef6160(a2) != 0), 0)) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v2 = (struct s_1426bb280_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1403d5ca0(v3) == 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v4 = ((uint64_t)(sub_144efb210(v3)));
    if (v4 == 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v5 = (struct s_1426bb280_33 *)sub_144ef6110(a2->f0x9c_32);
    if (v5 == NULL) {
        return 59;
    }
    if (sub_144f81f90(v5->f0x128_32) == 0) {
        v1 = 59;
        goto L_b9;
    }
    if (__builtin_expect(!!(v4 != ((uint64_t)(sub_144efb210(a2->f0x9c_32)))), 1)) {
        v1 = 59;
    } else {
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}

void sub_1426bb330(uint64_t a1, struct class_1463b7370 *a2, void *a3)
{
    a2->f0x16c_8 = a2->f0x16c_8 | 6;
    *(uint32_u *)a3 = 28;
    return;
}

int8_t class_1462a1660__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb1a0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb1a4;
    return 1;
}

uint128_t class_1462a1660__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb184, *(float_u *)&g_1477bb18c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a1660 *class_1462a1660::vf140()
{
    struct s_1426bb390_16 *v1;

    v1 = (struct s_1426bb390_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a1660 *)((struct class_1462a1660 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}

uint64_t class_1462a1660__vf147(void)
{
    return (uint64_t)&g_1477bb170;
}

int32_t sub_1426bb3f0(void)
{
    return 46;
}

int32_t class_1462a0b80::vf8()
{
    struct s_140081b10_0 *v1;

    v1 = (struct s_140081b10_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_140081770(v1, *(uint32_u *)&g_1498f800c) != 0) {
            return 0;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}

void *class_1462a0b80::vf59(void *a2)
{
    sub_145245780(((struct class_14626b050 *)(this)));
    sub_14068a740(this, a2);
    return a2;
}

int8_t class_1462a0b80__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477baf78;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477baf7c;
    return 1;
}

uint128_t class_1462a0b80__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477baf5c, *(float_u *)&g_1477baf64);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a0b80 *class_1462a0b80::vf140()
{
    struct class_1462a0b80 *v1;

    v1 = (struct class_1462a0b80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a0b80 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a0b80__vf147(void)
{
    return (uint64_t)&g_1477baf48;
}

int32_t sub_1426bb510(void)
{
    return 81;
}

int8_t class_1462a10f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb030;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb034;
    return 1;
}

uint128_t class_1462a10f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb014, *(float_u *)&g_1477bb01c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a10f0 *class_1462a10f0::vf140()
{
    struct class_1462a10f0 *v1;

    v1 = (struct class_1462a10f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a10f0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a10f0__vf147(void)
{
    return (uint64_t)&g_1477bb000;
}

int32_t sub_1426bb5c0(void)
{
    return 67;
}

int8_t class_14629eae0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bac98;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bac9c;
    return 1;
}

uint128_t class_14629eae0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bac7c, *(float_u *)&g_1477bac84);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_14629eae0::vf120(struct s_140001440_32 *a2)
{
    struct s_1426bb620_32 *v1;
    uint32_t v2, v3;
    struct s_1426bb620_33 *v4;
    uint8_t v5, v9;
    int32_t v6;
    uint64_t v7;
    struct s_1426bb620_34 *v8;
    struct s_1426bb620_35 *v10;
    struct s_1426bb620_36 *v11;

    v1 = (struct s_1426bb620_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (((v1 == NULL) | (a2 == NULL)) != 0 || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v2 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1426bb620_33 *)sub_144da10f0(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
    } else if ((v4->f0x3c7_8 & 4) != 0) {
        v6 = v4->f0x3b8_32;
        if (v6 < 1) {
            v5 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16 == 0x1ba0000) break;
                v7 = v7 + 1;
                if ((uint64_t)v6 == v7) {
                    v5 = 0;
                    goto L_b6;
                }
            }
            v5 = sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 442) != 0;
        }
    } else {
        v5 = 0;
    }
L_b6:
    v8 = (struct s_1426bb620_34 *)sub_144fdf3e0(v3);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x2c_8 & 8) >> 3;
    }
    if ((v5 | v9) == 1) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v10 = (struct s_1426bb620_35 *)sub_144fc0590(v1->f0x9c_32);
    if (v10 == NULL || v10->f0x247_8 != 1) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v11 = (struct s_1426bb620_36 *)sub_144ef6110(v3);
    if (v11 != NULL) {
        v11 = (struct s_1426bb620_36 *)sub_144ef6100(v11);
        if ((v11->f0x13_8 & 4) != 0) {
            return (uint64_t)v11;
        }
    }
    return (uint64_t)v11;
}

struct class_14629eae0 *class_14629eae0::vf140()
{
    struct class_14629eae0 *v1;

    v1 = (struct class_14629eae0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629eae0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
