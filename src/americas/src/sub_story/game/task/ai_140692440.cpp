#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/streaming/streaming_14254ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_142750af0.h"
#include "americas/src/sub_story/game/network/network_142bb3880.h"
#include "americas/src/sub_story/game/audio/audio_142bb3900.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3a9e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145369610.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b56c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140692440(struct s_140692440_0 *a1, uint8_t a2)
{
    struct s_144fa4d10_0 *v1;
    struct s_140692440_32 *v2;
    struct s_140692440_33 *v3;
    struct s_140692440_35 *v4;
    void *v5;
    struct s_140692440_36 *v6;
    uint64_t v7;

    sub_1412e10d0(a1);
    sub_1406925b0(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 1872)));
    sub_140692f90(a1);
    v1 = (struct s_144fa4d10_0 *)a1->f0x340_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140692440_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_140692440_33 *)v2->f0x28_64;
            if (v3 != NULL && (*(uint8_t *)(v3->f0x10_64 + 868) & 2) == 0) goto L_b4;
        }
        v4 = (struct s_140692440_35 *)sub_1450ab140(a1, 0xffffffff, 0);
        if (v4 != NULL) {
            sub_142feb220(v1, v4->f0x20_32);
        }
    }
L_b4:
    sub_140692510(a1, 0);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v5 = (void *)a1->f0x348_64;
    if (v5 != NULL) {
        v6 = (struct s_140692440_36 *)VCALL(v5, 11)(v5);
        if (v6 != NULL) {
            v7 = ((uint64_t)(sub_1450e1520(v6->f0x9c_32)));
            if (v7 != 0) {
                sub_14254ad70(((struct s_14254ad70_0 *)(v7 + 88)), a1); return;
            }
        }
    }
    return;
}

void sub_140692510(struct s_140692510_0 *a1, uint32_t a2)
{
    struct s_140694b10_1 *v1;
    uint8_t local_30[32];

    sub_140692570(a1->f0x754_32, ((void *)(a1->f0x758_64)), a2);
    if (__builtin_expect(!!(a2 == 1), 0)) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_3();
        if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_30))) != 0) {
            v1 = (struct s_140694b10_1 *)a1->f0x340_64;
            if (v1 != NULL) {
                sub_140694b10(a1, v1);
            }
        }
    }
    return;
}

void sub_140692570(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            VCALL(v3, 17)(v3, a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1406925b0(struct s_1406925b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_140692610(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 11)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t class_1461fb430::vf11()
{
    return sub_140692c00(this);
}

void sub_140692610(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            VCALL(v3, 15)(v3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

struct class_146300e48 *class_146300e48::ctor_3()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 20;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

uint64_t class_1461fb7d0::vf17(uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1406927d0_16 *v2;
    uint32_t local_4c;
    uint8_t local_48[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_48)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    sub_140692730(((struct s_1400bf940_16 *)(*(uint64_u *)&local_48[8])), &local_4c);
    v1 = local_4c;
    sub_140692780(((struct s_140004850_16 *)(*(uint64_u *)&local_48[8])), &local_4c);
    if (__builtin_expect(!!((v1 >> (a2 & 0x1f)) & 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1400b0ec0(((struct s_1400b0ec0_0 *)(this->f0x20_64)), ((void *)(*(uint64_u *)&local_48[8])), 0, 0) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_48[8] + 120)) == 0), 1)) {
                v2 = (struct s_1406927d0_16 *)sub_1406927d0(this);
                return (uint64_t)v2;
            }
        }
        v2 = (struct s_1406927d0_16 *)sub_140692890(this);
        return (uint64_t)v2;
    }
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (__builtin_expect(!!((local_4c & v3) == 0), 0)) {
        return v3;
    }
    v2 = (struct s_1406927d0_16 *)sub_1406927d0(this);
    return (uint64_t)v2;
}

int32_t sub_140692730(struct s_140692730_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x58_32;
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_140692780(struct s_140692780_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = a1->f0x5c_32;
    return;
}

struct s_1406927d0_16 *sub_1406927d0(struct class_1461fb7d0 *a1)
{
    struct s_1406927d0_16 *v1;
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)&local_30[8]));
    a1->f0x30_32 = v1->f0x60_32;
    a1->f0x34_8 = 0;
    return v1;
}

uint64_t class_1465b0ac0::vf15()
{
    return this->sub_1406949c0();
}

void class_1461fb5e0::vf17(uint32_t a2)
{
    struct s_140692820_32 *v1;
    void *v2;
    struct s_140692820_33 *v3;

    if (a2 != 0) {
        return;
    }
    v1 = (struct s_140692820_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140692820_33 *)VCALL(v2, 11)(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
            if ((uint8_t)sub_1450e1330(((void *)(v1->f0x28_64)), 189) == 0) {
                sub_1400b1030(this, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_140692890(struct class_1461fb7d0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_30[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = ((float (*)(FD_ANYARGS))sub_1400b1060)(a1->f0x20_64, local_30,   &v2);
    a1->f0x30_32 = v1;
    a1->f0x34_8 = 1;
    return v2;
}

uint64_t class_1461fb4c0::vf11()
{
    struct s_1406928e0_32 *v1;
    void *v2;
    int64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1406928e0_32 *)this->f0x20_64;
    v2 = (void *)v1->f0x348_64;
    if (v2 != NULL) {
        VCALL(v2, 11)(v2);
    }
    if (__builtin_expect(!!((v1->f0x11ca_8 & 0x10) != 0), 1)) {
        return sub_140692980(this);
    }
    if (__builtin_expect(!!((v1->f0x11cb_8 & 2) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v1->f0x338_32;
        v3 = *(uint32_u *)((v4 < v1->f0x330_16 ? (uint64_t)v4 * 20 + v1->f0x328_64 : 0) + 12);
    }
    sub_1411d3b70(this, v3);
    if (this->f0x70_32 == 0) {
        v5 = this->f0x28_32;
        if (this->f0x8c_32 > v5 && *(uint8_t *)(this->f0x90_64 + v5) == 1) {
            sub_140692b50(v1);
        }
    }
    return sub_140692980(this);
}

uint64_t sub_140692980(struct class_1461fb4c0 *a1)
{
    struct s_140692980_32 *v1;
    struct s_140692980_33 *v2;
    uint16_t v3;
    void *v4, *v6, *v9;
    bool v5;
    uint64_t v7, v8, v11;
    uint32_t v10;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_140692980_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140692980_33 *)v1->f0x780_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_48 = 0;
    sub_140692b40(a1, &local_48[8]);
    v3 = v2->f0x138_16;
    v4 = (void *)v2->f0x130_64;
    v5 = v3 != 0;
    if (__builtin_expect(!!(v5), 0)) {
        v1 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&local_48[8]));
        v6 = v4;
        v7 = (uint32_t)v3 << 4;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v6 == (uint64_t)a1 && *(uint64_u *)(((char *)(v6)) + 8) == (uint64_t)v1), 1)) {
                if ((((uint64_t)v6 - (uint64_t)v4) >> 35) & 1) break;
                return (uint64_t)v1;
            }
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    *(uint64_u *)&local_38[8] = 0;
    sub_140692b40(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    if (v3 != v2->f0x13a_16) {
        v8 = v3;
        v9 = v4;
    } else {
        v10 = (uint64_t)v3 + 16;
        v9 = (void *)sub_144d9c140(8, v10 << 4);
        if (__builtin_expect(!!(v5), 0)) {
            memcpy(v9, v4, (uint32_t)v3 << 4);
        }
        v11 = ((uint32_t)v3 << 4) + (uint64_t)v9;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            *(uint128_u *)v11 = 0;
        }
        *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v11 + 240) = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v2->f0x13a_16 = v10;
        v2->f0x130_64 = (uint64_t)v9;
        v8 = v2->f0x138_16;
    }
    v2->f0x138_16 = v8 + 1;
    *(uint128_u *)(((char *)(v9)) + ((uint32_t)(uint16_t)v8 << 4)) = *(uint128_u *)local_38;
    v1 = (struct s_140692980_32 *)sub_140fc88d0(((struct s_14047fa70_0 *)(v2)), ((struct s_140007b80_0 *)(local_38)));
    return (uint64_t)v1;
}

