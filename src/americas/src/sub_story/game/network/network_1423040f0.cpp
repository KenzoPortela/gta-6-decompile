#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/system/system_140d2ed10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/scene/scene_14159b2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab960.h"
#include "americas/src/sub_story/game/script/script_14183c310.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/control/control_1422f05f0.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/control/control_1422f8640.h"
#include "americas/src/sub_story/game/network/network_1422f8780.h"
#include "americas/src/sub_story/game/network/network_1422f8a10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a466d0.h"
#include "americas/src/sub_story/game/animation/animation_142a50cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/streaming_142a75750.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_142a841f0.h"
#include "americas/src/sub_story/game/network/network_1440341b0.h"
#include "americas/src/sub_story/game/network/network_1440342f0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"

struct s_1423042e0_0 *sub_1423040f0(struct s_1423042e0_0 *a1, uint32_t a2)
{
    sub_1423042e0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120);
    }
    return a1;
}

uint64_t sub_142304120(struct s_142304120_0 *a1)
{
    struct s_142304120_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_142304120_32 *)a1->f0x68_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
            v6 = v5 == -1;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return v2;
}

uint64_t sub_142304190(struct s_142304190_0 *a1)
{
    struct s_142304190_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142304190_32 *)a1->f0x68_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}

int8_t sub_1423041f0(struct s_1423041f0_0 *a1)
{
    struct s_1423041f0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1423041f0_32 *)a1->f0x68_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_142304240(struct s_142304240_0 *a1)
{
    struct s_142304240_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142304240_32 *)a1->f0x68_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_142304290(struct s_142304290_0 *a1)
{
    struct s_142304290_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_142304290_32 *)a1->f0x68_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_1423042e0(struct s_1423042e0_0 *a1)
{
    struct s_1423042e0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1423042e0_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1423042e0_32 *)a1->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1423042e0_33 *)a1->f0x70_64;
            local_38 = *(uint128_u *)&a1->f0x68_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1423042e0_33 *)a1->f0x70_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    return;
}

struct class_1461a4e70 *class_1461a4e70::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461a4e70_vtbl *)((void *)&g_1461a4e70));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1423043e0(uint64_t a1, uint64_t a2, struct s_14159b340_0 *a3)
{
    sub_14159b340(a3); return;
}

struct s_144036410_0 *sub_1423043f0(struct s_144036410_0 *a1, uint32_t a2)
{
    sub_144036410(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

uint64_t sub_142304420(struct s_142304420_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x20_64)), a2)));
}

uint64_t class_1461b0b40::vf1()
{
    return sub_142304450(((struct class_1461aae90 *)(((char *)((void *)this)) + 16)));
}

uint64_t sub_142304450(struct s_142304450_0 *a1)
{
    struct class_1461af6d0 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_1423044a0(a1);
    v1 = (struct class_1461af6d0 *)a1->f0x4c8_64;
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    if (a1->f0x4c2_16 != 0) {
        v3 = a1->f0x4b8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return ((struct class_1461aad00 *)((struct class_1461aad00 *)a1))->ctor_2();
}

void sub_1423044a0(struct s_1423044a0_0 *a1)
{
    struct class_1461af6d0 *v1;
    uint16_t v2;
    struct s_1423044a0_32 *v3;
    uint32_t v4, v7, v9, v11;
    uint64_t v5, v6, v13;
    struct s_1423044a0_33 *v8;
    struct s_1423044a0_34 *v10;
    int32_t v12;

    sub_1457cd7d0(((struct class_1461aad00 *)(a1)), 0);
    v1 = (struct class_1461af6d0 *)a1->f0x4c8_64;
    for (;;) {
        v2 = v1->f0x20_16;
        if (v2 == 0) break;
        v3 = ((struct class_1461af6d0 *)(*(ptr_u *)v1->f0x18_64));
        if (v3 == NULL) continue;
        v4 = (uint32_t)v2 - 1;
        if (v2 != 1) {
            v5 = 0;
            do {
                v6 = v1->f0x18_64 + (v5 << 3);
                *(uint64_u *)v6 = *(uint64_u *)(v6 + 8);
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        v1->f0x20_16 = v4;
        v1->vt->vf3(v1, v3);
        v3->f0x10_64 = 0;
        v7 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    if (a1->f0x4c0_16 != 0) {
        v8 = ((struct s_1423044a0_33 *)(((char *)((void *)a1)) + 1200));
        v9 = 0;
        do {
            v10 = ((struct s_1423044a0_34 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v9 << 4) + 8)));
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
            v12 = v9 + 1;
            if (v12 < v8->f0x10_16) {
                v9 = v12;
            } else {
                v9 = 0;
                v8 = NULL;
            }
        } while (((v8 != NULL) | (v9 != 0)) != 0);
    }
    v13 = a1->f0x4b8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x4b8_64 = 0;
    a1->f0x4c0_32 = 0;
    a1->f0x4b0_8 = 1;
    return;
}

struct class_146625350 *sub_1423045a0(void *a1, uint32_t a2)
{
    struct class_146625350 *v1;
    void *v2, *v3, *v4, *v6;
    uint16_t v5;
    struct s_1423045a0_32 *v7;
    uint32_t v8, v11;
    uint64_t v9, v10;

    v1 = ((struct class_146625350 *)(((char *)(a1)) - 48));
    v1->vt = ((struct class_146625350_vtbl *)((void *)&g_146625320));
    v2 = ((char *)(a1)) - 8;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    *(uint64_u *)v2 = 0;
    for (;;) {
        v4 = ((char *)(a1)) - 16;
        v5 = *(uint16_u *)v4;
        if (v5 == 0) break;
        v6 = ((char *)(a1)) - 24;
        v7 = ((struct s_140705c60_3 *)(*(ptr_u *)*(uint64_u *)v6));
        if (v7 == NULL) continue;
        v8 = (uint32_t)v5 - 1;
        if (v5 != 1) {
            v9 = 0;
            do {
                v10 = *(uint64_u *)v6 + (v9 << 3);
                *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        *(uint16_u *)v4 = v8;
        v1->vt->vf3(v1, v7);
        v7->f0x10_64 = 0;
        v11 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    ((struct class_146625350 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    return v1;
}

int8_t sub_142304670(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f8950(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f8780(__noarg, &local_18);
    }
    return v2;
}

void *sub_1423046b0(uint64_t a1, void *a2)
{
    sub_1422f8950(a2);
    return a2;
}

void *sub_1423046d0(uint64_t a1, void *a2)
{
    sub_1422f87b0(__noarg, a2);
    return a2;
}

struct class_1461af6d0 *class_1461af6d0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint16_t v2;
    struct s_1423046f0_32 *v3;
    uint32_t v4, v7;
    uint64_t v5, v6;

    this->vt = ((struct class_1461af6d0_vtbl *)((void *)&g_146625320));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x28_64 = 0;
    for (;;) {
        v2 = this->f0x20_16;
        if (v2 == 0) break;
        v3 = ((struct s_140705c60_3 *)(*(ptr_u *)this->f0x18_64));
        if (v3 == NULL) continue;
        v4 = (uint32_t)v2 - 1;
        if (v2 != 1) {
            v5 = 0;
            do {
                v6 = this->f0x18_64 + (v5 << 3);
                *(uint64_u *)v6 = *(uint64_u *)(v6 + 8);
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        this->f0x20_16 = v4;
        this->vt->vf3(this);
        v3->f0x10_64 = 0;
        v7 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146625350 *)((struct class_146625350 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t sub_1423047b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461aae90 *)((struct class_1461aae90 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

int8_t sub_1423047c0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14193d060(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f48d0(__noarg, &local_18);
    }
    return v2;
}

void *sub_142304800(uint64_t a1, void *a2)
{
    sub_14193d060(a2);
    return a2;
}

void sub_142304820(struct s_142304820_0 *a1, struct s_142304820_1 *a2)
{
    sub_142304840(((struct s_140067900_33 *)(a1->f0x4b0_64)), a2->f0x0_64, a2->f0x8_64); return;
}

void sub_142304840(struct s_142304840_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v2, v6;
    uint64_t v3, v4, v5, v7, v8, v9;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = v1;
        v3 = 0;
        for (;;) {
            v4 = v2;
            for (;;) {
                if (v3 >= v4) goto continue_b15;
                v5 = *(uint64_u *)(a1->f0x18_64 + (v3 << 3));
                if (v5 != 0) break;
            continue_b15:
                v3 = v3 + 1;
                if (v3 >= v1) {
                    return;
                }
            }
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)a3))(v5 + 48, v4)   == 1) break;
            v3 = v3 + 1;
            if (v3 >= v1) break;
            v2 = a1->f0x20_16;
        }
    } else {
        v6 = v1;
        v7 = 0;
        for (;;) {
            v8 = v6;
            for (;;) {
                if (v7 >= v8) goto continue_b5;
                v9 = *(uint64_u *)(a1->f0x18_64 + (v7 << 3));
                if (v9 != 0) break;
            continue_b5:
                v7 = v7 + 1;
                if (v7 >= v1) {
                    return;
                }
            }
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)a3))(a2, v9 + 48, a3, v8)   == 1) break;
            v7 = v7 + 1;
            if (v7 >= v1) break;
            v6 = a1->f0x20_16;
        }
    }
    return;
}

struct class_1461aae90 *class_1461aae90::deleting_dtor(uint32_t a2)
{
    sub_142304450(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int32_t class_1461aae90::vf13(struct s_140045f20_0 *a2, struct s_140007b80_0 *a3, struct s_1403873b0_32 *a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    uint32_t v9;
    uint32_t local_2c;

    sub_141541560(this->f0x4a8_32, &local_2c, ((void *)(a2->f0x0_64)), a2->f0x8_64);
    v1 = sub_141a2c290(this, local_2c, a3);
    if ((uint32_t)v1 == 3) {
        return v1;
    }
    v2 = ((char *)((void *)a4)) + 16;
    v3 = a2->f0x8_64;
    a4->f0xd0_32 = 0;
    a4->f0x0_64 = (uint64_t)v2;
    a4->f0x8_64 = 0;
    v4 = a2->f0x8_64;
    v5 = v3 - 1;
    v6 = v4 < v5 ? v4 : v5;
    if (v6 == 0) {
        return v1;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v7 << 2) + 16);
        if (v9 != 0) {
            a4->f0xd0_32 = v8 + 1;
            *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)v8 << 2) + 16) = v9;
            v8 = (int32_t)a4->f0xd0_32;
            a4->f0x0_64 = (uint64_t)v2;
            a4->f0x8_64 = v8;
        }
        v7 = v7 + 1;
    } while (v6 != v7);
    return v1;
}

