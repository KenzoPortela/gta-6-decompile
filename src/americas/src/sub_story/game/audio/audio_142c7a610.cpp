#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ecf10.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/network/network_14079f520.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3de0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/task/ai_141736d50.h"
#include "americas/src/sub_story/game/task/ai_141736e30.h"
#include "americas/src/sub_story/game/audio/audio_141854e90.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/network/network_141c8f970.h"
#include "americas/src/sub_story/game/audio/audio_141fd1c60.h"
#include "americas/src/sub_story/game/animation/animation_1420be290.h"
#include "americas/src/sub_story/game/camera/camera_142533d00.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_1436263d0.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1440fb720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/network_1456c4c20.h"
#include "americas/src/sub_story/game/network/network_1456c4c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1457700a0.h"
#include "americas/src/sub_story/game/peds/peds_1457bac40.h"
#include "americas/src/sub_story/game/peds/peds_145f3c840.h"

float sub_142c7a610(struct s_142c7a610_0 *a1)
{
    uint32_t v1;
    struct s_1404e8990_0 *v2;
    uint128_t v3, v4;
    float v5, v6;

    v2 = (struct s_1404e8990_0 *)a1->f0x68_64;
    v1 = a1->f0xc4_32;
    ((int8_t (*)(FD_ANYARGS))sub_1404e8a10)(v2, v1,   &v3);
    ((int8_t (*)(FD_ANYARGS))sub_1404e8990)(v2, v1,   &v4);
    v5 = as_f32((uint32_t)v4) + as_f32((uint32_t)v3);
    v6 = v5 / as_f32((uint32_t)sub_14504fc60(((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x0_32)))));
    return v6;
}

void *sub_142c7a670(void)
{
    struct s_142c7a670_32 *v1;
    uint16_t v2;
    struct s_142c7a670_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9, *v10;
    uint32_t v8;

    v1 = ((struct s_142c7a670_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_142c7a670_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x66aabf72 ? v6 : ~v6 + v4;
        v5 = (struct s_142c7a670_33 *)(v8 < 0x66aabf73 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x66aabf73) {
        v9 = (void *)v5->f0x8_64;
        v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0xc9866172, v4, v6)   != 0 ? v9 : NULL;
        return v10;
    }
    return NULL;
}

void sub_142c7a710(struct s_142c7a710_0 *a1, struct s_142c7a710_1 *a2)
{
    struct s_142c7a710_32 *v1;
    uint32_t v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_142c7a710_32 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0, 0, 1);
    a1->f0x0_64 = 0x400000004;
    *(uint128_u *)&a1->f0x8_32 = 0;
    a1->f0x8_32 = (uint32_t)sub_1450e18b0(a2);
    if (v1 == NULL) {
        a1->f0xc_32 = 0;
        sub_14079f5a0(&local_30, a2->f0x9c_32);
        a1->f0x10_32 = local_30;
        v2 = 0;
    } else {
        sub_1409c9560(&local_2c, a2, v1, 0);
        a1->f0xc_32 = local_2c;
        sub_14079f5a0(&local_30, a2->f0x9c_32);
        a1->f0x10_32 = local_30;
        v2 = v1->f0x20_32;
    }
    a1->f0x14_32 = v2;
    return;
}

void *sub_142c7a7d0(struct s_143662340_1 *a1)
{
    void *v1, *v8, *v10, *v11;
    struct s_142c7a7d0_32 *v2;
    uint16_t v3;
    struct s_142c7a7d0_33 *v4, *v6;
    uint64_t v5, v7;
    uint32_t v9;

    v1 = (void *)sub_142c7a670();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142c7a7d0_32 *)sub_143662340(v1, a1);
    if (v2 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x7352ab98)   == 0) {
        return ((void *)(sub_141fd1c60(v2)));
    }
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (struct s_142c7a7d0_33 *)v2->f0x18_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0x52fa7d17 ? v7 : ~v7 + v5;
        v6 = (struct s_142c7a7d0_33 *)(v9 < 0x52fa7d18 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == 0x52fa7d18) {
        v10 = (void *)v6->f0x8_64;
        v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 3))(v10, 0xc8ec451f, v5, v7)   != 0 ? v10 : NULL;
        return v11;
    }
    return NULL;
}

uint64_t sub_142c7a8a0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0xc8ec451f);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xc8ec451f);
}

void sub_142c7a8f0(struct s_142c7a8f0_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 56;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            *(float_u *)(((char *)(v4)) + 56) = (*(float_u *)(((char *)(v4)) + 52) - *(float_u *)(((char *)(v4)) + 48)) * a2;
            v3 = v3 + 56;
        } while (v2 != v3);
    }
    return;
}

void sub_142c7a920(struct s_142c7a920_0 *a1, struct s_142c7a920_1 *a2, uint8_t a3)
{
    struct s_142c7a920_32 *v1, *v2;
    uint16_t v3;
    uint32_t v4, v13, v16;
    struct s_142c7a920_33 *v5, *v10;
    uint64_t v6, v7, v8, v9, v11, v14;
    void *v12, *v15;
    struct s_142c7a920_34 *v17;
    uint32_t local_3c;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = ((struct s_142c7a920_32 *)(((char *)((void *)a1)) + 8));
    v2 = v1;
    do {
        v3 = a2->f0x10_16;
        v4 = *(uint32_u *)v2->f0x0_64;
        if (a2->f0x0_8 == 0) {
            if (v3 == 0) goto continue_142c7aaab;
            v5 = (struct s_142c7a920_33 *)a2->f0x8_64;
            v6 = (uint32_t)v3 << 4;
            v7 = 0;
            while (*(uint32_u *)(((char *)((void *)v5)) + v7) != v4) {
                v7 = v7 + 16;
                if (v6 == v7) goto continue_142c7aaab;
            }
            v8 = v3;
        } else {
            if (v3 == 0) goto continue_142c7aaab;
            v5 = (struct s_142c7a920_33 *)a2->f0x8_64;
            v9 = v3;
            v10 = v5;
            do {
                v11 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v4 ? v11 : ~v11 + v9;
                v10 = (struct s_142c7a920_33 *)(v13 < v4 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v3 << 4) + (uint64_t)v5 || v10->f0x0_32 != v4) goto continue_142c7aaab;
            v8 = v3;
        }
        do {
            v14 = v8 >> 1;
            v15 = ((char *)((void *)v5)) + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v8 = v16 >= v4 ? v14 : ~v14 + v8;
            v5 = (struct s_142c7a920_33 *)(v16 < v4 ? (uint64_t)v15 + 16 : (uint64_t)v5);
        } while ((int64_t)v8 > 0);
        v17 = (struct s_142c7a920_34 *)v5->f0x8_64;
        if (v17 == NULL) goto continue_142c7aaab;
        if (a3 == 0) {
            sub_140394890(((struct s_1400ff730_0 *)(v17)), &local_3c);
            if (local_3c == 0) goto continue_142c7aaab;
            v2->f0x8_64 = (uint64_t)v17;
            sub_140394890(((struct s_1400ff730_0 *)(v17)), &local_3c);
            v2->f0x18_32 = local_3c;
            sub_1408e52a0(((struct s_1400ff730_0 *)(v17)), &local_3c);
        } else {
            if (v17->f0x24_32 == 0xdbe0ee64) goto continue_142c7aaab;
            sub_1403948d0(((struct s_1400ff730_0 *)(v17)), &local_3c);
            if (local_3c == 0) goto continue_142c7aaab;
            v2->f0x8_64 = (uint64_t)v17;
            sub_1403948d0(((struct s_1400ff730_0 *)(v17)), &local_3c);
            v2->f0x18_32 = local_3c;
            sub_1408e52f0(((struct s_1400ff730_0 *)(v17)), &local_3c);
        }
        v2->f0x14_32 = local_3c;
    continue_142c7aaab:
        v2 = ((struct s_142c7a920_32 *)(((char *)((void *)v2)) + 56));
    } while ((uint64_t)v2 != (uint64_t)a1->f0x4_32 * 56 + (uint64_t)v1);
    return;
}

struct class_146343760 *class_146343760::ctor(uint64_t a2)
{
    ((struct class_1463440f0 *)((struct class_1463440f0 *)this))->ctor(a2);
    this->vt = ((struct class_146343760_vtbl *)((void *)&g_146343760));
    this->f0x28_64 = 4;
    return this;
}

int8_t class_146343760__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa80d5573) | (a2 == 0x136562de);
}

void *class_146343760__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x136562de;
    return a2;
}

void *sub_142c7ab40(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa80d5573;
    return a2;
}

struct class_146343760 *class_146343760::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146343760_vtbl *)((void *)&g_146343760));
    this->f0x28_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_146343760::vf4()
{
    struct s_142c7ab90_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint8_t local_138[258];

    sub_142c7b210(((struct s_142c7b210_0 *)(((char *)((void *)this)) + 48)));
    sub_142c7b210(((struct s_142c7b210_0 *)(((char *)((void *)this)) + 72)));
    sub_142c7b210(((struct s_142c7b210_0 *)(((char *)((void *)this)) + 96)));
    sub_142c7b210(((struct s_142c7b210_0 *)(((char *)((void *)this)) + 120)));
    v1 = (struct s_142c7ab90_32 *)this->f0x18_64;
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = ((char *)(v3)) + (uint64_t)v2 * 24;
        do {
            *(uint8_t *)&local_138[2] = 1;
            *(uint16_u *)local_138 = 0;
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            sub_142c7afd0(this, ((struct s_140096f50_136 *)(local_138)), *(uint32_u *)v3, 0);
            sub_1456c5340(((struct s_140095400_0 *)(((char *)(v3)) + 8)));
            ((__regs_t (*)(FD_ANYARGS))sub_142c7b070)(local_138,   &v1);
            v3 = ((char *)(v3)) + 24;
        } while (v3 != v4);
    }
    return (uint64_t)v1;
}