void *sub_140692b40(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1411d3860;
    return a1;
}

uint128_t sub_140692b50(struct s_140692b50_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1, *v4;
    int8_t v2;
    uint8_t v3;
    struct s_140692bd0_0 *v5;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        xmm0 = VCALL(v1, 11)(v1,   &rax);
    }
    v2 = a1->f0x11c9_8;
    v3 = v2;
    if (v2 < 0) {
        return xmm0;
    }
    v4 = (void *)a1->f0x348_64;
    if (v4 != NULL) {
        VCALL(v4, 11)(v4);
        v3 = a1->f0x11c9_8;
    }
    a1->f0x11c9_8 = v3 | 0x80;
    v5 = (struct s_140692bd0_0 *)((void * (*)(FD_ANYARGS))sub_145050850)(a1->f0x754_32, a1->f0x758_64, 0x2efdde96,   &xmm0);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_140692bd0)(v5)));
    }
    return xmm0;
}

void sub_140692bd0(struct s_140692bd0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x70_32 == 1), 0)) {
        sub_14101a380(((struct class_1461fb4c0 *)(a1)), 1, a1->f0x48_f32 >= 0.0f); return;
    }
    return;
}

uint64_t sub_140692c00(struct s_140692c00_0 *a1)
{
    int32_t v1, v11, v13, v16, v17, v27, v28, v29, v30, v34, v39, v43, v44, v47;
    void *v2, *v5, *v6, *v18, *v23, *v24, *v26, *v35, *v38, *v40, *v42, *v45;
    uint64_t v3, v4, v7, v14, v15, v19, v22, v25, v31, v32, v33, v36, v37, v41, v46;
    struct s_140692c00_33 *v8;
    struct s_140692c00_35 *v9;
    struct s_140692c00_37 *v10;
    struct s_140692c00_38 *v12;
    struct s_140c4eb90_0 *v20;
    struct s_140c4eb90_1 *v21;
    uint8_t local_9c[36];
    uint8_t local_78[16];

    v1 = a1->f0x34_32;
    *(ptr_u *)&local_9c[4] = a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        a1 = ((struct class_1461fb430 *)(*(ptr_u *)&local_9c[4]));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    a1->f0x34_32 = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_78))->ctor_9();
    sub_14505b690(((struct class_1465eac40 *)(local_78)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v8 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_78[8]));
    a1->f0x28_32 = v8->f0x20_32;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x20_64 + 832)));
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v9 = (struct s_140692c00_35 *)sub_144eaa5c0(v9->f0x9c_32);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v10 = (struct s_140692c00_37 *)sub_1401ec990(v8);
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        return (uint64_t)v10;
    }
    v12 = (struct s_140692c00_38 *)v10->f0x8_64;
    *(ptr_u *)&local_9c[20] = ((char *)((void *)v9)) + 24;
    *(ptr_u *)&local_9c[28] = ((char *)((void *)v12)) + (uint64_t)v11 * 24;
    do {
        v13 = a1->f0x34_32;
        if (v13 != a1->f0x30_32) {
            v14 = v13;
            v15 = a1->f0x38_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
            v17 = a1->f0x34_32;
            v18 = (void *)a1->f0x38_64;
            if (v17 != 0) {
                v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
                *(uint64_u *)&local_9c[12] = v19;
                v20 = (struct s_140c4eb90_0 *)(v15 + 8);
                v21 = ((struct s_1409cd730_32 *)(((char *)(v18)) + 8));
                do {
                    if ((uint64_t)v20 != 8) {
                        *(uint64_u *)(((char *)((void *)v20)) - 8) = *(uint64_u *)(((char *)((void *)v21)) - 8);
                        *(uint128_u *)v20 = 0;
                        sub_140c4eb90(v20, v21);
                    }
                    v20 = ((struct s_1409cd730_32 *)(((char *)((void *)v20)) + 24));
                    v21 = ((struct s_1409cd730_32 *)(((char *)((void *)v21)) + 24));
                    v19 = v19 - 24;
                } while (v19 != 0);
                a1 = ((struct class_1461fb430 *)(*(ptr_u *)&local_9c[4]));
                v22 = 0;
                do {
                    v23 = ((char *)(v18)) + v22;
                    *(uint32_u *)(((char *)(v23)) + 12) = 0;
                    v24 = ((char *)(v23)) + 16;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(((char *)(v23)) + 8) = 0;
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 24;
                } while (*(uint64_u *)&local_9c[12] != v22);
                v18 = (void *)a1->f0x38_64;
            }
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            a1->f0x38_64 = v15;
            a1->f0x30_32 = v16;
            v14 = a1->f0x34_32;
        }
        a1->f0x34_32 = v14 + 1;
        v26 = (void *)(v15 + (uint64_t)(uint32_t)v14 * 24);
        if (v15 == 0) {
            v27 = *(uint32_u *)v26;
        } else {
            v28 = v12->f0x0_32;
            *(uint32_u *)v26 = v28;
            *(uint32_u *)(((char *)(v26)) + 4) = 0xffffffff;
            *(uint128_u *)(((char *)(v26)) + 8) = 0;
            v27 = v28;
        }
        v29 = *(uint32_u *)(((char *)((void *)v9)) + 20);
        if (v29 == 0) {
            v30 = 0xffffffff;
            v31 = v29;
        } else {
            v32 = ((uint64_t)v29 << 8) + ((uint64_t)v29 << 3);
            v33 = 0;
            for (;;) {
                sub_140019da0(*(uint32_u *)(((char *)((void *)v9)) + v33 + 52), local_9c);
                if (*(uint32_u *)local_9c == v27) break;
                v33 = v33 + 264;
                if (v32 == v33) {
                    v30 = 0xffffffff;
                    v31 = v29;
                    goto L_b27;
                }
            }
            v30 = (uint32_t)(v33 >> 3) * 0x3e0f83e1;
            v31 = *(uint64_u *)&local_9c[20];
        }
    L_b27:
        *(uint32_u *)(((char *)(v26)) + 4) = v30;
        v34 = v12->f0xc_32;
        if (v34 == 0) goto continue_b36;
        v35 = (void *)v12->f0x10_64;
        v36 = (uint64_t)v34 << 2;
        v37 = 0;
        do {
            *(uint32_u *)&local_9c[12] = *(uint32_u *)(((char *)(v35)) + v37);
            v38 = ((char *)(v26)) + 12;
            v39 = *(uint32_u *)v38;
            v40 = ((char *)(v26)) + 8;
            if (v39 != *(uint32_u *)v40) {
                v41 = v39;
                v42 = *(ptr_u *)(((char *)(v26)) + 16);
            } else {
                v43 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
                v44 = *(uint32_u *)v38;
                if (v44 != 0) {
                    memcpy(v42, ((void *)(*(uint64_u *)(((char *)(v26)) + 16))), (uint64_t)v44 << 2);
                }
                v45 = ((char *)(v26)) + 16;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(ptr_u *)v45 = v42;
                *(uint32_u *)v40 = v43;
                v41 = *(uint32_u *)v38;
            }
            v47 = *(uint32_u *)&local_9c[12];
            v31 = (uint32_t)v41;
            v37 = v37 + 4;
            *(uint32_u *)v38 = v41 + 1;
            *(uint32_u *)(((char *)(v42)) + (v31 << 2)) = v47;
        } while (v36 != v37);
    continue_b36:
        v12 = ((struct s_1401808c0_33 *)(((char *)((void *)v12)) + 24));
        a1 = ((struct class_1461fb430 *)(*(ptr_u *)&local_9c[4]));
    } while ((uint64_t)v12 != *(uint64_u *)&local_9c[28]);
    return v31;
}