struct class_1461aafe0 *class_1461aafe0::vf0(uint32_t a2)
{
    sub_142304b00(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1461aafe0::vf1()
{
    struct s_142304a30_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;

    v1 = (struct s_142304a30_32 *)this->f0x8_64;
    v2 = v1->f0x8_64;
    v3 = sub_144de8620();
    if (v3 != v2) {
        VCALL(v1, 7)(v1);
        v4 = sub_144de8620();
        v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
        v6 = v5 == -1;
        v3 = v6 ? 0xffffffffffffffff : v5;
    }
    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    return v3;
}

void class_1461aafe0::vf2()
{
    struct s_142304a80_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_142304a80_32 *)this->f0x8_64;
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v2 != 1) {
        return;
    }
    v3 = sub_144de8620();
    v4 = atomic_cas64((uint64_t)&v1->f0x8_64, v3, 0xffffffffffffffff);
    VCALL(v1, 8)(v1); return;
}

int8_t class_1461aafe0::vf3()
{
    return *(uint64_u *)(this->f0x8_64 + 8) != -1;
}

int8_t class_1461aafe0::vf4()
{
    struct s_142304ad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142304ad0_32 *)this->f0x8_64;
    v2 = sub_144de8620();
    return v2 == v1->f0x8_64;
}

uint64_t class_1461aafe0::vf6()
{
    return *(uint64_u *)(this->f0x8_64 + 8);
}

uint128_t sub_142304b00(struct s_142304b00_0 *a1)
{
    struct s_142304b00_32 *v1;
    uint32_t v2, v3;

    sub_142304b50(a1);
    v1 = (struct s_142304b00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return 0;
}

void sub_142304b50(struct s_142304b50_0 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)&a1->f0x8_64;
    sub_142304b80(&local_18);
    sub_142304bc0(((struct s_14225b870_32 *)(a1->f0x8_64))); return;
}

void sub_142304b80(void *a1)
{
    struct s_1457cdc30_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_18;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        v2 = *(uint128_t *)a1;
        local_18 = v2;
        if ((uint64_t)(v2 >> 64) != 0) {
            v3 = (uint64_t)(v2 >> 64) + 8;
            v4 = atomic_add32(v3, 1);
        }
        sub_1422f3700(v1, ((struct s_1422f3700_1 *)(&local_18)));
    }
    return;
}

void sub_142304bc0(struct s_142304bc0_0 *a1)
{
    uint8_t local_1c[4];

    sub_14193d060(local_1c);
    sub_1423044a0(((struct class_1461aae90 *)(((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x18_64, 2))(((char *)((void *)a1)) + 24, local_1c)   != 0 ? (uint64_t)a1 : 0)));
    return;
}