uint64_t class_146343760::vf7()
{
    uint32_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;
    struct s_142c7ac90_32 *v9;
    uint8_t local_28[24];

    sub_142c7b1f0(((struct s_142c7b1f0_0 *)(local_28)), this->f0x8_64, 0);
    v1 = this->f0x2c_32;
    this->f0x2c_32 = v1 + 1;
    v2 = ((char *)((void *)this)) + (uint64_t)v1 * 24;
    *(uint64_u *)(((char *)(v2)) + 64) = *(uint64_u *)&local_28[16];
    *(uint128_u *)(((char *)(v2)) + 48) = *(uint128_u *)local_28;
    sub_142c7b1f0(((struct s_142c7b1f0_0 *)(local_28)), this->f0x8_64, 1);
    v3 = this->f0x2c_32;
    this->f0x2c_32 = v3 + 1;
    v4 = ((char *)((void *)this)) + (uint64_t)v3 * 24;
    *(uint64_u *)(((char *)(v4)) + 64) = *(uint64_u *)&local_28[16];
    *(uint128_u *)(((char *)(v4)) + 48) = *(uint128_u *)local_28;
    sub_142c7b1f0(((struct s_142c7b1f0_0 *)(local_28)), this->f0x8_64, 2);
    v5 = this->f0x2c_32;
    this->f0x2c_32 = v5 + 1;
    v6 = ((char *)((void *)this)) + (uint64_t)v5 * 24;
    *(uint64_u *)(((char *)(v6)) + 64) = *(uint64_u *)&local_28[16];
    *(uint128_u *)(((char *)(v6)) + 48) = *(uint128_u *)local_28;
    sub_142c7b1f0(((struct s_142c7b1f0_0 *)(local_28)), this->f0x8_64, 3);
    v7 = this->f0x2c_32;
    this->f0x2c_32 = v7 + 1;
    v8 = ((char *)((void *)this)) + (uint64_t)v7 * 24;
    *(uint64_u *)(((char *)(v8)) + 64) = *(uint64_u *)&local_28[16];
    *(uint128_u *)(((char *)(v8)) + 48) = *(uint128_u *)local_28;
    v9 = (struct s_142c7ac90_32 *)sub_1450aa6c0(this->f0x10_32);
    if (v9 != NULL) {
        v9 = ((struct s_142c7ac90_32 *)(*(ptr_u *)(*(uint64_u *)(v9->f0x28_64 + 40) + 16)));
        if ((*(uint8_t *)(((char *)((void *)v9)) + 862) & 0x10) != 0) {
            this->f0x44_32 = 3;
        }
    }
    return (uint64_t)v9;
}

int32_t class_146343760::vf9(void *a2, void *a3)
{
    struct s_142c7ada0_32 *v1;
    struct s_142c7b130_3 *v2;

    v1 = (struct s_142c7ada0_32 *)this->f0x18_64;
    v2 = (struct s_142c7b130_3 *)sub_142c7b100(v1->f0xc_32, ((void *)(v1->f0x10_64)), 0);
    if (v2 == NULL) {
        return 0;
    }
    return sub_142c7b130(this, a2, a3, v2);
}

void class_146343760::vf10(struct s_140164480_33 *a2)
{
    if (a2->f0x2c_8 == 0) {
        sub_142c7aec0(this, 0, a2); return;
    }
    return;
}

int32_t class_146343760::vf11(void *a2, struct s_140001550_33 *a3)
{
    struct s_142c7ae10_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    struct s_142c7ae10_33 *v6;
    struct s_142c7b130_3 *v7;

    v1 = (struct s_142c7ae10_32 *)this->f0x8_64;
    v2 = sub_140a3f400(v1);
    v3 = sub_1451540e0(v1->f0x9c_32, 1);
    if ((uint8_t)v2 != 0 || (uint8_t)v3 != 0) {
        v4 = a3->f0x4_32;
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v4 == 11) | (v4 == 1));
    } else {
        v6 = (struct s_142c7ae10_33 *)this->f0x18_64;
        v7 = (struct s_142c7b130_3 *)sub_142c7b100(v6->f0xc_32, ((void *)(v6->f0x10_64)), 1);
        if (v7 != NULL) {
            return sub_142c7b130(this, a2, a3, v7);
        }
        v5 = 0;
    }
    return v5;
}

void class_146343760::vf12(struct s_140164480_33 *a2)
{
    if (a2->f0x2c_8 == 0) {
        sub_142c7aec0(this, 1, a2); return;
    }
    return;
}

uint64_t sub_142c7aec0(struct class_146343760 *a1, uint32_t a2, void *a3)
{
    struct s_142c7aec0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5;
    struct s_1456c5340_0 *v4;
    uint8_t local_148[258];

    v1 = (struct s_142c7aec0_32 *)a1->f0x18_64;
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (struct s_1456c5340_0 *)(v1->f0x30_64 + 8);
    v5 = v3 + ((uint64_t)v2 << 4);
    do {
        if (*(uint32_u *)(((char *)((void *)v4)) - 8) != a2) goto continue_b4;
        v6 = *(uint32_u *)(((char *)((void *)v4)) - 4);
        if (__builtin_expect(!!(v6 == *(uint32_u *)a3), 0)) {
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_142c7afd0(a1, ((struct s_140096f50_136 *)(local_148)), a2, a3);
            sub_1456c5340(v4);
            ((__regs_t (*)(FD_ANYARGS))sub_142c7b070)(local_148,   &v3);
        } else {
            v3 = v6;
        }
    continue_b4:
        v4 = ((struct s_140095400_0 *)(((char *)((void *)v4)) + 24));
        v5 = v5 - 24;
    } while (v5 != 0);
    return v3;
}

uint64_t sub_142c7afd0(struct class_146343760 *a1, struct s_1456c4c20_0 *a2, uint32_t a3, void *a4)
{
    struct s_142c7afd0_32 *v1;
    struct s_142c7afd0_33 *v2;

    sub_144ed0120(a2, 0, ((void *)(a1->f0x8_64)));
    v1 = (struct s_142c7afd0_32 *)((void * (*)(FD_ANYARGS))sub_1450aa6c0)(a1->f0x10_32, 0);
    if (v1 != NULL) {
        sub_144ed0120(a2, 1, ((void *)(v1->f0x340_64)));
    }
    v2 = (struct s_142c7afd0_33 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x0_64 = sub_142c7b0b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a3);
        v2->f0x8_64 = (uint64_t)a1;
        v2->f0x10_64 = (uint64_t)a4;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456c4c20)(a2, v2)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145f3c840)(a2)));
}

__regs_t sub_142c7b070(struct s_142c7b070_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        return __tailcall(sub_145f3c840(a1));
    }
    return __regs(  v1,   xmm0);
}

uint64_t sub_142c7b0b0(struct s_142c7b0b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_142c7b0b0_32 *v2;

    if (a3 == 1) {
        v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144f3a100(v1, 0, 0)));
        }
    } else if (a3 == 0) {
        v2 = (struct s_142c7b0b0_32 *)sub_1450aa6c0(a2);
        if (v2 != NULL) {
            return v2->f0x780_64;
        }
    }
    return 0;
}

void *sub_142c7b100(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 24;
            v2 = v2 - 24;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

int32_t sub_142c7b130(struct class_146343760 *a1, void *a2, void *a3, struct s_142c7b130_3 *a4)
{
    uint32_t v1, v2, v5;
    struct s_142c7b130_32 *v3;
    uint64_t v4;
    uint8_t local_118[258];

    v1 = a4->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142c7b130_32 *)a4->f0x10_64;
    v2 = *(uint32_u *)a2;
    v4 = (uint64_t)v1 << 4;
    while (v3->f0x0_32 != v2 || v3->f0x4_32 != *(uint32_u *)a3) {
        if (__builtin_expect(!!(v4 == 16), 1)) {
            return 0;
        }
        v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    }
    *(uint16_u *)local_118 = 0;
    *(uint8_t *)&local_118[2] = 1;
    *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_118[72] = 0;
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[112] = 0;
    *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
    sub_142c7afd0(a1, ((struct s_140096f50_136 *)(local_118)), a4->f0x0_32, 0);
    v5 = (uint32_t)sub_1456c5390(((void *)(v3->f0x8_64)));
    sub_142c7b070(((struct s_140096f50_136 *)(local_118)));
    return v5;
}

struct s_142c7b1f0_0 *sub_142c7b1f0(struct s_142c7b1f0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_16 = 0;
    a1->f0xe_8 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    return a1;
}

void sub_142c7b210(struct s_142c7b210_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4, v5;

    v1 = sub_142c7b260(a1, a1->f0x8_32);
    v2 = a1->f0x14_32;
    v3 = v1;
    if (v2 != -1) {
        v3 = (uint8_t)v1 | (uint8_t)sub_142c7b260(a1, v2);
    }
    v4 = (v3 ^ 1) | a1->f0xe_8;
    a1->f0xd_8 = v3;
    v5 = v3 & v4;
    a1->f0xc_8 = v5;
    a1->f0xe_8 = v4 ^ v5;
    if (v5 == 1) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_142c7b260(void *a1, uint32_t a2)
{
    struct s_142c7b260_33 *v1;
    struct s_142c7b260_34 *v2;

    if (sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 1) == 0) {
        return 0;
    }
    v1 = (struct s_142c7b260_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142c7b260_34 *)v1->f0x10a8_64;
    }
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return v2->f0xcb2_8 >> 7;
    case 1:
        return (v2->f0xcb2_8 & 0x20) >> 5;
    case 2:
        return (v2->f0xcb2_8 & 0x10) >> 4;
    case 3:
        return (v2->f0xcb2_8 & 4) >> 2;
    default:
        __unreachable();
    }
}

int8_t class_1463440f0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xa80d5573;
}

int8_t class_1463437d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x63bf4545) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x6f8e42f9);
    }
    return v1;
}

void *sub_142c7b320(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x63bf4545;
    return a2;
}

void *sub_142c7b330(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6f8e42f9;
    return a2;
}

uint64_t class_1463437d0::vf14(uint64_t a2)
{
    struct s_142c7b340_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_140d273d0_0 *v4;
    uint128_t local_28;

    if ((uint8_t)a2 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c7b3e0)(this, a2)));
    }
    v1 = (struct s_142c7b340_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c7b3e0)(this, a2)));
    }
    if (__builtin_expect(!!(this->f0xb0_8 != 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c7b3e0)(this, a2)));
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    a2 = (uint32_t)a2;
    if (v3 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c7b3e0)(this, a2)));
    }
    if ((uint32_t)sub_140afac50(v3, 0) == 41) {
        v4 = (struct s_140d273d0_0 *)sub_140d49190(v2, 0);
        if (v4 != NULL) {
            local_28 = 0;
            if ((uint32_t)sub_140d27310(v4, 0, &local_28, 0) <= 1) {
                this->f0xb0_8 = 1;
            }
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c7b3e0)(this, a2)));
}