void sub_140692f90(struct s_140692f90_0 *a1)
{
    struct s_140692f90_32 *v1;
    struct s_140692f90_33 *v2;
    struct s_140692f90_34 *v3;
    uint32_t v4, v9, v10, v11, v12, v13, v21, v25, v27, v28, v29, v32;
    uint64_t v5, v14, v15, v16, v23, v24, v26, v33, v34, v35, v36, v38, v41;
    void *v6, *v8, *v18, *v19, *v20, *v22, *v31, *v39, *v40;
    struct s_140692f90_35 *v7;
    struct s_1407dad90_1 *v17;
    struct s_140692f90_37 *v30;
    struct s_140692f90_38 *v37;
    uint8_t local_168[128];
    uint8_t local_e8[8];
    uint8_t local_e0[44];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[16];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = (struct s_140692f90_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140692f90_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v5 = (uint64_t)v2 + (((uint64_t)v4 << 8) + ((uint64_t)v4 << 3)) + 24;
            v3 = NULL;
            v6 = ((char *)((void *)v2)) + 24;
            do {
                if (v3 == NULL) {
                    v3 = (struct s_140692f90_34 *)sub_1406947a0(a1);
                    if (v3 == NULL) {
                        return;
                    }
                }
                *(uint64_u *)local_58 = 0xffffffff;
                *(uint8_t *)&local_58[8] = 255;
                *(uint8_t *)&local_58[9] = *(uint8_t *)&local_58[9] & 0xfc;
                sub_1406933e0(local_80, *(uint64_u *)(((char *)(v6)) + 16));
                v7 = (struct s_140692f90_35 *)sub_140694620(*(uint64_u *)local_80, 0);
                if (v7 == NULL) goto continue_b6;
                v8 = (void *)v7->f0x10_64;
                *(ptr_u *)&local_58[16] = a1;
                v9 = v3->f0x64_32;
                v10 = *(uint32_u *)v8;
                *(ptr_u *)&local_a0[8] = v8;
                *(uint64_u *)&local_70[16] = v10;
                v11 = (v10 >> 3) + (v10 & 7);
                v12 = v9 + v11;
                if (v3->f0x60_32 < v12) {
                    sub_1451fb510(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 96)), v12);
                }
                a1 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_58[16]));
                if (v11 == 0) goto continue_b6;
                v13 = *(uint64_u *)&local_70[16];
                *(uint64_u *)&local_a0[16] = (v13 & 0xfffffff8) + ((uint64_t)(v13 & 7) << 3);
                v14 = 0;
                for (;;) {
                    v15 = *(uint64_u *)&local_a0[8];
                    *(uint64_u *)&local_70[16] = v14;
                    v16 = *(uint64_u *)(v15 + v14 + 4);
                    *(uint64_u *)local_70 = v16;
                    sub_140694900(((struct s_140007b80_0 *)(local_e8)), v16);
                    v17 = ((struct s_140692f90_38 *)(*(ptr_u *)local_e8));
                    if (__builtin_expect(!!(v17 != NULL), 0)) {
                        v18 = *(ptr_u *)local_e0;
                        local_b0 = (uint64_t)v18;
                        if (v18 != NULL) {
                            v19 = *(ptr_u *)v18;
                            *(ptr_u *)&local_a0[24] = v17;
                            VTCALL(v19, 1)(v18, v17);
                            v17 = ((struct s_140692f90_38 *)(*(ptr_u *)&local_a0[24]));
                        }
                        sub_1407dad90(v3, v17, local_70, ((struct s_1407a03d0_1 *)(local_58)), 0, 0, ((uint64_t)(&local_b0)), 0, 0x3fffff, 0);
                    }
                    v20 = *(ptr_u *)local_e0;
                    if (v20 != NULL) {
                        VCALL(v20, 2)(v20);
                    }
                    v14 = *(uint64_u *)&local_70[16] + 8;
                    if (*(uint64_u *)&local_a0[16] == v14) break;
                }
            continue_b6:
                v6 = ((char *)(v6)) + 264;
            } while ((uint64_t)v6 != v5);
            v1 = (struct s_140692f90_32 *)a1->f0x340_64;
        }
    }
    *(uint8_t *)local_e8 = 0;
    *(uint8_t *)&local_e8[2] = 0;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    *(uint64_u *)&local_e0[16] = 0;
    *(uint32_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[32] = 0;
    *(uint32_u *)&local_e0[40] = 0;
    sub_1406933f0(local_e0, ((struct class_1463e5de0 *)(v1->f0x20_64)));
    *(uint8_t *)&local_e8[1] = 1;
    __chkstk();
    *(ptr_u *)&local_58[8] = local_168;
    *(uint64_u *)local_58 = 16;
    sub_145369610(((uint64_t)(local_e8)), local_58);
    v21 = *(uint32_u *)&local_58[4];
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&local_58[8];
    v23 = (uint64_t)v21 << 3;
    v24 = 0;
    v25 = 0;
    do {
        v26 = v24 + 8;
        v27 = v25 + (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v22)) + v24) + 16) >> 3);
        v24 = v26;
        v25 = v27;
    } while (v23 != v24);
    if (v27 == 0) {
        return;
    }
    if (v3 == NULL) {
        v3 = (struct s_140692f90_34 *)sub_1406947a0(a1);
        if (v3 == NULL) {
            return;
        }
    }
    v28 = v27 + v3->f0x64_32;
    if (v3->f0x60_32 >= v28) {
        v29 = v21;
    } else {
        sub_1451fb510(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 96)), v28);
        v29 = *(uint32_u *)&local_58[4];
    }
    if (v29 == 0) {
        return;
    }
    *(uint64_u *)&local_58[16] = 0;
    do {
        v30 = ((struct s_1400317a0_0 *)(*(ptr_u *)(*(uint64_u *)&local_58[8] + (*(uint64_u *)&local_58[16] << 3))));
        v31 = (void *)v30->f0x10_64;
        v32 = *(uint32_u *)v31;
        if (v32 < 8) goto continue_b43;
        v33 = v32 & 0xfffffff8;
        v34 = (uint64_t)v31 + ((uint64_t)(v32 & 7) << 3) + 4;
        v35 = 0;
        do {
            v36 = *(uint64_u *)(v34 + v35);
            local_a8 = v36;
            sub_140694900(((struct s_140007b80_0 *)(local_80)), v36);
            v37 = ((struct s_140692f90_38 *)(*(ptr_u *)local_80));
            if (v37 != NULL && (v37->f0x1a_8 & 0xfe) != 2) {
                v38 = v30->f0x8_64;
                v39 = *(ptr_u *)&local_80[8];
                *(uint64_u *)local_70 = 0xffffffff;
                *(uint8_t *)&local_70[8] = 255;
                *(uint8_t *)&local_70[9] = *(uint8_t *)&local_70[9] & 0xfc;
                *(ptr_u *)local_a0 = v39;
                if (v39 != NULL) {
                    VCALL(v39, 1)(v39);
                }
                sub_1407dad90(v3, v37, &local_a8, ((struct s_1407a03d0_1 *)(local_70)), 0, 0, ((uint64_t)(local_a0)), v38, 0x3fffff, 0);
            }
            v40 = *(ptr_u *)&local_80[8];
            if (v40 != NULL) {
                VCALL(v40, 2)(v40);
            }
            v35 = v35 + 8;
        } while (v33 != v35);
        v29 = *(uint32_u *)&local_58[4];
    continue_b43:
        v41 = *(uint64_u *)&local_58[16] + 1;
        *(uint64_u *)&local_58[16] = v41;
    } while (v41 < v29);
    return;
}