void class_1461a8dd0::ctor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v33, *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65,
        *v67, *v85, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v106;
    uint32_t v2, v21, v23, v27, v29, v34, v70, v79, v81, v86;
    uint64_t v3, v4, v22, v26, v28, v32, v35, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58,
        v60, v62, v64, v66, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v80, v84, v87, v88, v105,
        v107, v108, v110, v112, v114;
    struct s_142304c00_32 *v24, *v25;
    struct s_142304c00_33 *v30, *v31;
    struct s_142304c00_35 *v82, *v83;
    struct s_1458fb770_0 *v109;
    int32_t v111, v113, v115;
    struct s_142304c00_34 *v116;
    uint16_t v117;
    uint64_t local_40;

    this->vt = ((struct class_1461a8dd0_vtbl *)((void *)&g_1461a8dd0));
    v1 = (void *)this->f0x2558_64;
    v2 = this->f0x2550_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
        v1 = (void *)this->f0x2558_64;
    }
    this->f0x2554_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_40);
    this->f0x2558_64 = 0;
    this->f0x2550_32 = 0;
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    this->f0x2558_64 = 0;
    v21 = this->f0x2510_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_142304c00_32 *)(*(ptr_u *)(this->f0x2508_64 + (v22 << 3))));
            if (v24 == NULL) goto continue_b43;
            do {
                v25 = (struct s_142304c00_32 *)v24->f0x10_64;
                sub_144fc9930(&local_40, 0);
                sub_144d9c130(((uint64_t)(v24)));
                sub_144fd9d80(local_40);
                v24 = v25;
            } while (v24 != NULL);
            v23 = this->f0x2510_32;
        continue_b43:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = this->f0x2508_64;
    sub_144fc9930(&local_40, 0);
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    sub_144fd9d80(local_40);
    this->f0x2508_64 = 0;
    this->f0x2518_32 = 0;
    this->f0x2510_32 = 0;
    v27 = this->f0x24f8_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_142304c00_33 *)(*(ptr_u *)(this->f0x24f0_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b51;
            do {
                v31 = (struct s_142304c00_33 *)v30->f0x10_64;
                sub_144fc9930(&local_40, 0);
                sub_144d9c130(((uint64_t)(v30)));
                sub_144fd9d80(local_40);
                v30 = v31;
            } while (v30 != NULL);
            v29 = this->f0x24f8_32;
        continue_b51:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = this->f0x24f0_64;
    sub_144fc9930(&local_40, 0);
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    sub_144fd9d80(local_40);
    this->f0x24f0_64 = 0;
    this->f0x2500_32 = 0;
    this->f0x24f8_32 = 0;
    sub_1423042e0(((struct s_1423042e0_0 *)(((char *)((void *)this)) + 9312)));
    v33 = (void *)this->f0x2430_64;
    v34 = this->f0x2428_32;
    if (v34 != 0) {
        v35 = (uint64_t)v34 * 2320;
        v36 = 0;
        do {
            v37 = ((char *)(v33)) + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                v38 = *(uint64_u *)(((char *)(v37)) + 152);
                if (v38 != 0) {
                    ((fn_t)v38)(((uint64_t)v37 + 71) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 24)));
            }
            v39 = ((char *)(v37)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                v40 = *(uint64_u *)(((char *)(v37)) + 296);
                if (v40 != 0) {
                    ((fn_t)v40)(((uint64_t)v37 + 215) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 168)));
            }
            v41 = ((char *)(v37)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                v42 = *(uint64_u *)(((char *)(v37)) + 440);
                if (v42 != 0) {
                    ((fn_t)v42)(((uint64_t)v37 + 359) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 312)));
            }
            v43 = ((char *)(v37)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                v44 = *(uint64_u *)(((char *)(v37)) + 584);
                if (v44 != 0) {
                    ((fn_t)v44)(((uint64_t)v37 + 503) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 456)));
            }
            v45 = ((char *)(v37)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                v46 = *(uint64_u *)(((char *)(v37)) + 728);
                if (v46 != 0) {
                    ((fn_t)v46)(((uint64_t)v37 + 647) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 600)));
            }
            v47 = ((char *)(v37)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                v48 = *(uint64_u *)(((char *)(v37)) + 872);
                if (v48 != 0) {
                    ((fn_t)v48)(((uint64_t)v37 + 791) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 744)));
            }
            v49 = ((char *)(v37)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                v50 = *(uint64_u *)(((char *)(v37)) + 1016);
                if (v50 != 0) {
                    ((fn_t)v50)(((uint64_t)v37 + 935) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 888)));
            }
            v51 = ((char *)(v37)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                v52 = *(uint64_u *)(((char *)(v37)) + 1160);
                if (v52 != 0) {
                    ((fn_t)v52)(((uint64_t)v37 + 1079) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1032)));
            }
            v53 = ((char *)(v37)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                v54 = *(uint64_u *)(((char *)(v37)) + 1304);
                if (v54 != 0) {
                    ((fn_t)v54)(((uint64_t)v37 + 1223) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1176)));
            }
            v55 = ((char *)(v37)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                v56 = *(uint64_u *)(((char *)(v37)) + 1448);
                if (v56 != 0) {
                    ((fn_t)v56)(((uint64_t)v37 + 1367) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1320)));
            }
            v57 = ((char *)(v37)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                v58 = *(uint64_u *)(((char *)(v37)) + 1592);
                if (v58 != 0) {
                    ((fn_t)v58)(((uint64_t)v37 + 1511) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1464)));
            }
            v59 = ((char *)(v37)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                v60 = *(uint64_u *)(((char *)(v37)) + 1736);
                if (v60 != 0) {
                    ((fn_t)v60)(((uint64_t)v37 + 1655) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1608)));
            }
            v61 = ((char *)(v37)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                v62 = *(uint64_u *)(((char *)(v37)) + 1880);
                if (v62 != 0) {
                    ((fn_t)v62)(((uint64_t)v37 + 1799) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1752)));
            }
            v63 = ((char *)(v37)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                v64 = *(uint64_u *)(((char *)(v37)) + 2024);
                if (v64 != 0) {
                    ((fn_t)v64)(((uint64_t)v37 + 1943) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 1896)));
            }
            v65 = ((char *)(v37)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                v66 = *(uint64_u *)(((char *)(v37)) + 2168);
                if (v66 != 0) {
                    ((fn_t)v66)(((uint64_t)v37 + 2087) & 0xfffffffffffffff0);
                }
                sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 2040)));
            }
            v67 = ((char *)(v37)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b120;
            *(uint8_t *)v67 = 128;
            v68 = *(uint64_u *)(((char *)(v37)) + 2312);
            if (v68 != 0) {
                ((fn_t)v68)(((uint64_t)v37 + 2231) & 0xfffffffffffffff0);
            }
            sub_140d95680(((struct s_140d95680_0 *)(((char *)(v37)) + 2184)));
        continue_b120:
            v36 = v36 + 2320;
        } while (v35 != v36);
        v33 = (void *)this->f0x2430_64;
    }
    this->f0x242c_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    sub_144fd9d80(local_40);
    this->f0x2430_64 = 0;
    this->f0x2428_32 = 0;
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    this->f0x2430_64 = 0;
    this->f0x23e0_64 = (uint64_t)&g_1461a4e70;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 9192)));
    v69 = this->f0x23f0_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    this->f0x23f0_64 = 0;
    for (;;) {
        v70 = this->f0x23d8_16;
        for (;;) {
            if ((uint16_t)v70 == 0) {
                v71 = this->f0x23d0_64;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                this->f0x23d0_64 = 0;
                this->f0x23d8_32 = 0;
                this->f0x23c8_8 = 1;
                sub_1440433c0(((struct s_1440433c0_0 *)(((char *)((void *)this)) + 8296)));
                this->f0x2050_64 = (uint64_t)&g_1461a4e70;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8280)));
                v72 = this->f0x2060_64;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                this->f0x2060_64 = 0;
                ((struct class_14630eb80 *)((struct class_14630eb80 *)((uint64_t)this + 7680)))->dtor();
                sub_142a75750(((struct s_142a75750_0 *)(((char *)((void *)this)) + 7296)));
                this->f0x1c60_64 = (uint64_t)&g_1461a4e70;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 7272)));
                v73 = this->f0x1c70_64;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                this->f0x1c70_64 = 0;
                this->f0x1c20_64 = (uint64_t)&g_14630d860;
                ((struct class_14630e650 *)((struct class_14630e650 *)((uint64_t)this + 5568)))->dtor();
                sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 5496)));
                v74 = this->f0x1580_64;
                sub_144fc9930(&local_40, 0);
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                sub_144fd9d80(local_40);
                this->f0x1580_64 = 0;
                sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 5480)));
                v75 = this->f0x1570_64;
                sub_144fc9930(&local_40, 0);
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                sub_144fd9d80(local_40);
                this->f0x1570_64 = 0;
                sub_140248780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 5464)));
                v76 = this->f0x1560_64;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                this->f0x1560_64 = 0;
                if (this->f0x1552_16 != 0) {
                    v77 = this->f0x1548_64;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                }
                if (this->f0x1542_16 != 0) {
                    v78 = this->f0x1538_64;
                    if (v78 != 0) {
                        sub_144d9c130(v78);
                    }
                }
                v79 = this->f0x1528_32;
                if (v79 != 0) {
                    v80 = 0;
                    v81 = v79;
                    do {
                        v82 = ((struct s_142304c00_35 *)(*(ptr_u *)(this->f0x1520_64 + (v80 << 3))));
                        if (v82 != NULL) {
                            do {
                                v83 = (struct s_142304c00_35 *)v82->f0x58_64;
                                sub_14011a030(((struct s_14011a030_0 *)(((char *)((void *)v82)) + 8)));
                                if (v82->f0x3a_16 != 0) {
                                    v84 = v82->f0x30_64;
                                    if (v84 != 0) {
                                        sub_144d9c130(v84);
                                    }
                                }
                                v85 = (void *)v82->f0x10_64;
                                v86 = v82->f0x8_32;
                                if (v86 != 0) {
                                    v87 = (uint64_t)v86 * 464;
                                    v88 = 0;
                                    do {
                                        v89 = ((char *)(v85)) + v88;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                            *(uint8_t *)v89 = 128;
                                        }
                                        v90 = ((char *)(v89)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                            *(uint8_t *)v90 = 128;
                                        }
                                        v91 = ((char *)(v89)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                            *(uint8_t *)v91 = 128;
                                        }
                                        v92 = ((char *)(v89)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                            *(uint8_t *)v92 = 128;
                                        }
                                        v93 = ((char *)(v89)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                            *(uint8_t *)v93 = 128;
                                        }
                                        v94 = ((char *)(v89)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                            *(uint8_t *)v94 = 128;
                                        }
                                        v95 = ((char *)(v89)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                            *(uint8_t *)v95 = 128;
                                        }
                                        v96 = ((char *)(v89)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                            *(uint8_t *)v96 = 128;
                                        }
                                        v97 = ((char *)(v89)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                            *(uint8_t *)v97 = 128;
                                        }
                                        v98 = ((char *)(v89)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                            *(uint8_t *)v98 = 128;
                                        }
                                        v99 = ((char *)(v89)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                            *(uint8_t *)v99 = 128;
                                        }
                                        v100 = ((char *)(v89)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                            *(uint8_t *)v100 = 128;
                                        }
                                        v101 = ((char *)(v89)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                            *(uint8_t *)v101 = 128;
                                        }
                                        v102 = ((char *)(v89)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                            *(uint8_t *)v102 = 128;
                                        }
                                        v103 = ((char *)(v89)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                            *(uint8_t *)v103 = 128;
                                        }
                                        v104 = ((char *)(v89)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                            *(uint8_t *)v104 = 128;
                                        }
                                        v88 = v88 + 464;
                                    } while (v87 != v88);
                                    v85 = (void *)v82->f0x10_64;
                                }
                                v82->f0xc_32 = 0;
                                sub_144fc9930(&local_40, 0);
                                if (v85 != NULL) {
                                    sub_144d9c130(((uint64_t)(v85)));
                                }
                                sub_144fd9d80(local_40);
                                v82->f0x10_64 = 0;
                                v82->f0x8_32 = 0;
                                sub_144fc9930(&local_40, 0);
                                sub_144fd9d80(local_40);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 96);
                                v82 = v83;
                            } while (v82 != NULL);
                            v81 = this->f0x1528_32;
                        }
                        v80 = v80 + 1;
                    } while (v80 < v81);
                }
                v105 = this->f0x1520_64;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                this->f0x1520_64 = 0;
                v106 = ((char *)((void *)this)) + 5312;
                this->f0x1530_32 = 0;
                this->f0x1528_32 = 0;
                if (this->f0x151a_16 != 0) {
                    v107 = this->f0x1510_64;
                    if (v107 != 0) {
                        sub_144d9c130(v107);
                    }
                }
                sub_142a466e0(((struct s_142a466e0_0 *)(v106)));
                sub_142a5a100(((struct s_142a5a100_0 *)(((char *)((void *)this)) + 4672)));
                sub_144036410(((struct s_144036410_0 *)(((char *)((void *)this)) + 176)));
                sub_142304b00(((struct class_1461aafe0 *)(((char *)((void *)this)) + 144)));
                sub_142305830(((struct s_142305830_0 *)(((char *)((void *)this)) + 88)));
                if (this->f0x8a_16 != 0) {
                    v108 = this->f0x80_64;
                    if (v108 != 0) {
                        sub_144d9c130(v108);
                    }
                }
                sub_1440341b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
                v109 = (struct s_1458fb770_0 *)this->f0x30_64;
                if (__builtin_expect(!!(v109 != NULL), 0)) {
                    sub_1458fb770(v109, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 16)));
                }
                return;
            }
            v110 = this->f0x23d0_64 + 8;
            if (*(uint64_u *)v110 != 0) {
                *(uint64_u *)v110 = 0;
            }
            if (this->f0x23c8_8 != 1) break;
            if ((uint16_t)v70 < 2) {
                v70 = (uint32_t)(uint16_t)v70 - 1;
            } else {
                v111 = 0;
                v112 = 16;
                do {
                    v113 = v111 + 1;
                    v114 = this->f0x23d0_64 + v112;
                    *(uint128_u *)(v114 - 16) = *(uint128_u *)v114;
                    v115 = (uint32_t)this->f0x23d8_16 - 1;
                    v111 = v113;
                    v112 = v112 + 16;
                } while (v115 > v111);
                v70 = v115;
            }
            this->f0x23d8_16 = v70;
        }
        v116 = (struct s_142304c00_34 *)this->f0x23d0_64;
        v117 = v70 - 1;
        this->f0x23d8_16 = v117;
        *(uint128_u *)v116 = *(uint128_u *)(((char *)((void *)v116)) + ((uint32_t)v117 << 4));
    }
}