void sub_142c7b3e0(struct class_1463437d0 *a1, uint8_t a2)
{
    a1->f0x29_8 = a2;
    return;
}

void sub_142c7b3f0(struct class_1463437d0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    struct s_142c7b3f0_32 *v2;
    uint8_t local_19;

    v1 = a1->f0x8c_32;
    v2 = (struct s_142c7b3f0_32 *)a1->f0x8_64;
    if (v1 == 1 || a1->f0x90_32 == 1) {
        if ((uint8_t)sub_144f47310(v2->f0x9c_32, 0) != 0) {
            a1->f0x88_32 = 1;
        }
    }
    if ((uint8_t)sub_144f47310(v2->f0x9c_32, 1) == 0) {
        v3 = v1;
        sub_141adc3c0(v2, 0x5e3078b5, ((void *)(v3 == 1 ? (uint64_t)&g_14640f800 : (uint64_t)&g_14640f804)), (a4 & 0xffffffffffff0000) | 0x8000); return;
    }
    local_19 = 0;
    if ((uint8_t)sub_140e5d200(v2, 0x1dfbbb00, &local_19) != 0 && local_19 == 1) {
        a1->f0x88_32 = 1;
    }
    v3 = a1->f0x8c_32;
    v2 = (struct s_142c7b3f0_32 *)a1->f0x8_64;
    a4 = __clobbered_r9;
    sub_141adc3c0(v2, 0x5e3078b5, ((void *)(v3 == 1 ? (uint64_t)&g_14640f800 : (uint64_t)&g_14640f804)), (a4 & 0xffffffffffff0000) | 0x8000); return;
}

int8_t class_1463438f0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa80d5573) | (a2 == 0x6f8e42f9);
}

int8_t class_146343860__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x4dae4f9d && a2 != 0x63bf4545) {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x6f8e42f9);
    }
    return v1;
}

void *class_146343860__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4dae4f9d;
    return a2;
}

int8_t class_146343980__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6b5eea68) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x6f8e42f9);
    }
    return v1;
}

void *class_146343980__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6b5eea68;
    return a2;
}