void sub_1406933e0(void *a1, uint64_t a2)
{
    sub_1400f2130(a1, ((void *)(a2))); return;
}

void sub_1406933f0(void *a1, struct s_1406933f0_1 *a2)
{
    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1406933e0(a1, a2->f0x60_64); return;
}

void sub_140693410(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v6, v8, v11, v13, v29, v31, v32, v38, v52, v53, v54, v70, v72, v73, v79, v96,
        v108, v110, v111, v117, v131, v135, v140, v151, v153, v154, v161, v175, v176, v181, v182, v186,
        v187, v188, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217;
    struct s_140693410_32 *v4;
    uint32_t v5, v7, v9, v10, v12, v15, v17, v18, v20, v21, v24, v26, v27, v28, v30, v34, v35, v36, v37,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v57, v59, v61, v62, v65, v67,
        v68, v69, v71, v75, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v94, v95, v99, v100, v103, v105, v106, v107, v109, v113, v114, v115, v116, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v132, v134, v137, v139, v142, v143, v146, v148,
        v149, v150, v152, v156, v157, v158, v159, v160, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v177, v178, v179, v180, v183, v185, v190, v194, v196;
    struct s_140693410_36 *v14;
    void *v16, *v22, *v25, *v58, *v63, *v66, *v97, *v101, *v104, *v133, *v138, *v144, *v147, *v184, *v192,
        *v195;
    uint128_t v19, v23, v39, v60, v64, v80, v98, v102, v118, v141, v145, v162;
    uint8_t v33, v74, v112, v155;
    struct s_140693410_39 *v56;
    struct s_140693410_40 *v93;
    struct s_140693410_46 *v136;
    struct s_140693410_47 *v189;
    struct s_140693410_48 *v191;
    struct s_140693410_49 *v193;
    bool v197;
    uint8_t local_9d8[8];
    uint128_t local_9c8;
    uint8_t local_958[2064];
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a4[76];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_1492510d8;
    *(uint64_u *)&local_a4[12] = a2;
    *(uint64_u *)&local_c0[16] = a3;
    *(uint64_u *)&local_a4[52] = a1;
    *(uint64_u *)local_9d8 = 16;
    v2 = ((v1 << 3) + 15) & 0xfffffffffffffff0;
    local_9c8 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint64_u *)&local_958[32] = 0x8080808080808080;
    *(uint64_u *)&local_958[40] = 0x8080808080808080;
    *(uint64_u *)&local_958[176] = 0x8080808080808080;
    *(uint64_u *)&local_958[184] = 0x8080808080808080;
    *(uint64_u *)&local_958[320] = 0x8080808080808080;
    *(uint64_u *)&local_958[328] = 0x8080808080808080;
    *(uint64_u *)&local_958[464] = 0x8080808080808080;
    *(uint64_u *)&local_958[472] = 0x8080808080808080;
    *(uint64_u *)&local_958[608] = 0x8080808080808080;
    *(uint64_u *)&local_958[616] = 0x8080808080808080;
    *(uint64_u *)&local_958[752] = 0x8080808080808080;
    *(uint64_u *)&local_958[760] = 0x8080808080808080;
    *(uint64_u *)&local_958[896] = 0x8080808080808080;
    *(uint64_u *)&local_958[904] = 0x8080808080808080;
    *(uint64_u *)&local_958[1040] = 0x8080808080808080;
    *(uint64_u *)&local_958[1048] = 0x8080808080808080;
    *(uint64_u *)&local_958[1184] = 0x8080808080808080;
    *(uint64_u *)&local_958[1192] = 0x8080808080808080;
    *(uint64_u *)&local_958[1328] = 0x8080808080808080;
    *(uint64_u *)&local_958[1336] = 0x8080808080808080;
    *(uint64_u *)&local_958[1472] = 0x8080808080808080;
    *(uint64_u *)&local_958[1480] = 0x8080808080808080;
    *(uint64_u *)&local_958[1616] = 0x8080808080808080;
    *(uint64_u *)&local_958[1624] = 0x8080808080808080;
    *(uint64_u *)&local_958[1760] = 0x8080808080808080;
    *(uint64_u *)&local_958[1768] = 0x8080808080808080;
    *(uint64_u *)&local_958[1904] = 0x8080808080808080;
    *(uint64_u *)&local_958[1912] = 0x8080808080808080;
    *(uint64_u *)&local_958[2048] = 0x8080808080808080;
    *(uint64_u *)&local_958[2056] = 0x8080808080808080;
    __chkstk();
    v3 = (uint64_t)local_9d8 - v2;
    local_c8 = (uint64_t)&g_1492510c8;
    sub_145350ed0(&local_c8, ((struct s_145350ed0_1 *)(local_c0)));
    v4 = ((struct s_140006c10_32 *)(*(ptr_u *)local_c0));
    v5 = *(uint32_u *)&local_c0[8];
    if (__builtin_expect(!!(((v5 != -1) | (v4 != NULL)) == 1), 0)) {
        v6 = v5;
        v7 = 0;
        for (;;) {
            sub_144eaa740(v4->f0xc_32, v6, local_a4);
            v8 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_1492510c8)), *(uint32_u *)local_a4)));
            v9 = v7 + 1;
            *(uint64_u *)(v3 + ((uint64_t)v7 << 3)) = *(uint64_u *)v8;
            sub_144eaa760(((struct s_144eaa760_0 *)(local_c0)));
            v4 = ((struct s_140006c10_32 *)(*(ptr_u *)local_c0));
            v10 = *(uint32_u *)&local_c0[8];
            if (((v10 != -1) | (v4 != NULL)) != 0) {
                v6 = v10;
                v7 = v9;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_a4[40] = v9;
        *(uint64_u *)&local_a4[28] = v3;
        if (v7 != -1 && *(uint8_t *)*(uint64_u *)&local_a4[52] != 0) {
            v11 = *(uint32_u *)&local_a4[40];
            *(uint64_u *)&local_a4[60] = 0;
            *(uint64_u *)&local_a4[20] = v11;
            do {
                v12 = *(uint32_u *)(*(uint64_u *)&local_a4[52] + 32);
                if (v12 == 0) goto continue_b38;
                if (*(uint32_u *)(*(uint64_u *)(v3 + (*(uint64_u *)&local_a4[60] << 3)) + 48) == 0) goto continue_b38;
                v13 = *(uint64_u *)(*(uint64_u *)&local_a4[52] + 24);
                *(uint64_u *)&local_a4[68] = v13;
                *(uint64_u *)&local_a4[4] = v13 + ((uint64_t)v12 << 2);
                do {
                    v14 = ((struct s_140106fd0_42 *)(*(ptr_u *)(v3 + (*(uint64_u *)&local_a4[60] << 3))));
                    v15 = v14->f0x30_32;
                    if (v15 == 0) goto L_b37;
                    v16 = (void *)v14->f0x38_64;
                    v17 = v15 - 1;
                    v18 = *(uint32_u *)*(uint64_u *)&local_a4[68];
                    v19 = (uint8_t)v18 & 0x7f;
                    v20 = v18 >> 7;
                    for (;;) {
                        v21 = v20 & v17;
                        v22 = ((char *)(v16)) + (uint64_t)v21 * 400;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = ((char *)(v22)) + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != v18) goto continue_1406936c1;
                                v28 = (v21 << 4) | v27;
                                if (v28 == -1) goto L_b37;
                                v29 = (uint64_t)v16 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                                v30 = *(uint32_u *)(v29 + 28);
                                if (v30 == 0) goto L_b37;
                                v31 = *(uint64_u *)(v29 + 32);
                                *(uint64_u *)&local_a4[44] = v31 + ((uint64_t)v30 << 3);
                                for (;;) {
                                    v32 = *(uint64_u *)v31;
                                    v33 = (uint8_t)v32 & 0x7f;
                                    v34 = (uint32_t)v32 >> 7;
                                    v35 = *(uint32_u *)local_9d8;
                                    if (v35 == 0) {
                                        __trap("bp");
                                    }
                                    v36 = v35 - 1;
                                    for (;;) {
                                        v37 = v34 & v36;
                                        v38 = (uint64_t)&local_9c8 + (uint64_t)v37 * 144;
                                        v39 = *(uint128_t *)v38;
                                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v40 != 0) {
                                            v41 = (uint16_t)v40;
                                            do {
                                                if (*(uint64_u *)(v38 + ((uint64_t)ctz32(v41) << 3) + 16) == v32) goto continue_b36;
                                                v42 = (v41 - 1) & v41;
                                                v41 = v42;
                                            } while (v41 != 0);
                                        }
                                        v43 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                        if (v43 == 0) goto continue_140693790;
                                        v44 = *(uint32_u *)&local_9d8[4];
                                        if (v44 == v35 * 1392 / 100) break;
                                        v45 = ctz32(v43);
                                        v46 = v35 << 4;
                                        v47 = (v37 << 4) | v45;
                                        *(uint8_t *)(v38 + v45) = v33;
                                        *(uint32_u *)&local_9d8[4] = v44 + 1;
                                        if (v47 == v46) {
                                            v48 = v46;
                                        } else {
                                            v49 = v47;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v49 >> 4) * 144 + (v49 & 0xf)))) {
                                                    v48 = v49;
                                                    goto L_b35;
                                                }
                                                v50 = v49 + 1;
                                                v49 = v50;
                                            } while (v46 != v49);
                                            v48 = v46;
                                        }
                                    L_b35:
                                        *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 16) = v32;
                                        goto continue_b36;
                                    continue_140693790:
                                        v34 = v37 + 1;
                                    }
                                    __trap("bp");
                                continue_b36:
                                    v31 = v31 + 8;
                                    if (v31 == *(uint64_u *)&local_a4[44]) goto L_b37;
                                }
                            continue_1406936c1:
                                v51 = (v26 - 1) & v26;
                                v26 = v51;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                L_b37:
                    v3 = *(uint64_u *)&local_a4[28];
                    v52 = *(uint64_u *)&local_a4[68] + 4;
                    *(uint64_u *)&local_a4[68] = v52;
                } while (v52 != *(uint64_u *)&local_a4[4]);
            continue_b38:
                v53 = *(uint64_u *)&local_a4[60] + 1;
                *(uint64_u *)&local_a4[60] = v53;
            } while (v53 != *(uint64_u *)&local_a4[20]);
        }
        if (*(uint32_u *)&local_a4[40] != 0) {
            if (*(uint8_t *)(*(uint64_u *)&local_a4[52] + 1) != 0) {
                v54 = *(uint32_u *)&local_a4[40];
                *(uint64_u *)&local_a4[68] = 0;
                *(uint64_u *)&local_a4[60] = v54;
                do {
                    v55 = *(uint32_u *)(*(uint64_u *)&local_a4[52] + 16);
                    if (v55 != 0xf6a70676 && v55 != 0) {
                        v56 = ((struct s_140019090_34 *)(*(ptr_u *)(*(uint64_u *)&local_a4[28] + (*(uint64_u *)&local_a4[68] << 3))));
                        v57 = v56->f0x20_32;
                        if (v57 != 0) {
                            v58 = (void *)v56->f0x28_64;
                            v59 = v57 - 1;
                            v60 = (uint8_t)v55 & 0x7f;
                            v61 = v55 >> 7;
                            for (;;) {
                                v62 = v61 & v59;
                                v63 = ((char *)(v58)) + (uint64_t)v62 * 400;
                                v64 = *(uint128_t *)v63;
                                v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v65 != 0) {
                                    v66 = ((char *)(v63)) + 16;
                                    v67 = (uint16_t)v65;
                                    do {
                                        v68 = ctz32(v67);
                                        if (*(uint32_u *)(((char *)(v66)) + (uint64_t)v68 * 24) != v55) goto continue_140693a5b;
                                        v69 = (v62 << 4) | v68;
                                        if (v69 == -1) goto break_b72;
                                        v70 = (uint64_t)v58 + (uint64_t)(v69 >> 4) * 400 + (uint64_t)(v68 & 0xf) * 24;
                                        v71 = *(uint32_u *)(v70 + 28);
                                        if (v71 == 0) goto break_b72;
                                        v72 = *(uint64_u *)(v70 + 32);
                                        *(uint64_u *)&local_a4[44] = v72 + ((uint64_t)v71 << 3);
                                        for (;;) {
                                            v73 = *(uint64_u *)v72;
                                            v74 = (uint8_t)v73 & 0x7f;
                                            v75 = (uint32_t)v73 >> 7;
                                            v76 = *(uint32_u *)local_9d8;
                                            if (v76 == 0) {
                                                __trap("bp");
                                            }
                                            v77 = v76 - 1;
                                            for (;;) {
                                                v78 = v75 & v77;
                                                v79 = (uint64_t)&local_9c8 + (uint64_t)v78 * 144;
                                                v80 = *(uint128_t *)v79;
                                                v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v81 != 0) {
                                                    v82 = (uint16_t)v81;
                                                    do {
                                                        if (*(uint64_u *)(v79 + ((uint64_t)ctz32(v82) << 3) + 16) == v73) goto continue_b71;
                                                        v83 = (v82 - 1) & v82;
                                                        v82 = v83;
                                                    } while (v82 != 0);
                                                }
                                                v84 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                                if (v84 == 0) goto continue_140693b2b;
                                                v85 = *(uint32_u *)&local_9d8[4];
                                                if (v85 == v76 * 1392 / 100) break;
                                                v86 = ctz32(v84);
                                                v87 = v76 << 4;
                                                v88 = (v78 << 4) | v86;
                                                *(uint8_t *)(v79 + v86) = v74;
                                                *(uint32_u *)&local_9d8[4] = v85 + 1;
                                                if (v88 == v87) {
                                                    v89 = v87;
                                                } else {
                                                    v90 = v88;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v90 >> 4) * 144 + (v90 & 0xf)))) {
                                                            v89 = v90;
                                                            goto L_b70;
                                                        }
                                                        v91 = v90 + 1;
                                                        v90 = v91;
                                                    } while (v87 != v90);
                                                    v89 = v87;
                                                }
                                            L_b70:
                                                *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v89 >> 4) * 144 + ((uint64_t)(v89 & 0xf) << 3) + 16) = v73;
                                                goto continue_b71;
                                            continue_140693b2b:
                                                v75 = v78 + 1;
                                            }
                                            __trap("bp");
                                        continue_b71:
                                            v72 = v72 + 8;
                                            if (v72 == *(uint64_u *)&local_a4[44]) goto break_b72;
                                        }
                                    continue_140693a5b:
                                        v92 = (v67 - 1) & v67;
                                        v67 = v92;
                                    } while (v67 != 0);
                                }
                                if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
                                v61 = v62 + 1;
                            }
                        }
                    }
                break_b72:
                    v93 = ((struct s_1402276f0_1 *)(*(ptr_u *)(*(uint64_u *)&local_a4[28] + (*(uint64_u *)&local_a4[68] << 3))));
                    v94 = v93->f0x40_32;
                    if (v94 == 0) goto L_b100;
                    v95 = v94 - 1;
                    v96 = *(uint64_u *)(*(uint64_u *)&local_a4[52] + 8);
                    v97 = (void *)v93->f0x48_64;
                    v98 = (uint8_t)v96 & 0x7f;
                    v99 = (uint32_t)v96 >> 7;
                    for (;;) {
                        v100 = v99 & v95;
                        v101 = ((char *)(v97)) + (uint64_t)v100 * 400;
                        v102 = *(uint128_t *)v101;
                        v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v103 != 0) {
                            v104 = ((char *)(v101)) + 16;
                            v105 = (uint16_t)v103;
                            do {
                                v106 = ctz32(v105);
                                if (*(uint64_u *)(((char *)(v104)) + (uint64_t)v106 * 24) != v96) goto continue_140693d5e;
                                v107 = (v100 << 4) | v106;
                                if (v107 == -1) goto L_b100;
                                v108 = (uint64_t)v97 + (uint64_t)(v107 >> 4) * 400 + (uint64_t)(v106 & 0xf) * 24;
                                v109 = *(uint32_u *)(v108 + 28);
                                if (v109 == 0) goto L_b100;
                                v110 = *(uint64_u *)(v108 + 32);
                                *(uint64_u *)&local_a4[44] = v110 + ((uint64_t)v109 << 3);
                                for (;;) {
                                    v111 = *(uint64_u *)v110;
                                    v112 = (uint8_t)v111 & 0x7f;
                                    v113 = (uint32_t)v111 >> 7;
                                    v114 = *(uint32_u *)local_9d8;
                                    if (v114 == 0) {
                                        __trap("bp");
                                    }
                                    v115 = v114 - 1;
                                    for (;;) {
                                        v116 = v113 & v115;
                                        v117 = (uint64_t)&local_9c8 + (uint64_t)v116 * 144;
                                        v118 = *(uint128_t *)v117;
                                        v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16((uint128_t)v112, (uint128_t)v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v119 != 0) {
                                            v120 = (uint16_t)v119;
                                            do {
                                                if (*(uint64_u *)(v117 + ((uint64_t)ctz32(v120) << 3) + 16) == v111) goto continue_b99;
                                                v121 = (v120 - 1) & v120;
                                                v120 = v121;
                                            } while (v120 != 0);
                                        }
                                        v122 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                        if (v122 == 0) goto continue_140693e32;
                                        v123 = *(uint32_u *)&local_9d8[4];
                                        if (v123 == v114 * 1392 / 100) break;
                                        v124 = ctz32(v122);
                                        v125 = v114 << 4;
                                        v126 = (v116 << 4) | v124;
                                        *(uint8_t *)(v117 + v124) = v112;
                                        *(uint32_u *)&local_9d8[4] = v123 + 1;
                                        if (v126 == v125) {
                                            v127 = v125;
                                        } else {
                                            v128 = v126;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v128 >> 4) * 144 + (v128 & 0xf)))) {
                                                    v127 = v128;
                                                    goto L_b98;
                                                }
                                                v129 = v128 + 1;
                                                v128 = v129;
                                            } while (v125 != v128);
                                            v127 = v125;
                                        }
                                    L_b98:
                                        *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v127 >> 4) * 144 + ((uint64_t)(v127 & 0xf) << 3) + 16) = v111;
                                        goto continue_b99;
                                    continue_140693e32:
                                        v113 = v116 + 1;
                                    }
                                    __trap("bp");
                                continue_b99:
                                    v110 = v110 + 8;
                                    if (v110 == *(uint64_u *)&local_a4[44]) goto L_b100;
                                }
                            continue_140693d5e:
                                v130 = (v105 - 1) & v105;
                                v105 = v130;
                            } while (v105 != 0);
                        }
                        if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
                        v99 = v100 + 1;
                    }
                L_b100:
                    v131 = *(uint64_u *)&local_a4[68] + 1;
                    *(uint64_u *)&local_a4[68] = v131;
                } while (v131 != *(uint64_u *)&local_a4[60]);
            }
        }
        v132 = *(uint32_u *)&local_a4[40];
        v133 = *(ptr_u *)&local_a4[28];
        if (v132 != 0 && *(uint8_t *)(*(uint64_u *)&local_a4[52] + 2) != 0) {
            *(uint64_u *)&local_a4[60] = 0;
            *(uint64_u *)&local_a4[20] = v132;
            do {
                v134 = *(uint32_u *)(*(uint64_u *)&local_a4[52] + 48);
                if (v134 == 0) goto continue_b136;
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v133)) + (*(uint64_u *)&local_a4[60] << 3)) + 80) == 0) goto continue_b136;
                v135 = *(uint64_u *)(*(uint64_u *)&local_a4[52] + 40);
                *(uint64_u *)&local_a4[68] = v135;
                *(uint64_u *)&local_a4[4] = v135 + ((uint64_t)v134 << 3);
                do {
                    v136 = ((struct s_140117a50_0 *)(*(ptr_u *)(((char *)(v133)) + (*(uint64_u *)&local_a4[60] << 3))));
                    v137 = v136->f0x50_32;
                    if (v137 == 0) goto L_b135;
                    v138 = (void *)v136->f0x58_64;
                    v139 = v137 - 1;
                    v140 = *(uint64_u *)*(uint64_u *)&local_a4[68];
                    v141 = (uint8_t)v140 & 0x7f;
                    v142 = (uint32_t)v140 >> 7;
                    for (;;) {
                        v143 = v142 & v139;
                        v144 = ((char *)(v138)) + (uint64_t)v143 * 400;
                        v145 = *(uint128_t *)v144;
                        v146 = movemask8x16(v_eq8x16(v145, v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v146 != 0) {
                            v147 = ((char *)(v144)) + 16;
                            v148 = (uint16_t)v146;
                            do {
                                v149 = ctz32(v148);
                                if (*(uint64_u *)(((char *)(v147)) + (uint64_t)v149 * 24) != v140) goto continue_1406940fa;
                                v150 = (v143 << 4) | v149;
                                if (v150 == -1) goto L_b135;
                                v151 = (uint64_t)v138 + (uint64_t)(v150 >> 4) * 400 + (uint64_t)(v149 & 0xf) * 24;
                                v152 = *(uint32_u *)(v151 + 28);
                                if (v152 == 0) goto L_b135;
                                v153 = *(uint64_u *)(v151 + 32);
                                *(uint64_u *)&local_a4[44] = v153 + ((uint64_t)v152 << 3);
                                for (;;) {
                                    v154 = *(uint64_u *)v153;
                                    v155 = (uint8_t)v154 & 0x7f;
                                    v156 = (uint32_t)v154 >> 7;
                                    v157 = *(uint32_u *)local_9d8;
                                    if (v157 == 0) {
                                        __trap("bp");
                                    }
                                    v158 = v157 - 1;
                                    v159 = v156;
                                    for (;;) {
                                        v160 = v159 & v158;
                                        v161 = (uint64_t)&local_9c8 + (uint64_t)v160 * 144;
                                        v162 = *(uint128_t *)v161;
                                        v163 = movemask8x16(v_eq8x16(v162, v_shuffle8x16((uint128_t)v155, (uint128_t)v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v163 != 0) {
                                            v164 = (uint16_t)v163;
                                            do {
                                                if (*(uint64_u *)(v161 + ((uint64_t)ctz32(v164) << 3) + 16) == v154) goto continue_b134;
                                                v165 = (v164 - 1) & v164;
                                                v164 = v165;
                                            } while (v164 != 0);
                                        }
                                        v166 = movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0));
                                        if (v166 == 0) goto continue_1406941c9;
                                        v167 = *(uint32_u *)&local_9d8[4];
                                        if (v167 == v157 * 1392 / 100) break;
                                        v168 = ctz32(v166);
                                        v169 = v157 << 4;
                                        v170 = (v160 << 4) | v168;
                                        *(uint8_t *)(v161 + v168) = v155;
                                        *(uint32_u *)&local_9d8[4] = v167 + 1;
                                        if (v170 == v169) {
                                            v171 = v169;
                                        } else {
                                            v172 = v170;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v172 >> 4) * 144 + (v172 & 0xf)))) {
                                                    v171 = v172;
                                                    goto L_b133;
                                                }
                                                v173 = v172 + 1;
                                                v172 = v173;
                                            } while (v169 != v172);
                                            v171 = v169;
                                        }
                                    L_b133:
                                        *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v171 >> 4) * 144 + ((uint64_t)(v171 & 0xf) << 3) + 16) = v154;
                                        goto continue_b134;
                                    continue_1406941c9:
                                        v159 = v160 + 1;
                                    }
                                    __trap("bp");
                                continue_b134:
                                    v153 = v153 + 8;
                                    if (v153 == *(uint64_u *)&local_a4[44]) goto L_b135;
                                }
                            continue_1406940fa:
                                v174 = (v148 - 1) & v148;
                                v148 = v174;
                            } while (v148 != 0);
                        }
                        if (movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0)) != 0) break;
                        v142 = v143 + 1;
                    }
                L_b135:
                    v133 = *(ptr_u *)&local_a4[28];
                    v175 = *(uint64_u *)&local_a4[68] + 8;
                    *(uint64_u *)&local_a4[68] = v175;
                } while (v175 != *(uint64_u *)&local_a4[4]);
            continue_b136:
                v176 = *(uint64_u *)&local_a4[60] + 1;
                *(uint64_u *)&local_a4[60] = v176;
            } while (v176 != *(uint64_u *)&local_a4[20]);
        }
    }
    v177 = *(uint32_u *)local_9d8;
    v178 = v177 << 4;
    if (v178 == 0) {
        v179 = 0;
    } else {
        v179 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v179 >> 4) * 144 + (v179 & 0xf)))) break;
            v180 = v179 + 1;
            if (v178 == v180) {
                v179 = v178;
                break;
            }
            v179 = v180;
        }
    }
    v181 = (uint64_t)v178 * 9;
    v182 = (uint64_t)(v179 >> 4) * 144 + ((uint64_t)(v179 & 0xf) << 3);
    if (v182 == v181) {
        v183 = v177;
    } else {
        v184 = *(ptr_u *)&local_a4[12];
        *(uint64_u *)&local_a4[68] = v181 + 16;
        v185 = *(uint32_u *)v184;
        *(uint32_u *)&local_a4[44] = *(uint32_u *)*(uint64_u *)&local_c0[16];
        v186 = v182 + 16;
        do {
            v187 = *(uint64_u *)(local_958 + v186 - 112);
            v188 = ((uint64_t)(sub_140694620(v187, 1)));
            if ((uint8_t)sub_1455b56c0(((struct s_1455b56c0_0 *)(*(uint64_u *)&local_a4[52])), ((struct s_1455b56c0_1 *)(*(uint64_u *)v188))) != 0) {
                v189 = ((struct s_140005030_32 *)(*(ptr_u *)&local_a4[12]));
                v190 = v189->f0x4_32;
                if (v190 < v189->f0x0_32) {
                    v191 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_a4[12]));
                    v192 = (void *)v191->f0x8_64;
                    v191->f0x4_32 = v190 + 1;
                    *(uint64_u *)(((char *)(v192)) + ((uint64_t)v190 << 3)) = v188;
                    if (*(uint32_u *)&local_a4[44] == v185) {
                        v193 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_c0[16]));
                        v194 = v193->f0x4_32;
                        v195 = (void *)v193->f0x8_64;
                        v193->f0x4_32 = v194 + 1;
                        *(uint64_u *)(((char *)(v195)) + ((uint64_t)v194 << 3)) = v187;
                    }
                    if (v185 == 1) break;
                }
            }
            if (v179 == v178) {
                v196 = v178;
                goto continue_b158;
            }
            v196 = v179 + 1;
            for (;;) {
                v197 = v196 == v178;
                if (v196 >= v178) {
                    if (v197) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v196 >> 4) * 144 + (v196 & 0xf)))) goto continue_b158;
                v196 = v196 + 1;
            }
            v196 = v178;
        continue_b158:
            v186 = (uint64_t)(v196 >> 4) * 144 + ((uint64_t)(v196 & 0xf) << 3) + 16;
            v179 = v196;
        } while (v186 != *(uint64_u *)&local_a4[68]);
        v183 = *(uint32_u *)local_9d8;
    }
    if (v183 == 0) {
        return;
    }
    v198 = v183;
    v199 = (v198 << 4) + (v198 << 7);
    v200 = 0;
    do {
        v201 = (uint64_t)local_958 + v200;
        v202 = v201 - 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
            *(uint8_t *)v202 = 128;
        }
        v203 = v201 - 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
            *(uint8_t *)v203 = 128;
        }
        v204 = v201 - 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
            *(uint8_t *)v204 = 128;
        }
        v205 = v201 - 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
            *(uint8_t *)v205 = 128;
        }
        v206 = v201 - 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
            *(uint8_t *)v206 = 128;
        }
        v207 = v201 - 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
            *(uint8_t *)v207 = 128;
        }
        v208 = v201 - 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
            *(uint8_t *)v208 = 128;
        }
        v209 = v201 - 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
            *(uint8_t *)v209 = 128;
        }
        v210 = v201 - 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
            *(uint8_t *)v210 = 128;
        }
        v211 = v201 - 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
            *(uint8_t *)v211 = 128;
        }
        v212 = v201 - 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
            *(uint8_t *)v212 = 128;
        }
        v213 = v201 - 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
            *(uint8_t *)v213 = 128;
        }
        v214 = v201 - 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
            *(uint8_t *)v214 = 128;
        }
        v215 = v201 - 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
            *(uint8_t *)v215 = 128;
        }
        v216 = v201 - 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
            *(uint8_t *)v216 = 128;
        }
        v217 = v201 - 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
            *(uint8_t *)v217 = 128;
        }
        v200 = v200 + 144;
    } while (v199 != v200);
    return;
}