void sub_142305830(struct s_142305830_0 *a1)
{
    uint16_t v1;
    struct s_142305830_32 *v2, *v10;
    uint64_t v3, v4, v7, v8, v9, v11, v12, v14;
    void *v5, *v13;
    int32_t v6;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x30_16;
    if (v1 != 0) {
        if (a1->f0x20_8 != 1) {
            v2 = (struct s_142305830_32 *)a1->f0x28_64;
            v3 = v2->f0x8_64;
            v4 = (uint32_t)v1 << 4;
            do {
                if (v3 != 0) {
                    v2->f0x8_64 = 0;
                    v2 = (struct s_142305830_32 *)a1->f0x28_64;
                }
                v5 = ((char *)((void *)v2)) + v4;
                v2->f0x0_32 = *(uint32_u *)(((char *)(v5)) - 16);
                v3 = *(uint64_u *)(((char *)(v5)) - 8);
                v2->f0x8_64 = v3;
                v4 = v4 - 16;
            } while (v4 != 0);
        } else {
            v6 = (uint32_t)v1 - 1;
            v7 = v1;
            for (;;) {
                v8 = v6 + (uint64_t)(v6 == 0);
                v9 = a1->f0x28_64 + 8;
                if (*(uint64_u *)v9 != 0) {
                    *(uint64_u *)v9 = 0;
                }
                if ((uint16_t)v7 < 2) break;
                v10 = (struct s_142305830_32 *)a1->f0x28_64;
                v11 = v8 << 4;
                v12 = 0;
                do {
                    v13 = ((char *)((void *)v10)) + v12;
                    *(uint32_u *)v13 = *(uint32_u *)(((char *)(v13)) + 16);
                    *(uint64_u *)(((char *)(v13)) + 8) = *(uint64_u *)(((char *)(v13)) + 24);
                    v12 = v12 + 16;
                } while (v11 != v12);
                if ((uint16_t)v7 == 1) break;
                v6 = v6 - 1;
                v7 = (uint32_t)(v7 - 1);
            }
        }
        a1->f0x30_16 = 0;
    }
    v14 = a1->f0x28_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

struct class_14630d860 *class_14630d860::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630d860_vtbl *)((void *)&g_14630d860));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_142305950(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 64))(&g_147455f40);
    sub_142305990();
    sub_1440393d0(((struct s_1440393d0_0 *)(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40)))); return;
}