void class_146343980::vf10(struct s_1405404d0_1 *a2)
{
    struct s_142c7b540_32 *v1;
    uint32_t v2, v3, v6;
    struct s_142c7b540_34 *v4;
    struct s_142c7b540_35 *v5;

    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf10(a2);
    v1 = (struct s_142c7b540_32 *)a2->f0x20_64;
    v2 = a2->f0x0_32;
    if (v2 != 1) {
        if ((v2 & 0xfffffffe) != 2) {
            return;
        }
        if (v1->f0x4_32 == 1) {
            if (this->f0x28_8 == 0) {
                if (__builtin_expect(!!(this->f0x2a_8 == 1 && this->f0x2f_8 == 1), 0)) {
                    this->f0x75_8 = 0;
                }
            } else {
                this->f0x75_8 = 0;
            }
            if (*(uint32_u *)(a2->f0x10_64 + 4) == 7) {
                v3 = this->f0x10_32;
                v4 = (struct s_142c7b540_34 *)sub_1450aa6c0(v3);
                if (v4 != NULL) {
                    v5 = (struct s_142c7b540_35 *)v4->f0x28_64;
                    if ((uint32_t)sub_1401ea7b0(*(uint32_u *)(v5->f0x10_64 + 64), ((struct s_1400b2bd0_32 *)(v5->f0x28_64))) != 0 && this->f0x3c_32 == 0) {
                        this->f0xa4_32 = (uint32_t)sub_142c7c140(((struct s_1400016d0_33 *)(this->f0x8_64)), v3);
                    }
                }
            }
        }
        if (*(uint32_u *)(a2->f0x10_64 + 4) == 12) {
            this->f0x7b_8 = 0;
            sub_1404e9040(((struct class_1463438f0 *)(this)), 0); return;
        }
    } else {
        v6 = v1->f0x4_32;
        if (v6 != 7) {
            this->f0x7b_8 = *(uint32_u *)(a2->f0x10_64 + 4) == 12;
            if (v6 == 13) {
                this->f0x80_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            if (this->f0x77_8 == 1) {
                this->f0x75_8 = 1;
            }
            this->f0x7b_8 = *(uint32_u *)(a2->f0x10_64 + 4) == 12;
        }
    }
    return;
}

void class_146343980::vf12(struct s_142c7b650_1 *a2)
{
    struct s_142c7b650_32 *v1;
    void *v2, *v4, *v5, *v7, *v15, *v23, *v30, *v37, *v49, *v57, *v64, *v72, *v89;
    uint32_t v3, v6, v8, v11, v12, v13, v14, v16, v19, v20, v22, v24, v27, v28, v29, v31, v34, v35, v36,
        v38, v41, v42, v43, v48, v50, v53, v54, v56, v58, v61, v62, v63, v65, v68, v69, v70, v73, v76,
        v77, v78, v84, v86, v87, v88;
    uint64_t v9, v10, v17, v18, v25, v26, v32, v33, v39, v40, v47, v51, v52, v59, v60, v66, v67, v74,
        v75, v82;
    uint8_t v21, v55;
    struct s_142c7b650_33 *v44, *v45, *v71, *v79, *v80;
    struct s_1457700f0_0 *v46, *v81;
    struct s_142c7b650_38 *v83;
    struct s_142c7b650_35 *v85;
    struct s_142c7b650_36 *v90;
    struct s_142c7b650_37 *v91;
    uint32_t local_4c;
    uint8_t local_48[16];

    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf12(a2);
    v1 = (struct s_142c7b650_32 *)sub_1450aa6c0(this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    v3 = a2->f0x0_32;
    v4 = (void *)a2->f0x20_64;
    v5 = (void *)a2->f0x10_64;
    if (v3 - 2 < 2) {
        if (this->f0x7c_8 == 1) {
            this->f0x7c_8 = 0;
        }
    } else if (v3 == 4 || v3 == 1) {
        v6 = *(uint32_u *)&g_149fefaf8;
        local_4c = 0xa352dbfd;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_149fefb00;
            v8 = v6 - 1;
            v9 = v8 & 0xa352dbfd;
            for (;;) {
                v10 = v9 << 3;
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                if (v11 == 0xa352dbfd) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                    v12 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                    if ((int32_t)v12 < 0 || !((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
                    this->f0x8c_32 = *(uint32_u *)&g_14abbef40;
                    break;
                }
                if (v11 == 0) break;
                v9 = (uint32_t)((v10 + 8) >> 3) & v8;
            }
        }
        if (this->f0x7c_8 != 0) {
            this->f0x7c_8 = 0;
        }
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1450e1330(v2, 246) != 0) {
            if (__builtin_expect(!!(((v5 != NULL) & (v4 != NULL)) == 1), 1)) {
                v13 = a2->f0x0_32;
                if (v13 == 1) {
                    v14 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0xe102f9d1;
                    if (__builtin_expect(!!(v14 != 0), 1)) {
                        v15 = *(ptr_u *)&g_149fefb00;
                        v16 = v14 - 1;
                        v17 = v16 & 0xe102f9d1;
                        for (;;) {
                            v18 = v17 << 3;
                            v19 = *(uint32_u *)(((char *)(v15)) + v18);
                            if (__builtin_expect(!!(v19 == 0xe102f9d1), 1)) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                                v20 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                                if ((int32_t)v20 < 0) break;
                                if (!((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1)) break;
                                v21 = 1;
                                goto L_b77;
                            }
                            if (v19 == 0) break;
                            v17 = (uint32_t)((v18 + 8) >> 3) & v16;
                        }
                    }
                    v22 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0x13e9b8db;
                    if (v22 == 0) {
                        v21 = 0;
                    } else {
                        v23 = *(ptr_u *)&g_149fefb00;
                        v24 = v22 - 1;
                        v25 = v24 & 0x13e9b8db;
                        for (;;) {
                            v26 = v25 << 3;
                            v27 = *(uint32_u *)(((char *)(v23)) + v26);
                            if (v27 == 0) break;
                            if (v27 != 0x13e9b8db) goto continue_142c7b946;
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                            v28 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                            if ((int32_t)v28 < 0) {
                                v21 = 0;
                                goto L_b77;
                            }
                            if ((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v28 >> 5) << 2) + 24) >> (v28 & 0x1f)) & 1) {
                                v21 = (uint8_t)sub_14048d380();
                                goto L_b77;
                            }
                            v21 = 0;
                            goto L_b77;
                        continue_142c7b946:
                            v25 = (uint32_t)((v26 + 8) >> 3) & v24;
                        }
                        v21 = 0;
                    }
                L_b77:
                    v29 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0xe102f9d1;
                    if (v29 != 0) {
                        v30 = *(ptr_u *)&g_149fefb00;
                        v31 = v29 - 1;
                        v32 = v31 & 0xe102f9d1;
                        for (;;) {
                            v33 = v32 << 3;
                            v34 = *(uint32_u *)(((char *)(v30)) + v33);
                            if (__builtin_expect(!!(v34 == 0xe102f9d1), 1)) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                                v35 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                                if ((int32_t)v35 < 0 || !((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v35 >> 5) << 2) + 24) >> (v35 & 0x1f)) & 1)) break;
                                if (v21 == 0) goto L_b94;
                                goto L_b100;
                            }
                            if (v34 == 0) break;
                            v32 = (uint32_t)((v33 + 8) >> 3) & v31;
                        }
                    }
                    v36 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0x13e9b8db;
                    if (v36 == 0) goto L_b100;
                    v37 = *(ptr_u *)&g_149fefb00;
                    v38 = v36 - 1;
                    v39 = v38 & 0x13e9b8db;
                    for (;;) {
                        v40 = v39 << 3;
                        v41 = *(uint32_u *)(((char *)(v37)) + v40);
                        if (v41 == 0) goto L_b100;
                        if (v41 != 0x13e9b8db) goto continue_142c7bc10;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                        v42 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                        if ((int32_t)v42 < 0) goto L_b100;
                        if (!((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v42 >> 5) << 2) + 24) >> (v42 & 0x1f)) & 1)) goto L_b100;
                        if ((v21 | ((uint8_t)sub_14048d380() ^ 1)) != 0) goto L_b100;
                        break;
                    continue_142c7bc10:
                        v39 = (uint32_t)((v40 + 8) >> 3) & v38;
                    }
                L_b94:
                    v43 = *(uint32_u *)(this->f0x8_64 + 156);
                    v44 = (struct s_142c7b650_33 *)sub_1436263d0(v43);
                    if (v44 != NULL) {
                        if ((uint8_t)sub_1450e1330(v44, 246) != 0) {
                            v45 = (struct s_142c7b650_33 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v43, 246);
                            if (v45 != NULL) {
                                v46 = (struct s_1457700f0_0 *)v45->f0x10a8_64;
                                if (v46 != NULL) {
                                    v47 = 0;
                                    sub_1457700f0(v46, v47);
                                }
                            }
                        }
                    }
                } else if (v13 == 2) {
                    v48 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0xe102f9d1;
                    if (v48 != 0) {
                        v49 = *(ptr_u *)&g_149fefb00;
                        v50 = v48 - 1;
                        v51 = v50 & 0xe102f9d1;
                        for (;;) {
                            v52 = v51 << 3;
                            v53 = *(uint32_u *)(((char *)(v49)) + v52);
                            if (__builtin_expect(!!(v53 == 0xe102f9d1), 1)) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                                v54 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                                if ((int32_t)v54 < 0) break;
                                if (!((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v54 >> 5) << 2) + 24) >> (v54 & 0x1f)) & 1)) break;
                                v55 = 1;
                                goto L_b51;
                            }
                            if (v53 == 0) break;
                            v51 = (uint32_t)((v52 + 8) >> 3) & v50;
                        }
                    }
                    v56 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0x13e9b8db;
                    if (v56 == 0) {
                        v55 = 0;
                    } else {
                        v57 = *(ptr_u *)&g_149fefb00;
                        v58 = v56 - 1;
                        v59 = v58 & 0x13e9b8db;
                        for (;;) {
                            v60 = v59 << 3;
                            v61 = *(uint32_u *)(((char *)(v57)) + v60);
                            if (v61 == 0) break;
                            if (v61 != 0x13e9b8db) goto continue_142c7b8b6;
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                            v62 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                            if ((int32_t)v62 < 0) {
                                v55 = 0;
                                goto L_b51;
                            }
                            if ((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v62 >> 5) << 2) + 24) >> (v62 & 0x1f)) & 1) {
                                v55 = (uint8_t)sub_14048d380();
                                goto L_b51;
                            }
                            v55 = 0;
                            goto L_b51;
                        continue_142c7b8b6:
                            v59 = (uint32_t)((v60 + 8) >> 3) & v58;
                        }
                        v55 = 0;
                    }
                L_b51:
                    v63 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0xe102f9d1;
                    if (__builtin_expect(!!(v63 != 0), 1)) {
                        v64 = *(ptr_u *)&g_149fefb00;
                        v65 = v63 - 1;
                        v66 = v65 & 0xe102f9d1;
                        for (;;) {
                            v67 = v66 << 3;
                            v68 = *(uint32_u *)(((char *)(v64)) + v67);
                            if (__builtin_expect(!!(v68 == 0xe102f9d1), 1)) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                                v69 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                                if ((int32_t)v69 < 0 || !((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v69 >> 5) << 2) + 24) >> (v69 & 0x1f)) & 1)) break;
                                goto L_b100;
                            }
                            if (v68 == 0) break;
                            v66 = (uint32_t)((v67 + 8) >> 3) & v65;
                        }
                    }
                    v70 = *(uint32_u *)&g_149fefaf8;
                    local_4c = 0x13e9b8db;
                    if (v70 == 0) {
                        v71 = NULL;
                    } else {
                        v72 = *(ptr_u *)&g_149fefb00;
                        v73 = v70 - 1;
                        v74 = v73 & 0x13e9b8db;
                        for (;;) {
                            v75 = v74 << 3;
                            v76 = *(uint32_u *)(((char *)(v72)) + v75);
                            if (v76 == 0) break;
                            if (v76 != 0x13e9b8db) goto continue_142c7ba52;
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                            v77 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                            if ((int32_t)v77 < 0) {
                                v71 = NULL;
                                goto L_b67;
                            }
                            if ((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v77 >> 5) << 2) + 24) >> (v77 & 0x1f)) & 1) {
                                v71 = (struct s_142c7b650_33 *)sub_14048d380();
                                goto L_b67;
                            }
                            v71 = NULL;
                            goto L_b67;
                        continue_142c7ba52:
                            v74 = (uint32_t)((v75 + 8) >> 3) & v73;
                        }
                        v71 = NULL;
                    }
                L_b67:
                    if (__builtin_expect(!!(((v55 ^ 1) | (uint8_t)(uint64_t)v71) == 0), 1)) {
                        v78 = *(uint32_u *)(this->f0x8_64 + 156);
                        v79 = (struct s_142c7b650_33 *)sub_1436263d0(v78);
                        if (v79 != NULL) {
                            if ((uint8_t)sub_1450e1330(v79, 246) != 0) {
                                v80 = (struct s_142c7b650_33 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v78, 246);
                                if (v80 != NULL) {
                                    v81 = (struct s_1457700f0_0 *)v80->f0x10a8_64;
                                    if (v81 != NULL) {
                                        v82 = 1;
                                        sub_1457700f0(v81, v82);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b100:
    if (((v5 != NULL) & (v4 != NULL)) != 1) {
        if (v4 == NULL) {
            return;
        }
    } else {
        if (*(uint32_u *)(((char *)(v4)) + 4) != 15 || *(uint32_u *)(((char *)(v5)) + 4) != 15) {
            if (*(uint32_u *)(((char *)(v4)) + 4) != 1 || a2->f0x0_32 != 1 || this->f0x32_8 != 1) {
                return;
            }
            v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe940));
            sub_1404832b0(((struct s_14047fa70_0 *)(*(uint64_u *)(v83->f0x0_64 + (this->f0x10_32 & 0x1ffff) * v83->f0x8_32 + 1920)))); return;
        }
        v84 = this->f0x10_32;
        if (v84 == 0x1ffff) {
            if (*(uint32_u *)(((char *)(v4)) + 4) != 1 || a2->f0x0_32 != 1 || this->f0x32_8 != 1) {
                return;
            }
            v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe940));
            sub_1404832b0(((struct s_14047fa70_0 *)(*(uint64_u *)(v83->f0x0_64 + (this->f0x10_32 & 0x1ffff) * v83->f0x8_32 + 1920)))); return;
        }
        v85 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v86 = v84 & 0x1ffff;
        v87 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2));
        if ((v84 ^ v87) > 0x1ffff) {
            if (*(uint32_u *)(((char *)(v4)) + 4) != 1 || a2->f0x0_32 != 1 || this->f0x32_8 != 1) {
                return;
            }
            v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe940));
            sub_1404832b0(((struct s_14047fa70_0 *)(*(uint64_u *)(v83->f0x0_64 + (this->f0x10_32 & 0x1ffff) * v83->f0x8_32 + 1920)))); return;
        }
        v88 = v85->f0x30_32;
        if ((v87 & v88) != v88) {
            if (*(uint32_u *)(((char *)(v4)) + 4) != 1 || a2->f0x0_32 != 1 || this->f0x32_8 != 1) {
                return;
            }
            v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe940));
            sub_1404832b0(((struct s_14047fa70_0 *)(*(uint64_u *)(v83->f0x0_64 + (this->f0x10_32 & 0x1ffff) * v83->f0x8_32 + 1920)))); return;
        }
        v89 = (void *)v85->f0x0_64;
        if (v89 == NULL) {
            if (*(uint32_u *)(((char *)(v4)) + 4) != 1 || a2->f0x0_32 != 1 || this->f0x32_8 != 1) {
                return;
            }
            v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe940));
            sub_1404832b0(((struct s_14047fa70_0 *)(*(uint64_u *)(v83->f0x0_64 + (this->f0x10_32 & 0x1ffff) * v83->f0x8_32 + 1920)))); return;
        }
        v90 = ((struct s_14047fa70_0 *)(*(ptr_u *)(((char *)(v89)) + v86 * v85->f0x8_32 + 1920)));
        if (v90 != NULL) {
            v91 = (struct s_142c7b650_37 *)v90->f0x28_64;
            if (v91 != NULL && v91->f0x4_32 == 15) {
                sub_1404832b0(v90);
            }
        }
    }
    if (*(uint32_u *)(((char *)(v4)) + 4) != 1 || a2->f0x0_32 != 1 || this->f0x32_8 != 1) {
        return;
    }
    v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe940));
    sub_1404832b0(((struct s_14047fa70_0 *)(*(uint64_u *)(v83->f0x0_64 + (this->f0x10_32 & 0x1ffff) * v83->f0x8_32 + 1920)))); return;
}

int8_t sub_142c7bd90(struct class_146343980 *a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint32_t v3, v4;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        if ((uint8_t)sub_140066b50(v2, 0x85f13c30) == 0) {
            if ((uint8_t)sub_140066b50(v2, 0x529da3c6) == 0) {
                return 0;
            }
        }
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = v3 - a1->f0x9c_32;
        return (v4 < 501) | (v3 - a1->f0x98_32 < 501);
    }
    return 0;
}