void *sub_140694620(uint64_t a1, uint8_t a2)
{
    struct s_140694620_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v11, v14, v16, v17, v18, v21, v22;
    uint128_t v4, v13;
    uint64_t v5, v19;
    struct s_140694620_33 *v6;
    void *v8, *v12, *v15, *v20;
    uint32_t local_64;
    uint8_t local_60[12];
    uint64_t local_50;

    local_50 = (uint64_t)&g_1492510c8;
    sub_145350ed0(&local_50, ((struct s_145350ed0_1 *)(local_60)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_60));
    v2 = *(uint32_u *)&local_60[8];
    if (((v1 == NULL) & (v2 == -1)) != 0) {
        return NULL;
    }
    v3 = (uint32_t)a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v5, &local_64);
        v6 = ((struct s_140026830_32 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_1492510c8)), local_64)));
        v7 = v6->f0x10_32;
        if (v7 == 0) goto L_b15;
        v8 = (void *)v6->f0x18_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 528;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (v17 << 5)) != a1) goto continue_14069470a;
                    v18 = (v11 << 4) | v17;
                    v19 = v18 != -1 ? ((v17 & 0xf) << 5) + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 528) + 16 : 0;
                    if (v18 == -1) goto L_b15;
                    v20 = (void *)(v19 + 8);
                    if (a2 == 0 && *(uint64_u *)v20 != 0) goto L_b15;
                    return v20;
                continue_14069470a:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b15:
        sub_144eaa760(((struct s_144eaa760_0 *)(local_60)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_60));
        v22 = *(uint32_u *)&local_60[8];
        v5 = v22;
    } while (((v22 == -1) & (v1 == NULL)) != 1);
    return NULL;
}