void sub_142305990(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 272))(&g_147455f40);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f91e8));
    *(uint64_u *)&g_1474f9268 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    *(uint64_u *)&g_1474f91e8 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
    *(uint64_u *)&g_1474f9070 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_147bc7e48 = 0;
    return;
}

void sub_142305a60(void *a1, struct s_142305a70_1 *a2)
{
    sub_142305a70(((struct s_142305a70_0 *)(*(uint64_u *)a1)), a2); return;
}

void sub_142305a70(struct s_142305a70_0 *a1, struct s_142305a70_1 *a2)
{
    struct s_140c75480_0 *v1;
    int32_t v2, v11, v18;
    void *v3, *v8, *v14, *v21;
    uint64_t v4, v7, v15;
    struct s_142305a70_32 *v5;
    uint32_t v6, v13, v17, v20;
    struct s_142305a70_34 *v9, *v10;
    int64_t v12, v19;
    struct s_142305a70_33 *v16;
    struct s_142305a70_35 *v22, *v23;
    uint64_t local_28;

    v1 = ((struct s_140c75480_0 *)(((char *)((void *)a1)) + 9504));
    sub_140c75480(v1);
    v2 = a1->f0x24f8_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x24f0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142305a70_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v2 == v4) goto L_b14;
        }
        v6 = a2->f0x8_32;
        do {
            if (v5->f0x8_32 == v6) {
                v7 = v5->f0x0_64;
                v8 = ((char *)(v3)) + ((v7 % v2) << 3);
                v9 = ((struct s_142305a70_34 *)(*(ptr_u *)v8));
                if (v9 == NULL) {
                    sub_144e9b630(v1);
                    return;
                }
                if (v7 != v9->f0x0_64) {
                    for (;;) {
                        v10 = (struct s_142305a70_34 *)v9->f0x10_64;
                        if (v10 == NULL) {
                            sub_144e9b630(v1);
                            return;
                        }
                        if (v7 != v10->f0x0_64) {
                            v9 = v10;
                        } else {
                            break;
                        }
                    }
                    v8 = ((char *)((void *)v9)) + 16;
                    v9 = v10;
                }
                *(uint64_u *)v8 = v9->f0x10_64;
                sub_144fc9930(&local_28, 0);
                sub_144d9c130(((uint64_t)(v9)));
                sub_144fd9d80(local_28);
                a1->f0x2500_32 = a1->f0x2500_32 - 1;
                sub_144e9b630(v1);
                return;
            }
            v5 = (struct s_142305a70_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v11 = v4 + 1;
            if (v11 >= v2) continue;
            v12 = (int64_t)v11 + 1;
            for (;;) {
                v5 = ((struct s_142305a70_32 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3) - 8)));
                if (v5 != NULL) break;
                if (v12 < v2) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v4 = v12 - 1;
        } while (v5 != NULL);
    }