int8_t sub_142c7be10(struct class_146343980 *a1, struct s_142c7be10_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v9, v11, v13, v14, v15, v17, v20, v21;
    struct s_142c7be10_33 *v2;
    uint8_t v3;
    struct s_142c7be10_34 *v4;
    struct s_142c7be10_35 *v5;
    uint64_t v6, v7, v8, v18, v19;
    bool v10;
    void *v12, *v16;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_142c7be10_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10b8_64 != 0;
    }
    v4 = (struct s_142c7be10_34 *)sub_144da6540(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_142c7be10_35 *)v4->f0x10c8_64;
    }
    v6 = sub_144e6ea40(v1);
    v7 = sub_1450aa5d0(v1, 1);
    if (((v3 ^ 1) | (v5 == NULL)) != 0 || v6 == 0) {
        *(uint8_t *)a4 = 1;
        return (uint8_t)0 & 1;
    }
    v8 = sub_14501bbd0(v5->f0xfc0_32, v5->f0x1010_8);
    v9 = a2->f0x4_32;
    v10 = v9 != 15;
    if (!v10 && *(uint32_u *)(((char *)(a3)) + 4) == 15) {
        return (uint8_t)0 & 1;
    }
    if ((uint8_t)v8 != 0) {
        v11 = v9 | 8;
        if (v11 != 9) {
            if (!v10) {
                if ((uint8_t)v7 != 0) {
                    return (uint8_t)0 & 1;
                }
                v12 = ((char *)(a3)) + 4;
                if (*(uint32_u *)v12 != 9) {
                    v13 = *(uint32_u *)v12;
                    goto L_b19;
                }
                return (uint8_t)(((uint64_t)v11 & 0xffffffffffffff00) | (a1->f0x28_8 | a1->f0x2a_8)) & 1;
            }
            v8 = v11;
        } else {
            v8 = (uint32_t)v7;
            if (*(uint32_u *)(((char *)(a3)) + 4) == 15) {
                return (uint8_t)v8 & 1;
            }
        }
    }
    v14 = *(uint32_u *)(((char *)(a3)) + 4);
    if (((v14 ^ 1) | (v9 ^ 4)) == 0) {
        return (uint8_t)((v8 & 0xffffffffffffff00) | 1) & 1;
    }
    v13 = v14;
L_b19:
    if (v13 == 4) {
        return (uint8_t)0 & 1;
    }
    if (v13 != 9) {
        *(uint8_t *)a4 = 1;
        return (uint8_t)0 & 1;
    }
    v15 = *(uint32_u *)&g_149fefaf8;
    local_5c = 0xd809f78b;
    if (v15 == 0) {
        *(uint8_t *)a4 = 1;
        return (uint8_t)0 & 1;
    }
    v16 = *(ptr_u *)&g_149fefb00;
    v17 = v15 - 1;
    v18 = v17 & 0xd809f78b;
    for (;;) {
        v19 = v18 << 3;
        v20 = *(uint32_u *)(((char *)(v16)) + v19);
        if (v20 == 0xd809f78b) break;
        if (v20 == 0) {
            *(uint8_t *)a4 = 1;
            return (uint8_t)0 & 1;
        }
        v18 = (uint32_t)((v19 + 8) >> 3) & v17;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
    v21 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
    if ((int32_t)v21 >= 0 && (*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v21 >> 5) << 2) + 24) >> (v21 & 0x1f)) & 1) {
        if ((uint8_t)v7 != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(((uint64_t)v21 & 0xffffffffffffff00) | a1->f0x2a_8) & 1;
    }
    *(uint8_t *)a4 = 1;
    return (uint8_t)0 & 1;
}

int8_t sub_142c7bfe0(struct class_146343980 *a1)
{
    struct s_142c7bfe0_32 *v1;
    uint32_t v2, v9;
    struct s_142c7bfe0_33 *v3;
    struct s_142c7bfe0_34 *v4;
    struct s_14550c740_0 *v5;
    uint64_t v6, v8, v10;
    struct s_142c7bfe0_35 *v7;
    uint8_t local_38[16];

    v1 = (struct s_142c7bfe0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_142c7bfe0_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_142c7bfe0_34 *)v3->f0x10a8_64;
        if (v4 != NULL) {
            if (v4->f0xc58_32 - 3 < 2) {
                return 1;
            }
        }
    }
    v5 = (struct s_14550c740_0 *)sub_1450aa6c0(a1->f0x10_32);
    if (v5 == NULL) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_30();
    v6 = sub_14550c740(v5, ((struct s_140050480_35 *)(local_38)));
    v7 = ((struct s_1400b6b80_33 *)(*(ptr_u *)&local_38[8]));
    if (((v7 != NULL) & (uint8_t)v6) != 1) {
        return 0;
    }
    v8 = sub_140005970(((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x31_8);
    v9 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)v8 == 0) {
        v10 = sub_142533d00(v9);
        if ((uint8_t)v10 == 0) {
            return 1;
        }
    }
    v10 = sub_144ef6280(v9);
    if (__builtin_expect(!!(v10 != 0), 0)) {
        if ((*(uint8_t *)(v10 + 124) & 0x40) != 0 || (*(uint8_t *)(v10 + 264) & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142c7c0c0(uint32_t a1)
{
    struct s_142c7c0c0_32 *v1;
    struct s_142c7c0c0_33 *v2;
    struct s_142c7c0c0_34 *v3;
    struct s_142c7c0c0_35 *v4;

    v1 = (struct s_142c7c0c0_32 *)sub_1450aa6c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c7c0c0_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_142c7c0c0_34 *)v2->f0x28_64;
            if (v3 != NULL) {
                v4 = (struct s_142c7c0c0_35 *)v3->f0x10_64;
                return (v4->f0x349_8 & 0x40) >> 6;
            }
        }
    }
    return 0;
}

int8_t sub_142c7c100(uint32_t a1)
{
    struct s_142c7c100_32 *v1;
    struct s_142c7c100_33 *v2;
    struct s_142c7c100_34 *v3;
    struct s_142c7c100_35 *v4;

    v1 = (struct s_142c7c100_32 *)sub_1450aa6c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c7c100_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_142c7c100_34 *)v2->f0x28_64;
            if (v3 != NULL) {
                v4 = (struct s_142c7c100_35 *)v3->f0x10_64;
                return (v4->f0x349_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}

float sub_142c7c140(struct s_14504fc60_0 *a1, uint32_t a2)
{
    struct s_142c7c140_32 *v1;
    uint32_t v2;
    struct s_142c7c140_33 *v3;
    uint128_t v4;

    v1 = (struct s_142c7c140_32 *)sub_1450aa6c0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142c7c140_33 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1412e2330)(*(uint32_u *)(v3->f0x10_64 + 68), v3->f0x28_64,   &v4);
            v2 = as_u32(as_f32((uint32_t)v4) / as_f32((uint32_t)sub_14504fc60(a1)));
        }
    }
    return as_f32(v2);
}

int32_t sub_142c7c1a0(uint8_t a1, uint8_t a2)
{
    return a1 == 0 ? (a2 == 0 ? (uint32_t)0 : 200) : 1200;
}

void sub_142c7c1c0(struct class_146343980 *a1, uint8_t a2)
{
    a1->f0x77_8 = a2;
    return;
}

int8_t sub_142c7c1d0(uint32_t a1)
{
    void *v1;
    struct s_142c7c1d0_32 *v2;
    struct s_142c7c1d0_33 *v3;

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c7c1d0_32 *)sub_144f3a0a0(v1);
        if (v2 != NULL) {
            v3 = (struct s_142c7c1d0_33 *)v2->f0x28_64;
            return v3->f0x4_32 == 8;
        }
    }
    return 0;
}

int32_t sub_142c7c200(struct s_142c7c200_0 *a1)
{
    struct s_142c7c200_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c7c200_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140f4fcf0(v1->f0x149c_32, v1->f0x14a0_32);
        }
    }
    return 0;
}

int8_t sub_142c7c240(struct s_140d1bb00_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140d1bb00(a1, 0) ^ 1;
    return v1;
}

struct class_146343a20 *class_146343a20::ctor(uint64_t a2)
{
    ((struct class_146343980 *)((struct class_146343980 *)this))->ctor(a2);
    this->vt = ((struct class_146343a20_vtbl *)((void *)&g_146343a20));
    this->f0xb0_8 = (this->f0xb0_8 & 0x80) + 1;
    this->f0xb4_32 = 0x40000000;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    return this;
}

int8_t class_146343a20__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb14262a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x6f8e42f9);
    }
    return v1;
}

void *class_146343a20__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb14262a;
    return a2;
}

int8_t class_146343a20::vf4(uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v12, v13, v21, v26, v28;
    void *v2, *v25, *v27;
    struct s_142c7c2e0_33 *v3;
    struct s_142c7c2e0_34 *v4;
    uint8_t v5, v8, v14, v15, v17, v19, v30, v31, v32, v34;
    struct s_142c7c2e0_35 *v6;
    struct s_142c7c2e0_36 *v7;
    struct s_142c7c2e0_32 *v9, *v20;
    struct s_140217560_2 *v10;
    struct s_142c7c2e0_37 *v11;
    uint64_t v16, v22, v24, v33;
    struct s_142c7c2e0_38 *v18, *v29;
    struct s_142c7c2e0_39 *v23;
    uint8_t local_78[64];

    ((struct class_146343980 *)((struct class_146343980 *)this))->vf4(a2, a3, a4);
    v1 = *(uint32_u *)(this->f0x8_64 + 156);
    v2 = (void *)sub_144f3a1d0(v1);
    v3 = (struct s_142c7c2e0_33 *)sub_144d9f7c0(v1);
    v4 = (struct s_142c7c2e0_34 *)sub_144dd7540(v1);
    v5 = (v4 == NULL) | ((v3 == NULL) | (v2 == NULL));
    if (v5 != 0) {
        return v5;
    }
    v6 = (struct s_142c7c2e0_35 *)v3->f0x1eb0_64;
    v7 = (struct s_142c7c2e0_36 *)sub_144f3a0a0(v2);
    v8 = v6 == NULL;
    if (__builtin_expect(!!(((v7 == NULL) | v8) != 0), 0)) {
        return v8;
    }
    v9 = (struct s_142c7c2e0_32 *)this->f0x8_64;
    v10 = (struct s_140217560_2 *)sub_144e58940(v9->f0x9c_32);
    v11 = (struct s_142c7c2e0_37 *)sub_1404f71f0(v9);
    if (((v10 == NULL) | (v11 == NULL)) == 0) {
        v12 = v11->f0x18_32;
        v13 = (uint8_t)(v12 >> 18) & 4;
        v14 = (this->f0xb0_8 & 0xfb) | (uint8_t)((v4->f0x14_8 & 0x20) == 0 ? v13 : (((uint8_t)v12 & 8) == 0 ? v13 : 4));
        v15 = v14;
        this->f0xb0_8 = v14;
        if ((v11->f0x18_8 & 2) != 0) {
            v16 = sub_14385a930(v9, v10, v11->f0x8_32);
            v15 = this->f0xb0_8;
            v17 = (uint8_t)v16 << 1;
        } else {
            v17 = 0;
        }
        this->f0xb4_32 = v11->f0x20_32;
        this->f0xb0_8 = (((v15 >> 2) & 1) | ((v15 & 0xfc) | v17)) ^ 1;
        v18 = (struct s_142c7c2e0_38 *)v7->f0x28_64;
        if (v18 == NULL) {
            v19 = 1;
        } else {
            v19 = v18->f0x4_32 != 4;
        }
        if ((v15 & 0xc) == 4) {
            v20 = (struct s_142c7c2e0_32 *)this->f0x8_64;
            v21 = v20->f0x9c_32;
            if ((v19 | ((uint8_t)sub_144da28f0(v21) ^ 1)) == 0) {
                v22 = sub_144ef6280(v21);
                if (v22 != 0) {
                    if ((*(uint8_t *)(v22 + 79) & 0x40) != 0 || (*(uint8_t *)(v22 + 219) & 0x40) != 0) goto L_b15;
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v20);
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x2b134a7a, ((struct s_1404e9720_34 *)(local_78)));
                v23 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                v24 = sub_14014c9a0(v23->f0xe94_32, ((void *)(v23->f0xe98_64)), 0x2b134a7a);
                this->f0xb0_8 = (this->f0xb0_8 & 0xf7) | ((uint8_t)v24 << 3);
            }
        }
    }