void *sub_1406947a0(struct s_1406947a0_0 *a1)
{
    struct s_1406947a0_32 *v1, *v2;
    struct s_1406947a0_33 *v3;
    uint64_t v4, v16;
    void *v5, *v13, *v17;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v14, v15;

    v1 = (struct s_1406947a0_32 *)a1->f0x340_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return NULL;
    }
    v2 = (struct s_1406947a0_32 *)a1->f0x340_64;
    v3 = (struct s_1406947a0_33 *)sub_144d9fa40(v2->f0x9c_32);
    if (v3 == NULL) {
        sub_142750af0(v2);
        v3 = (struct s_1406947a0_33 *)sub_144d9fa40(*(uint32_u *)(a1->f0x340_64 + 156));
        if (v3 == NULL) {
            return NULL;
        }
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v5 = ((char *)((void *)v3)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) goto L_140694857;
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v7 << 3) + 160);
    if (v13 != NULL) {
        return v13;
    }
L_140694857:
    sub_142bb3880(v3, 0x39958261, 0x5741de49);
    v14 = v3->f0x424_32;
    if (v14 == 0) {
    } else {
        v15 = v3->f0x420_32;
        if (v15 == 0 || (v3->f0x41c_32 == v14 && v15 == v3->f0x428_32)) {
        } else {
            sub_142bb3900(v3);
        }
    }
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v17 = ((char *)((void *)v3)) + v16;
    v18 = *(uint8_t *)(((char *)(v17)) + 24);
    if (v18 != 30) {
        v19 = v18;
        return *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 3) + 160);
    }
    v20 = *(uint8_t *)(((char *)(v17)) + 25);
    if (v20 != 30) {
        v19 = v20;
        return *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 3) + 160);
    }
    v21 = *(uint8_t *)(((char *)(v17)) + 26);
    if (v21 != 30) {
        v19 = v21;
    } else {
        v22 = *(uint8_t *)(((char *)(v17)) + 27);
        if (v22 != 30) {
            v19 = v22;
        } else {
            v23 = *(uint8_t *)(((char *)(v17)) + 28);
            if (v23 != 30) {
                v19 = v23;
            } else {
                v24 = *(uint8_t *)(((char *)(v17)) + 29);
                if (v24 == 30) {
                    return NULL;
                }
                v19 = v24;
            }
        }
    }
    return *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 3) + 160);
}