L_b14:
    sub_144e9b630(v1);
    v1 = ((struct s_140c75480_0 *)(((char *)((void *)a1)) + 9528));
    sub_140c75480(v1);
    v13 = a1->f0x2510_32;
    if ((int32_t)v13 < 1) {
        sub_144e9b630(v1);
        return;
    }
    v14 = (void *)a1->f0x2508_64;
    v15 = 0;
    for (;;) {
        v16 = ((struct s_142305a70_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
        if (v16 != NULL) break;
        v15 = v15 + 1;
        if ((uint64_t)(int32_t)v13 == v15) {
            sub_144e9b630(v1);
            return;
        }
    }
    v17 = a2->f0x8_32;
    while (v16->f0x4_32 != v17) {
        v16 = (struct s_142305a70_33 *)v16->f0x10_64;
        if (v16 != NULL) goto continue_b27;
        v18 = v15 + 1;
        if (v18 >= (int32_t)v13) goto continue_b27;
        v19 = (int64_t)v18 + 1;
        for (;;) {
            v16 = ((struct s_142305a70_33 *)(*(ptr_u *)(((char *)(v14)) + (v19 << 3) - 8)));
            if (v16 != NULL) break;
            if (v19 < (int32_t)v13) {
                v19 = v19 + 1;
            } else {
                break;
            }
        }
        v15 = v19 - 1;
    continue_b27:
        if (v16 == NULL) {
            sub_144e9b630(v1);
            return;
        }
    }
    v20 = v16->f0x0_32;
    v21 = ((char *)(v14)) + ((uint64_t)(v20 % v13) << 3);
    v22 = ((struct s_142305a70_35 *)(*(ptr_u *)v21));
    if (v22 == NULL) {
        sub_144e9b630(v1);
        return;
    }
    if (v20 != v22->f0x0_32) {
        for (;;) {
            v23 = (struct s_142305a70_35 *)v22->f0x10_64;
            if (v23 == NULL) {
                sub_144e9b630(v1);
                return;
            }
            if (v20 != v23->f0x0_32) {
                v22 = v23;
            } else {
                break;
            }
        }
        v21 = ((char *)((void *)v22)) + 16;
        v22 = v23;
    }
    *(uint64_u *)v21 = v22->f0x10_64;
    sub_144fc9930(&local_28, 0);
    sub_144d9c130(((uint64_t)(v22)));
    sub_144fd9d80(local_28);
    a1->f0x2518_32 = a1->f0x2518_32 - 1;
    sub_144e9b630(v1);
    return;
}

__regs_t sub_142305c60(void *a1, struct s_142305c60_1 *a2)
{
    uint128_t xmm0;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0xc_32;
    if (!(v1 == 23 || v1 == 3)) {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            return __regs(  160,   xmm0);
        }
        v2 = 152;
    } else {
        v2 = 160;
    }
    v3 = *(uint64_u *)a1;
    __indirect_jump(*(uint64_u *)(v3 + v2),   v2,   a1,   v3,   r8,   r9,   r10,   r11);
}