L_b15:
    v25 = (void *)v6->f0x78_64;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v26 = (uint8_t)sub_145272f60(((char *)(v25)) + 24, 2, 1);
    }
    v27 = (void *)this->f0xb8_64;
    if (v25 != v27) {
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v28 = (uint8_t)sub_145272f60(((char *)(v27)) + 24, 2, 1);
        }
        if (v26 == v28 || v6->f0x100_32 == 0x407ce5ef) {
            this->f0xb8_64 = (uint64_t)v25;
        } else {
            this->f0xc0_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v29 = (struct s_142c7c2e0_38 *)v7->f0x28_64;
    if (v29 == NULL) {
        v30 = this->f0xb0_8;
    } else {
        v31 = this->f0xb0_8;
        if ((((v31 & 0x10) == 0) | (v29->f0x4_32 == 1)) != 0) {
            v30 = v31;
        } else {
            v32 = v31 & 0xef;
            this->f0xb0_8 = v32;
            v30 = v32;
        }
    }
    v33 = sub_1404ecf10(*(uint32_u *)(this->f0x8_64 + 156));
    v34 = (uint8_t)v33 << 6;
    this->f0xb0_8 = (v30 & 0xbf) | v34;
    return v34;
}

uint64_t class_146343a20::vf7()
{
    struct s_142c7c5a0_33 *v1;
    uint32_t v2, v4, v5;
    int32_t v3;

    ((struct class_146343980 *)((struct class_146343980 *)this))->vf7();
    v1 = (struct s_142c7c5a0_33 *)sub_144dd7540(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x14_32;
    if (!((v2 >> 10) & 1)) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x10_32;
    if (v3 > -1) {
        v4 = v2;
    } else {
        v1->f0x10_32 = (uint32_t)v3 & 0x7fffffff;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v4 = v2;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 31);
            v4 = v1->f0x14_32;
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        v5 = v4 & 0xfffffffe;
        v1->f0x14_32 = v5;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v4 = v5;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 32);
            v4 = v1->f0x14_32;
        }
    }
    if ((v4 >> 10) & 1) {
        v1->f0x14_32 = v4 & 0xfffffbff;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            v1 = (struct s_142c7c5a0_33 *)((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 42);
        }
    }
    this->f0xb0_8 = this->f0xb0_8 | 0x10;
    return (uint64_t)v1;
}

void class_146343a20::vf8()
{
    struct s_142c7c670_32 *v1, *v5;
    struct s_142c7c670_33 *v2;
    uint64_t v3, v9;
    uint8_t v4, v10, v13, v16, v17, v18, v24;
    uint32_t v6, v21, v22, v23;
    struct s_142c7c670_34 *v7;
    struct s_142c7c670_35 *v8;
    struct s_142c7c670_36 *v11;
    void *v12, *v15;
    uint32_t v14, v20;
    struct s_142c7c670_37 *v19;
    uint8_t local_3c[4];
    uint64_t local_38;

    v1 = (struct s_142c7c670_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf8(); return;
    }
    v2 = (struct s_142c7c670_33 *)sub_140a33620(v1, 1);
    if (v2 != NULL) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_38, v2->f0x2cfc_16, v2->f0x2cfe_8);
        v3 = sub_14501bc50(((struct s_140250010_38 *)(local_38)));
        if (*(uint8_t *)(v3 + 69) != 1 || (*(uint8_t *)(v3 + 70) & 1) != 0) {
            v4 = v2->f0x2cfe_8;
            *(uint16_u *)local_3c = v2->f0x2cfc_16;
            *(uint8_t *)&local_3c[2] = v4;
            *(uint8_t *)&local_3c[3] = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_141acac90)(((char *)((void *)v2)) + 704, local_3c, v4);
        }
    }
    v5 = (struct s_142c7c670_32 *)this->f0x8_64;
    v6 = v5->f0x9c_32;
    v7 = (struct s_142c7c670_34 *)sub_144d9f7c0(v6);
    v8 = (struct s_142c7c670_35 *)sub_144f3a1d0(v6);
    if ((uint8_t)sub_1451540e0(v6, 1) == 0) {
        v9 = sub_140a3f400(v5);
        v10 = (uint8_t)v9 ^ 1;
    } else {
        v10 = 0;
    }
    if (v7 == NULL || v8 == NULL || v10 != 0) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf8(); return;
    }
    v11 = (struct s_142c7c670_36 *)sub_144e71260(v7->f0x1ea8_32, v7->f0x1eb0_64);
    if (v11 != NULL) {
        v12 = (void *)v11->f0x78_64;
    } else {
        v12 = NULL;
    }
    if (v8->f0x644_32 < 2) {
        v13 = 0;
    } else {
        v14 = v8->f0x654_32;
        if (v14 < 1) {
            v13 = 0;
        } else {
            v13 = (uint8_t)sub_142562050((uint32_t)v14, ((void *)(v8->f0x658_64)));
        }
    }
    if (v12 != NULL) {
        v15 = ((char *)(v12)) + 24;
        v16 = (uint8_t)sub_145272f60(v15, 2, 1);
        v17 = (uint8_t)sub_145272f60(v15, 2, 20);
        v18 = (uint8_t)sub_145272f60(v15, 2, 30);
    } else {
        v17 = 0;
        v16 = 0;
        v18 = 0;
    }
    if ((v13 & (v17 | v16 | v18)) != 1) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf8(); return;
    }
    v19 = (struct s_142c7c670_37 *)sub_144dd7540(v6);
    if (v19 == NULL) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf8(); return;
    }
    v20 = v19->f0x10_32;
    if (v16 != (uint8_t)(v20 < 0)) {
        v19->f0x10_32 = ((uint32_t)v20 & 0x7fffffff) | ((uint32_t)v16 << 31);
        if ((v19->f0x28_64 | v19->f0x18_64) != 0) {
            ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 31);
        }
    }
    v21 = v19->f0x14_32;
    if (v17 == ((uint8_t)v21 & 1)) {
        v22 = v21;
    } else {
        v23 = v21 ^ ((uint32_t)(v17 ^ (uint8_t)v21) & 1);
        v19->f0x14_32 = v23;
        if ((v19->f0x28_64 | v19->f0x18_64) == 0) {
            v22 = v23;
        } else {
            ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 32);
            v22 = v19->f0x14_32;
        }
    }
    v24 = v16 | (v17 | v18);
    if (v24 != (uint8_t)((v22 >> 10) & 1)) {
        v19->f0x14_32 = (v22 & 0xfffffbff) | ((uint32_t)v24 << 10);
        if ((v19->f0x28_64 | v19->f0x18_64) != 0) {
            ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 42);
        }
    }
    ((struct class_146343980 *)((struct class_146343980 *)this))->vf8(); return;
}