void sub_140694900(struct s_140694900_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v7, v8;
    uint64_t v2, v9;
    void *v3, *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_149251208 + ((a2 % *(uint32_u *)&g_149251210) << 2));
        if (v1 == -1) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)&g_1492511f8;
            v4 = v1;
            for (;;) {
                v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
                if (*(uint64_u *)v5 == a2) break;
                v6 = *(uint32_u *)(((char *)(v5)) + 12);
                if (v6 == -1) {
                    v2 = 0;
                    goto L_b13;
                }
                v4 = v6;
            }
            v7 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v7 == -1) {
                v2 = 0;
            } else {
                v8 = v7 & 0x3fffff;
                if (v8 != 0x3fffff) {
                    v9 = sub_14003b530(((struct class_146306520 *)(&g_149251178)), ((*(uint32_u *)&g_149251184 & 0x3f) << 22) | v8);
                    if (v9 == 0) {
                        v2 = 0;
                    } else {
                        v2 = *(uint64_u *)v9;
                    }
                } else {
                    v2 = 0;
                }
            }
        }
    L_b13:
        a1->f0x0_64 = v2;
        a1->f0x8_64 = 0;
    }
    return;
}

uint64_t class_1465b0ac0::sub_1406949c0()
{
    struct class_146640840 *v1;
    int64_t v2;
    float v3, v4, v6, v7, v8, v11;
    uint64_t v5;
    uint128_t v9, v12, v13;
    struct s_1406949c0_32 *v10;

    v1 = (struct class_146640840 *)this->f0x50_64;
    this->f0x68_32 = v1->f0x24_32;
    if (__builtin_expect(!!(this->f0x24_32 == 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct class_146640840 *)this->vt->vf19(this);
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf20)(this);
    v3 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))this->vt->vf21)(this);
    v4 = (float)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v5);
    v6 = v3 - v4;
    v7 = (float)(int64_t)(uint64_t)(uint32_t)v5;
    if (v6 >= 1e-6f) {
        v8 = (v7 - v4) / v6;
        v9 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    } else {
        v9 = insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v3 <= v7), 0, 32) & 0x3f800000;
    }
    v10 = (struct s_1406949c0_32 *)this->f0x58_64;
    if (v10 == NULL) {
        v1 = (struct class_146640840 *)this->f0x50_64;
        v11 = v1->f0x48_f32;
        if (!(v11 > 0.0f)) {
            return (uint64_t)v1;
        }
        v12 = ((float (*)(FD_ANYARGS))sub_145210d50)(v1->f0x4c_32, v9, 0.0, 1.0f, v1->f0x24_32, v11,   &v1);
    } else {
        v13 = ((uint128_t (*)(FD_ANYARGS))sub_14519d310)(v10->f0x14_32, v10->f0x18_64, v9,   &v1);
        v12 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 1e-12f), 0, 32), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32));
    }
    this->f0x68_32 = v12;
    return (uint64_t)v1;
}