void sub_142305c90(struct s_142305c90_0 *a1, struct s_142305c90_1 *a2, void *a3)
{
    void *v1, *v10, *v24, *v27, *v28, *v33, *v36, *v39, *v40, *v41, *v45, *v47, *v49, *v51, *v53, *v59,
        *v73, *v75, *v85, *v86, *v88, *v91;
    int64_t v2;
    struct s_142305c90_1 *v3, *v9, *v14, *v60, *v63, *v68, *v71, *v80;
    uint32_t v4, v5, v6, v8, v12, v13, v15, v19, v21, v23, v26, v29, v30, v31, v34, v38, v42, v43, v44,
        v48, v52, v54, v55, v56, v58, v64, v65, v66, v69, v70, v72, v76, v77, v81, v82, v84, v89;
    uint64_t v7, v11, v16, v17, v18, v20, v22, v25, v32, v35, v37, v46, v50, v57, v67, v74, v78, v79,
        v83, v90;
    struct s_142305c90_32 *v61, *v62, *v87;

    v1 = ((char *)(a3)) - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = ((struct s_141541500_0 *)(((char *)((void *)a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4)));
    if (!(v2 < 41)) {
        v15 = a2->f0x0_32;
        v16 = (uint64_t)(v2 + 1) >> 3;
        v17 = v16 << 4;
        v18 = v16 << 5;
        v14 = ((struct s_141541500_0 *)(((char *)((void *)a2)) + v17));
        v19 = v14->f0x0_32;
        v20 = v18 + (uint64_t)a2;
        if (v19 >= v15) {
            v21 = v19;
        } else {
            v22 = v14->f0x8_64;
            v14->f0x0_32 = v15;
            v14->f0x8_64 = a2->f0x8_64;
            a2->f0x0_32 = v19;
            a2->f0x8_64 = v22;
            v21 = v14->f0x0_32;
        }
        v23 = *(uint32_u *)v20;
        if (v23 < v21) {
            v24 = (void *)(v20 + 8);
            v25 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v14->f0x8_64;
            *(uint32_u *)v20 = v21;
            v14->f0x0_32 = v23;
            v14->f0x8_64 = v25;
            v26 = a2->f0x0_32;
            if (v23 < v26) {
                v14->f0x0_32 = v26;
                v14->f0x8_64 = a2->f0x8_64;
                a2->f0x0_32 = v23;
                a2->f0x8_64 = v25;
            }
        }
        v27 = ((char *)((void *)v3)) + v17;
        v28 = ((char *)((void *)v3)) - v17;
        v30 = *(uint32_u *)v28;
        v29 = v3->f0x0_32;
        if (v29 >= v30) {
            v31 = v29;
        } else {
            v32 = v3->f0x8_64;
            v3->f0x0_32 = v30;
            v33 = ((char *)(v28)) + 8;
            v3->f0x8_64 = *(uint64_u *)v33;
            *(uint32_u *)v28 = v29;
            *(uint64_u *)v33 = v32;
            v31 = v3->f0x0_32;
        }
        v34 = *(uint32_u *)v27;
        v35 = -v16;
        if (v34 < v31) {
            v36 = ((char *)(v27)) + 8;
            v37 = *(uint64_u *)v36;
            *(uint32_u *)v27 = v31;
            *(uint64_u *)v36 = v3->f0x8_64;
            v3->f0x0_32 = v34;
            v3->f0x8_64 = v37;
            v38 = *(uint32_u *)v28;
            if (v34 < v38) {
                v3->f0x0_32 = v38;
                v39 = ((char *)(v28)) + 8;
                v3->f0x8_64 = *(uint64_u *)v39;
                *(uint32_u *)v28 = v34;
                *(uint64_u *)v39 = v37;
            }
        }
        v40 = ((char *)(v1)) - v18;
        v41 = ((char *)(v1)) + (v35 << 4);
        v42 = *(uint32_u *)v41;
        v43 = *(uint32_u *)v40;
        if (v42 >= v43) {
            v44 = v42;
        } else {
            v45 = ((char *)(v41)) + 8;
            v46 = *(uint64_u *)v45;
            *(uint32_u *)v41 = v43;
            v47 = ((char *)(v40)) + 8;
            *(uint64_u *)v45 = *(uint64_u *)v47;
            *(uint32_u *)v40 = v42;
            *(uint64_u *)v47 = v46;
            v44 = *(uint32_u *)v41;
        }
        v48 = *(uint32_u *)v1;
        if (v48 < v44) {
            v49 = ((char *)(a3)) - 8;
            v50 = *(uint64_u *)v49;
            *(uint32_u *)v1 = v44;
            v51 = ((char *)(v41)) + 8;
            *(uint64_u *)v49 = *(uint64_u *)v51;
            *(uint32_u *)v41 = v48;
            *(uint64_u *)v51 = v50;
            v52 = *(uint32_u *)v40;
            if (v48 < v52) {
                *(uint32_u *)v41 = v52;
                v53 = ((char *)(v40)) + 8;
                *(uint64_u *)v51 = *(uint64_u *)v53;
                *(uint32_u *)v40 = v48;
                *(uint64_u *)v53 = v50;
            }
        }
        v54 = v3->f0x0_32;
        v55 = v14->f0x0_32;
        if (v54 >= v55) {
            v56 = v54;
        } else {
            v57 = v3->f0x8_64;
            v3->f0x0_32 = v55;
            v3->f0x8_64 = v14->f0x8_64;
            v14->f0x0_32 = v54;
            v14->f0x8_64 = v57;
            v56 = v3->f0x0_32;
        }
        v58 = *(uint32_u *)v41;
        if (v58 >= v56) {
            v9 = v3;
            goto L_b26;
        }
        v59 = ((char *)(v41)) + 8;
        v11 = *(uint64_u *)v59;
        *(uint32_u *)v41 = v56;
        *(uint64_u *)v59 = v3->f0x8_64;
        v3->f0x0_32 = v58;
        v3->f0x8_64 = v11;
        v12 = v58;
        v13 = v14->f0x0_32;
    } else {
        v4 = v3->f0x0_32;
        v5 = a2->f0x0_32;
        if (v4 >= v5) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_64;
            v3->f0x0_32 = v5;
            v3->f0x8_64 = a2->f0x8_64;
            a2->f0x0_32 = v4;
            a2->f0x8_64 = v7;
            v6 = v3->f0x0_32;
        }
        v8 = *(uint32_u *)v1;
        if (v8 >= v6) {
            v9 = v3;
            goto L_b26;
        }
        v10 = ((char *)(a3)) - 8;
        v11 = *(uint64_u *)v10;
        *(uint32_u *)v1 = v6;
        *(uint64_u *)v10 = v3->f0x8_64;
        v3->f0x0_32 = v8;
        v3->f0x8_64 = v11;
        v12 = v8;
        v13 = a2->f0x0_32;
        v14 = a2;
    }
    if (v12 >= v13) {
        v9 = v3;
    } else {
        v3->f0x0_32 = v13;
        v3->f0x8_64 = v14->f0x8_64;
        v14->f0x0_32 = v12;
        v14->f0x8_64 = v11;
        v9 = v3;
    }
L_b26:
    while ((uint64_t)v9 > (uint64_t)a2) {
        v60 = ((struct s_141541500_0 *)(((char *)((void *)v9)) - 16));
        if (v9->f0x0_32 != v60->f0x0_32) break;
        v9 = v60;
    }
    v61 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
    while ((uint64_t)v61 < (uint64_t)a3) {
        if (v9->f0x0_32 != v61->f0x0_32) break;
        v61 = ((struct s_140057970_32 *)(((char *)((void *)v61)) + 16));
    }
    v62 = v61;
    v63 = v9;
    for (;;) {
        if ((uint64_t)v61 < (uint64_t)a3) {
            v64 = v9->f0x0_32;
            v65 = v61->f0x0_32;
            if (v64 >= v65) {
                if (v64 > v65) goto L_142305f1f;
                if (v61 != v62) {
                    v66 = v62->f0x0_32;
                    v62->f0x0_32 = v65;
                    v67 = v62->f0x8_64;
                    v62->f0x8_64 = v61->f0x8_64;
                    v61->f0x0_32 = v66;
                    v61->f0x8_64 = v67;
                }
                v62 = ((struct s_140057970_32 *)(((char *)((void *)v62)) + 16));
            }
            v61 = ((struct s_140057970_32 *)(((char *)((void *)v61)) + 16));
            continue;
        }
    L_142305f1f:
        if ((uint64_t)v63 <= (uint64_t)a2) {
            v68 = v63;
        } else {
            do {
                v68 = ((struct s_141541500_0 *)(((char *)((void *)v63)) - 16));
                v69 = v68->f0x0_32;
                v70 = v9->f0x0_32;
                if (v69 >= v70) {
                    if (v69 > v70) {
                        v68 = v63;
                        goto L_b50;
                    }
                    v71 = ((struct s_141541500_0 *)(((char *)((void *)v9)) - 16));
                    if (v63 == v9) {
                        v9 = v71;
                    } else {
                        v72 = v71->f0x0_32;
                        v73 = ((char *)((void *)v9)) - 8;
                        v74 = *(uint64_u *)v73;
                        v71->f0x0_32 = v69;
                        v75 = ((char *)((void *)v63)) - 8;
                        *(uint64_u *)v73 = *(uint64_u *)v75;
                        v68->f0x0_32 = v72;
                        *(uint64_u *)v75 = v74;
                        v9 = v71;
                    }
                }
                v63 = v68;
            } while ((uint64_t)v63 > (uint64_t)a2);
        }
    L_b50:
        if (v61 == a3 && v68 == a2) {
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_64 = (uint64_t)v62;
            return;
        }
        if (v68 == a2) {
            v76 = v9->f0x0_32;
            if (v62 == v61) {
                v77 = v76;
            } else {
                v78 = v9->f0x8_64;
                v9->f0x0_32 = v62->f0x0_32;
                v9->f0x8_64 = v62->f0x8_64;
                v62->f0x0_32 = v76;
                v62->f0x8_64 = v78;
                v77 = v9->f0x0_32;
            }
            v79 = v9->f0x8_64;
            v9->f0x0_32 = v61->f0x0_32;
            v9->f0x8_64 = v61->f0x8_64;
            v61->f0x0_32 = v77;
            v61->f0x8_64 = v79;
            v61 = ((struct s_140057970_32 *)(((char *)((void *)v61)) + 16));
            v9 = ((struct s_141541500_0 *)(((char *)((void *)v9)) + 16));
            v62 = ((struct s_140057970_32 *)(((char *)((void *)v62)) + 16));
            v63 = a2;
        } else {
            v63 = ((struct s_141541500_0 *)(((char *)((void *)v68)) - 16));
            if (v61 == a3) {
                v80 = ((struct s_141541500_0 *)(((char *)((void *)v9)) - 16));
                v81 = v80->f0x0_32;
                if (v68 == v9) {
                    v82 = v81;
                    v83 = *(uint64_u *)(((char *)((void *)v9)) - 8);
                } else {
                    v84 = v63->f0x0_32;
                    v85 = ((char *)((void *)v68)) - 8;
                    v83 = *(uint64_u *)v85;
                    v63->f0x0_32 = v81;
                    v86 = ((char *)((void *)v9)) - 8;
                    *(uint64_u *)v85 = *(uint64_u *)v86;
                    v80->f0x0_32 = v84;
                    *(uint64_u *)v86 = v83;
                    v82 = v84;
                }
                v87 = ((struct s_140057970_32 *)(((char *)((void *)v62)) - 16));
                v80->f0x0_32 = v87->f0x0_32;
                v88 = ((char *)((void *)v62)) - 8;
                *(uint64_u *)(((char *)((void *)v9)) - 8) = *(uint64_u *)v88;
                v87->f0x0_32 = v82;
                *(uint64_u *)v88 = v83;
                v9 = v80;
                v62 = v87;
            } else {
                v89 = v61->f0x0_32;
                v90 = v61->f0x8_64;
                v61->f0x0_32 = v63->f0x0_32;
                v91 = ((char *)((void *)v68)) - 8;
                v61->f0x8_64 = *(uint64_u *)v91;
                v63->f0x0_32 = v89;
                *(uint64_u *)v91 = v90;
                v61 = ((struct s_140057970_32 *)(((char *)((void *)v61)) + 16));
            }
        }
    }
}