int32_t class_146343a20::vf11(struct s_140001550_33 *a2, void *a3)
{
    uint64_t r10;
    struct s_142c7c8f0_32 *v1, *v18;
    uint32_t v2, v3, v15, v17, v22, v24, v28, v30, v33, v34, v36, v38, v41, v42, v45, v46, v48, v51, v52,
        v54, v57, v60, v61, v62, v64, v67, v68, v69, v71, v74, v75, v80, v81, v84, v87, v88, v89, v91,
        v94, v95, v97, v105, v112;
    struct s_142c7c8f0_33 *v4;
    uint64_t v5, v8, v13, v20, v21, v26, v31, v32, v39, v40, v49, v50, v53, v58, v59, v65, v66, v72, v73,
        v78, v85, v86, v92, v93, v98;
    struct s_142c7c8f0_34 *v6;
    struct s_142c7c8f0_35 *v7;
    uint8_t v9, v14, v23, v27, v35, v43, v55, v82, v96, v99, v100, v101, v102, v103, v107, v109, v110;
    struct s_142c7c8f0_36 *v10;
    struct s_142c7c8f0_37 *v11;
    void *v12, *v16, *v29, *v37, *v47, *v56, *v63, *v70, *v76, *v83, *v90;
    bool v19, v44, v106, v111;
    uint32_t v25;
    struct s_1450aa8f0_0 *v77;
    struct s_142c7c8f0_41 *v79;
    struct s_142c7c8f0_44 *v104;
    struct s_142c7c8f0_45 *v108;
    uint128_t v113, v114;
    float v115;
    uint8_t local_a4[44];
    uint8_t local_78[32];

    v1 = (struct s_142c7c8f0_32 *)this->f0x8_64;
    *(ptr_u *)&local_a4[12] = a2;
    v2 = a2->f0x4_32;
    v3 = v1->f0x9c_32;
    if (__builtin_expect(!!(v2 == 9), 1)) {
        if ((uint8_t)sub_144da28f0(v3) != 0) {
            v4 = (struct s_142c7c8f0_33 *)sub_144da6540(v3);
            if (v4 != NULL) {
                if ((uint8_t)sub_14076ce20(v4->f0x8_64, ((uint64_t)a2 & 0xffffffffffffff00) | v4->f0x1333_8, 0) != 0) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
        }
    }
    v6 = (struct s_142c7c8f0_34 *)sub_144d9f7c0(v3);
    v7 = (struct s_142c7c8f0_35 *)sub_144f3a1d0(v3);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_144f3a0a0(v7);
        r10 = __clobbered_r10;
    }
    v9 = 1;
    *(uint64_u *)&local_a4[36] = v8;
    if (v6 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_142c7c8f0_36 *)v6->f0x1eb0_64;
        if (v10 != NULL) {
            v11 = (struct s_142c7c8f0_37 *)v10->f0x340_64;
            if (v11 == NULL) {
                v12 = (void *)__clobbered_rcx;
                v13 = 0;
            } else {
                v12 = (void *)v11->f0x18_64;
                v13 = sub_141257d60(v12, v11->f0x20_32, 0, 6);
                r10 = __clobbered_r10;
            }
            if (v10->f0x486_8 == 0) {
                v14 = v10->f0x100_32 == 0x2a680852;
            } else {
                v14 = 0;
            }
            if ((uint8_t)v13 == 0) {
                v8 = 0;
            } else {
                v15 = *(uint32_u *)&g_147c24d40 + 6;
                v8 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)(v15 >> 5) << 2) + 136) >> (v15 & 0x1f)) & 1);
            }
            if ((uint8_t)v8 != 0) {
                v9 = 0;
            } else {
                if (v14 == 1) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v9 = 0;
            }
        }
    }
    v16 = ((char *)(a3)) + 4;
    v17 = *(uint32_u *)v16;
    v18 = (struct s_142c7c8f0_32 *)this->f0x8_64;
    v19 = v17 == 1;
    *(uint32_u *)&local_a4[4] = (v8 & 0xffffffffffffff00) | (uint8_t)v19;
    v20 = sub_140a3f400(v18);
    v21 = sub_1451540e0(v18->f0x9c_32, 1);
    if (__builtin_expect(!!((uint8_t)v20 != 0 || (uint8_t)v21 != 0), 0)) {
        v22 = v7->f0x644_32;
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v23 = *(uint32_u *)(*(uint64_u *)&local_a4[12] + 4) != 1;
            v24 = *(uint32_u *)&local_a4[4];
            v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v25 = v7->f0x654_32;
        if (v25 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (((v22 != 1) & (v25 > 0)) == 0) {
            v23 = *(uint32_u *)(*(uint64_u *)&local_a4[12] + 4) != 1;
            v24 = *(uint32_u *)&local_a4[4];
            v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v26 = sub_142562050((uint32_t)v25, ((void *)(v7->f0x658_64)));
        if (v19 || (uint8_t)v26 == 0) {
            v27 = v17;
        } else {
            v28 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_a4 = 0xc4147181;
            if (v28 == 0) {
                *(uint32_u *)&local_a4[4] = 0;
                v27 = v17;
            } else {
                v29 = *(ptr_u *)&g_149fefb00;
                v30 = v28 - 1;
                v31 = v30 & 0xc4147181;
                for (;;) {
                    v32 = v31 << 3;
                    v33 = *(uint32_u *)(((char *)(v29)) + v32);
                    if (v33 == 0xc4147181) break;
                    if (v33 == 0) {
                        *(uint32_u *)&local_a4[4] = 0;
                        v27 = v17;
                        goto L_b100;
                    }
                    v31 = (uint32_t)((v32 + 8) >> 3) & v30;
                }
                v27 = v26;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                v34 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                if ((int32_t)v34 < 0) {
                    *(uint32_u *)&local_a4[4] = 0;
                } else {
                    *(uint32_u *)&local_a4[4] = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v34 >> 5) << 2) + 24) >> (v34 & 0x1f)) & 1);
                }
                v26 = v27;
            }
        }
    L_b100:
        v35 = *(uint32_u *)(*(uint64_u *)&local_a4[12] + 4) != 1;
        if (((uint8_t)v26 & v35) != 1) {
            v23 = v35;
            v24 = *(uint32_u *)&local_a4[4];
            v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v36 = *(uint32_u *)&g_149fefaf8;
        v23 = 1;
        *(uint32_u *)local_a4 = 0xc4147181;
        if (v36 == 0) {
            v24 = *(uint32_u *)&local_a4[4];
            v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v37 = *(ptr_u *)&g_149fefb00;
        v38 = v36 - 1;
        v39 = v38 & 0xc4147181;
        for (;;) {
            v40 = v39 << 3;
            v41 = *(uint32_u *)(((char *)(v37)) + v40);
            if (v41 == 0xc4147181) break;
            if (v41 == 0) {
                v24 = *(uint32_u *)&local_a4[4];
                v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v39 = (uint32_t)((v40 + 8) >> 3) & v38;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
        v42 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
        if ((int32_t)v42 < 0) {
            v24 = *(uint32_u *)&local_a4[4];
            v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v23 = !((*(uint32_u *)(*(uint64_u *)&local_a4[12] + ((uint64_t)(v42 >> 5) << 2) + 24) >> (v42 & 0x1f)) & 1);
        v24 = *(uint32_u *)&local_a4[4];
        v5 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 & v23);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v43 = this->f0xb0_8;
    v5 = ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | 1;
    v44 = v17 == 4;
    if ((v44 & ((v43 & 0x10) >> 4)) != 0) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v45 = *(uint32_u *)(*(uint64_u *)&local_a4[12] + 4);
    if ((v43 & 4) != 0) {
        if ((v43 & 8) != 0) {
            v5 = *(uint32_u *)&local_a4[4];
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (((v17 ^ 1) | (v45 ^ 4)) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if ((((v43 & 0x20) == 0) & v44 & (v45 == 1)) != 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    if (__builtin_expect(!!(v17 == 9), 1)) {
        if ((v43 & 0x60) != 0 || this->f0x29_8 != 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v46 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_a4 = 0x5c66421b;
        if (v46 == 0) {
            v5 = 0;
        } else {
            v47 = *(ptr_u *)&g_149fefb00;
            v48 = v46 - 1;
            v49 = v48 & 0x5c66421b;
            for (;;) {
                v50 = v49 << 3;
                v51 = *(uint32_u *)(((char *)(v47)) + v50);
                if (v51 == 0) {
                    v5 = 0;
                    break;
                }
                if (v51 != 0x5c66421b) goto continue_142c7ca94;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                v52 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                if ((int32_t)v52 < 0) {
                    v5 = v45;
                    r10 = __clobbered_r10;
                    break;
                }
                if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v52 >> 5) << 2) + 24) >> (v52 & 0x1f)) & 1)) {
                    v5 = v45;
                    r10 = __clobbered_r10;
                    break;
                }
                if (this->f0x28_8 != 1) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v53 = sub_142c7bfe0(((struct class_146343980 *)(this)));
                v54 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_a4 = 0x115632a4;
                if (v54 == 0) {
                    v55 = 0;
                    v5 = ((uint64_t)(uint32_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ v55 ^ 1);
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                v56 = *(ptr_u *)&g_149fefb00;
                v57 = v54 - 1;
                v58 = v57 & 0x115632a4;
                for (;;) {
                    v59 = v58 << 3;
                    v60 = *(uint32_u *)(((char *)(v56)) + v59);
                    if (v60 == 0) break;
                    if (v60 != 0x115632a4) goto continue_142c7ccfc;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                    v61 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                    if ((int32_t)v61 < 0) break;
                    v55 = (*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v61 >> 5) << 2) + 24) >> (v61 & 0x1f)) & 1;
                    v5 = ((uint64_t)(uint32_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ v55 ^ 1);
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                continue_142c7ccfc:
                    v58 = (uint32_t)((v59 + 8) >> 3) & v57;
                }
                v55 = 0;
                v5 = ((uint64_t)(uint32_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ v55 ^ 1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            continue_142c7ca94:
                v49 = (uint32_t)((v50 + 8) >> 3) & v48;
            }
        }
        v62 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_a4 = 0xd809f78b;
        if (v62 != 0) {
            v63 = *(ptr_u *)&g_149fefb00;
            v64 = v62 - 1;
            v65 = v64 & 0xd809f78b;
            for (;;) {
                v66 = v65 << 3;
                v67 = *(uint32_u *)(((char *)(v63)) + v66);
                if (v67 == 0xd809f78b) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                    v68 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                    if (__builtin_expect(!!((int32_t)v68 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v68 >> 5) << 2) + 24) >> (v68 & 0x1f)) & 1)), 0)) {
                        v5 = v45;
                        r10 = __clobbered_r10;
                        break;
                    }
                    v5 = ((uint64_t)v45 & 0xffffffffffffff00) | this->f0x2a_8;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                if (v67 == 0) break;
                v65 = (uint32_t)((v66 + 8) >> 3) & v64;
            }
        }
    }
    if (*(uint32_u *)v16 == 8) {
        if (*(uint32_u *)(*(uint64_u *)&local_a4[12] + 4) != 8) {
            v5 = (v5 & 0xffffffffffffff00) | this->f0x29_8;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v69 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_a4 = 0x5c66421b;
        if (v69 != 0) {
            v70 = *(ptr_u *)&g_149fefb00;
            v71 = v69 - 1;
            v72 = v71 & 0x5c66421b;
            for (;;) {
                v73 = v72 << 3;
                v74 = *(uint32_u *)(((char *)(v70)) + v73);
                if (v74 == 0) break;
                if (v74 != 0x5c66421b) goto continue_142c7cdec;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                v75 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                if ((int32_t)v75 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v75 >> 5) << 2) + 24) >> (v75 & 0x1f)) & 1)) {
                    r10 = __clobbered_r10;
                    break;
                }
                v5 = ((uint64_t)v45 & 0xffffffffffffff00) | this->f0x28_8;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            continue_142c7cdec:
                v72 = (uint32_t)((v73 + 8) >> 3) & v71;
            }
        }
    }
    *(uint32_u *)&local_a4[28] = v45;
    if (v9 == 0) {
        v76 = (void *)v10->f0x20_64;
        v77 = (struct s_1450aa8f0_0 *)sub_1450aa6c0(this->f0x10_32);
        v78 = (r10 & 0xffffffffffffff00) | (uint8_t)(v10->f0x100_32 == 0x2a680852);
    } else {
        v77 = (struct s_1450aa8f0_0 *)sub_1450aa6c0(this->f0x10_32);
        v78 = 0;
        v76 = NULL;
    }
    v79 = ((struct s_140001550_33 *)(*(ptr_u *)&local_a4[12]));
    *(uint64_u *)&local_78[24] = v78;
    v80 = v79->f0x4_32;
    if (v80 == 9) {
        v81 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_a4 = 0xd809f78b;
        if (v81 == 0) {
            v82 = 0;
            *(uint32_u *)&local_a4[8] = 0;
        } else {
            v83 = *(ptr_u *)&g_149fefb00;
            v84 = v81 - 1;
            v85 = v84 & 0xd809f78b;
            for (;;) {
                v86 = v85 << 3;
                v87 = *(uint32_u *)(((char *)(v83)) + v86);
                if (v87 == 0xd809f78b) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                    v88 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                    if ((int32_t)v88 < 0) {
                        v82 = 0;
                        break;
                    }
                    v82 = (*(uint32_u *)(*(uint64_u *)&local_a4[12] + ((uint64_t)(v88 >> 5) << 2) + 24) >> (v88 & 0x1f)) & 1;
                    break;
                }
                if (__builtin_expect(!!(v87 == 0), 1)) {
                    v82 = 0;
                    break;
                }
                v85 = (uint32_t)((v86 + 8) >> 3) & v84;
            }
            v89 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_a4 = 0x5c66421b;
            if (__builtin_expect(!!(v89 == 0), 0)) {
                *(uint32_u *)&local_a4[8] = 0;
            } else {
                v90 = *(ptr_u *)&g_149fefb00;
                v91 = v89 - 1;
                v92 = v91 & 0x5c66421b;
                for (;;) {
                    v93 = v92 << 3;
                    v94 = *(uint32_u *)(((char *)(v90)) + v93);
                    if (v94 == 0) break;
                    if (v94 != 0x5c66421b) goto continue_142c7d047;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_78)), local_a4);
                    v95 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
                    if ((int32_t)v95 < 0) {
                        *(uint32_u *)&local_a4[8] = 0;
                    } else {
                        *(uint32_u *)&local_a4[8] = ((uint64_t)v95 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_a4[12] + ((uint64_t)(v95 >> 5) << 2) + 24) >> (v95 & 0x1f)) & 1);
                    }
                    *(uint32_u *)&local_a4[24] = *(uint32_u *)(*(uint64_u *)&local_a4[12] + 4);
                    goto L_b116;
                continue_142c7d047:
                    v92 = (uint32_t)((v93 + 8) >> 3) & v91;
                }
                *(uint32_u *)&local_a4[8] = 0;
            }
        }
        *(uint32_u *)&local_a4[24] = *(uint32_u *)(*(uint64_u *)&local_a4[12] + 4);
    } else {
        *(uint32_u *)&local_a4[8] = 0;
        *(uint32_u *)&local_a4[24] = v80;
        v82 = 0;
    }