uint64_t sub_142306070(uint32_t a1)
{
    void *v1;
    struct s_142306070_33 *v2;
    uint64_t v3, v7;
    struct s_1457cdc30_0 *v4;
    struct s_142306070_34 *v5;
    uint32_t v6;
    struct s_142306070_36 *v8;
    struct s_142306070_37 *v9;
    uint8_t local_38[16];

    v1 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 16))(&g_147455f40);
    VCALL(v1, 1)(v1);
    if (__builtin_expect(!!(a1 == 1), 0)) {
        sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_147455f50)));
        sub_1440342f0();
    }
    v2 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_147458408));
    sub_1414f55e0(local_38);
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v2->f0x18_64, 2))(((char *)((void *)v2)) + 24, local_38)   != 0 ? (uint64_t)v2 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) != 0 && *(uint64_u *)(v3 + 1216) != 0) {
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v4 != NULL) {
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_147458410));
            *(uint128_t *)local_38 = *(uint128_u *)&g_147458408;
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            }
            sub_1422f3700(v4, ((struct s_1422f3700_1 *)(local_38)));
        }
    }
    v7 = a1;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 112))(&g_147455f40, v7);
    sub_142a79460(((struct s_142a79460_0 *)(&g_147457d40)), v7);
    sub_142a520c0(a1);
    sub_142a7fbf0(a1);
    if (a1 != 1) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 128))(&g_147455f40, v7);
    } else {
        *(uint64_u *)&g_14999abe8 = 0;
        *(uint64_u *)&g_147bc7e88 = 0;
        *(uint64_u *)&g_147bc7e98 = 0;
        *(uint64_u *)&g_1474fa588 = 0;
        *(uint64_u *)&g_147bc7ea0 = 0;
        *(uint64_u *)&g_14999abb8 = 0;
        *(uint64_u *)&g_147bc7e50 = 0;
        *(uint64_u *)&g_14999abf0 = 0;
        *(uint64_u *)&g_1474fa590 = 0;
        sub_144043450(((struct s_1440433c0_0 *)(&g_147457fa8)));
        *(uint64_u *)&g_14999abe0 = 0;
        sub_142a75a60(((struct s_142a75750_0 *)(&g_147457bc0)));
        *(uint64_u *)&g_147bc7ea8 = 0;
        sub_142a841f0();
        *(uint64_u *)&g_147bc7ed0 = 0;
        sub_142a5a630(((struct s_142a5a100_0 *)(&g_147457180)));
        v8 = ((struct s_140bbb140_41 *)(*(ptr_u *)&g_147455fd8));
        *(uint64_u *)&g_147bc7e60 = 0;
        *(uint32_u *)local_38 = v8->f0x4a8_32;
        sub_142306290(((struct s_142305830_0 *)(&g_147455f98)), local_38);
        sub_142304b50(((struct class_1461aafe0 *)(&g_147455fd0)));
        sub_142305830(((struct s_142305830_0 *)(&g_147455f98)));
        v9 = ((struct s_14002dec0_36 *)(*(ptr_u *)&g_147455f40));
        *(uint64_u *)&g_14999ab90 = 0;
        *(uint64_u *)&g_1478aef20 = 0;
        *(uint64_u *)&g_14999abf8 = 0;
        ((fn_t)v9->f0x80_64)(&g_147455f40, 1);
        *(uint8_t *)&g_147455f48 = 0;
    }
    return VCALL(v1, 2)(v1);
}

void sub_142306290(struct s_142306290_0 *a1, void *a2)
{
    uint32_t v1, v11;
    uint16_t v2;
    bool v3;
    void *v4, *v5, *v10, *v13, *v14, *v16;
    uint64_t v6, v7, v8, v9, v17;
    int32_t v12, v15;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = *(uint32_u *)a2;
    v2 = a1->f0x30_16;
    v3 = a1->f0x20_8 == 0;
    if (!(v3)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
        }
        v4 = (void *)a1->f0x28_64;
        v7 = v2;
        v8 = (uint64_t)v4;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v1 ? v9 : ~v9 + v7;
            v8 = v11 < v1 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 == ((uint32_t)v2 << 4) + (uint64_t)v4 || *(uint32_u *)v8 != v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
        }
        v6 = (v8 - (uint64_t)v4) >> 4;
    } else {
        if (v2 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
        }
        v4 = (void *)a1->f0x28_64;
        v5 = v4;
        v6 = 0;
        while (*(uint32_u *)v5 != v1) {
            v6 = v6 + 1;
            if (v2 == v6) {
                sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
            }
            v5 = ((char *)(v5)) + 16;
        }
    }
    if ((int32_t)v6 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v12 = (uint32_t)v2 - 1;
    if (v3) {
        a1->f0x30_16 = v12;
        v13 = ((char *)(v4)) + (((uint32_t)v12 & 0xffff) << 4);
        v14 = ((char *)(v4)) + (((uint32_t)v6 & 0xffff) << 4);
        *(uint32_u *)v14 = *(uint32_u *)v13;
        *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)(((char *)(v13)) + 8);
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v15 = (uint16_t)v6;
    if (v12 > v15) {
        v16 = ((char *)(v4)) + (uint32_t)(v15 << 4) + 24;
        v17 = (uint16_t)v6;
        do {
            v17 = v17 + 1;
            *(uint32_u *)(((char *)(v16)) - 24) = *(uint32_u *)(((char *)(v16)) - 8);
            *(uint64_u *)(((char *)(v16)) - 16) = *(uint64_u *)v16;
            v16 = ((char *)(v16)) + 16;
        } while (v17 < (uint32_t)v12);
    }
    a1->f0x30_16 = v12;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}