L_b116:
    *(uint32_u *)&local_a4[32] = v80;
    if (v77 == NULL || this->f0x29_8 == 0) {
        v96 = 0;
    } else {
        v96 = (uint8_t)sub_1450aa7c0(v77, 0xffffffff);
    }
    v97 = *(uint32_u *)&local_a4[28];
    v98 = ((uint64_t)v80 & 0xffffffffffffff00) | 1;
    if (this->f0x35_8 == 0 && (v97 != 1 || this->f0x34_8 == 0)) {
        v98 = ((uint64_t)v80 & 0xffffffffffffff00) | ((this->f0xb0_8 & 0x40) >> 6);
    }
    v99 = this->f0x2a_8;
    v100 = this->f0x28_8 | v96;
    if (v76 == NULL) {
        v101 = 0;
    } else {
        v101 = (uint8_t)sub_145272f60(((char *)(v76)) + 24, 2, 1);
    }
    v102 = v82 | ((uint8_t)sub_142c7d4c0(this->f0xb4_32) ^ 1);
    v103 = v102;
    if (v102 != 0) {
        v104 = ((struct s_142c7a610_0 *)(*(ptr_u *)&local_a4[36]));
        v105 = *(uint32_u *)&local_a4[28];
    } else {
        v104 = ((struct s_142c7a610_0 *)(*(ptr_u *)&local_a4[36]));
        v105 = *(uint32_u *)&local_a4[28];
        if (v101 != 0) {
            v103 = ((this->f0xb0_8 & 2) >> 1) & *(uint8_t *)&local_a4[8];
        }
    }
    v106 = v104 == NULL;
    if (v106) {
        v107 = 0;
    } else {
        v108 = (struct s_142c7c8f0_45 *)v104->f0x10_64;
        if (v108 == NULL) {
            v107 = 0;
        } else {
            v107 = v108->f0x4_32 == 1;
        }
    }
    v109 = v100 | v99;
    if (v44) {
        v5 = (v98 & 0xffffffffffffff00) | (((uint8_t)v98 ^ 1) & ~(((v107 | (*(uint32_u *)&local_a4[24] != 8)) & (*(uint32_u *)&local_a4[32] != 9)) | v109) & v103);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v5 = *(uint32_u *)&local_a4[4];
    if ((((v17 != 1) | (uint8_t)v98) & 1) != 0) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if ((~v96 & (*(uint32_u *)(*(uint64_u *)&local_a4[12] + 4) == 8)) != 0) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v110 = this->f0xb0_8;
    v111 = v105 != 4;
    if ((v111 & (*(uint32_u *)&local_a4[24] != 8)) == 0 && (v110 & 2) != 0 && ((v101 | *(uint8_t *)&local_78[24]) & 1) != 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v112 = ((uint64_t)v18 & 0xffffffffffffff00) | (v109 ^ 1);
    if (!v111 && !v106 && (v110 & 1) != 0) {
        v113 = sub_1411d3de0(v104->f0x0_32, v104->f0x30_32);
        v114 = sub_142c7a610(v104);
        v115 = this->f0xb4_f32;
        if (v115 > as_f32((uint32_t)v113) - as_f32((uint32_t)v114) || v115 > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0xc0_32) * 0.001f) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v5 = v112;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void class_146343a20::vf12(struct s_142c7b650_1 *a2)
{
    struct s_142c7d2e0_32 *v1;
    struct s_142c7d2e0_33 *v2;
    struct s_142c7d2e0_34 *v3;
    struct s_142c7d2e0_35 *v4;
    struct s_142c7d2e0_36 *v5;

    v1 = (struct s_142c7d2e0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_142c7d2e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x14_8 & 0x20) != 0) {
            ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
        }
    }
    if (a2->f0x0_32 != 1 || this->f0x29_8 != 1) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
    }
    v3 = (struct s_142c7d2e0_34 *)a2->f0x10_64;
    if (v3 == NULL) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
    }
    if (v3->f0x4_32 != 1) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
    }
    v4 = (struct s_142c7d2e0_35 *)a2->f0x20_64;
    if (v4 == NULL || v4->f0x4_32 != 8) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
    }
    v5 = (struct s_142c7d2e0_36 *)sub_1404f71f0(v1);
    if (v5 == NULL || (v5->f0x18_8 & 8) == 0) {
        ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
    }
    this->f0xb0_8 = this->f0xb0_8 | 0x20;
    ((struct class_146343980 *)((struct class_146343980 *)this))->vf12(a2); return;
}

int8_t class_146343a20::vf17()
{
    uint8_t v1;

    v1 = (uint8_t)sub_140fe28b0(((struct s_1400016d0_33 *)(this->f0x8_64))) ^ 1;
    return v1;
}

uint64_t class_146343a20::vf18()
{
    struct s_142c7d390_32 *v1;
    uint64_t v2;
    uint8_t v3, v6;
    uint32_t v4;
    uint16_t v5;
    void *v7;
    uint8_t local_20[8];

    ((struct class_146343980 *)((struct class_146343980 *)this))->vf18();
    v1 = (struct s_142c7d390_32 *)sub_140fe28b0(((struct s_1400016d0_33 *)(this->f0x8_64)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142c7d390_32 *)sub_140a33620(((struct s_1400016d0_33 *)(this->f0x8_64)), 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_20, v1->f0x2cfc_16, v1->f0x2cfe_8);
    v2 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_20)));
    v3 = this->f0x28_8;
    v4 = *(uint8_t *)(v2 + 69) != 0 ? (uint32_t)*(uint8_t *)(v2 + 70) : 1;
    if (v3 == (uint8_t)v4) {
        v1 = (struct s_142c7d390_32 *)(uint64_t)v4;
    } else {
        v6 = v1->f0x2cfe_8;
        v5 = v1->f0x2cfc_16;
        v7 = ((char *)((void *)v1)) + 704;
        if (v3 == 0) {
            *(uint8_t *)&local_20[2] = v6;
            *(uint16_u *)local_20 = v5;
            *(uint8_t *)&local_20[3] = 0;
            v1 = (struct s_142c7d390_32 *)sub_141acac90(((struct class_1465b4a10 *)(v7)), ((struct s_140143bb0_42 *)(local_20)));
        } else {
            *(uint16_u *)local_20 = v5;
            *(uint8_t *)&local_20[2] = v6;
            *(uint8_t *)&local_20[3] = 0;
            v1 = (struct s_142c7d390_32 *)sub_14198c8a0(((struct class_1465b4a10 *)(v7)), ((struct s_140143bb0_42 *)(local_20)), 0);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146343a20::vf19()
{
    struct s_142c7d470_33 *v1;
    struct s_14089ed30_0 *v2;

    v1 = (struct s_142c7d470_33 *)sub_144da6540(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14089ed30_0 *)v1->f0x10a8_64;
        if (v2 != NULL) {
            v1 = (struct s_142c7d470_33 *)sub_1440fb720(v2);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return sub_14089ed30(v2);
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_142c7d4c0(float a1)
{
    return a1 == 0.0f;
}
