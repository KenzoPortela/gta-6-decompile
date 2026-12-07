#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/streaming/streaming_141947420.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c63e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453dea00.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"
#include "americas/src/sub_story/game/camera/camera_14549f350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c34a60(struct s_140c34a60_0 *a1, struct s_140c34a60_1 *a2)
{
    struct s_140c34a60_1 *v1, *v6;
    void *v2, *v8;
    uint64_t v3, v4, v5, v7, v9, v10, v11;
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (struct s_140c34a60_1 *)a1->f0x3a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)v1)) + 112;
        *(uint128_u *)&local_e9[65] = 0;
        *(uint64_u *)&local_e9[81] = 0;
        if ((void *)v2 != local_f8) {
            v3 = v1->f0xd0_64;
            if (v3 == 0) {
                v4 = 0;
            } else {
                ((fn_t)v3)(v2);
                v4 = *(uint64_u *)&local_e9[73];
                if (v4 != 0) {
                    ((fn_t)v4)(v2, (uint64_t)local_e9 & 0xfffffffffffffff0);
                }
            }
            v1->f0xc0_64 = *(uint64_u *)&local_e9[65];
            v1->f0xc8_64 = v4;
            v5 = *(uint64_u *)&local_e9[81];
            v1->f0xd0_64 = v5;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)local_e9 & 0xfffffffffffffff0);
            }
        }
    }
    a1->f0x3a0_64 = (uint64_t)a2;
    sub_140c34c00(a1, ((uint64_t)(a2)));
    v6 = (struct s_140c34a60_1 *)a1->f0x3a0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(ptr_u *)v7 = a1;
    }
    v8 = ((char *)((void *)v6)) + 112;
    *(ptr_u *)&local_81[65] = (void *)sub_140c35740;
    *(ptr_u *)&local_81[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    if ((void *)v8 == local_90) {
        v9 = (uint64_t)sub_140004380;
        ((fn_t)v9)(v7);
        return;
    }
    v10 = v6->f0xd0_64;
    if (v10 == 0) {
        v11 = (uint64_t)sub_1401167b0;
        ((fn_t)v11)(v8, v7);
    } else {
        ((fn_t)v10)(v8);
        v11 = *(uint64_u *)&local_81[73];
        if (v11 != 0) {
            ((fn_t)v11)(v8, v7);
        }
    }
    v6->f0xc0_64 = *(uint64_u *)&local_81[65];
    v6->f0xc8_64 = v11;
    v9 = *(uint64_u *)&local_81[81];
    v6->f0xd0_64 = v9;
    if (v9 == 0) {
        return;
    }
    ((fn_t)v9)(v7);
    return;
}

void sub_140c34c00(struct s_140c34c00_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint8_t v2, v5;
    uint64_t v4;

    v1 = (void *)a1->f0x3a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (VCALL(v1, 26)(v1)   == 0) {
            a2 = __clobbered_rdx;
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x3a0_64;
            v4 = sub_14549f350(VCALL(v3, 26)(v3));
            a2 = __clobbered_rdx;
            v2 = (uint8_t)v4 << 6;
        }
    } else {
        v2 = 0;
    }
    v5 = (a1->f0x484_8 & 0xbf) | v2;
    a1->f0x484_8 = v5;
    sub_140c34c70(a1, (a2 & 0xffffffffffffff00) | v5); return;
}

void sub_140c34c70(struct s_140c34c70_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v10, v11, v13;
    struct s_140c34c70_32 *v2, *v9, *v12;
    struct s_140c34c70_33 *v4;
    void *v7;
    struct s_141947420_0 *v8;
    uint8_t local_48[48];

    if (__builtin_expect(!!(a1->f0x3a0_64 != 0), 0)) {
        v1 = a1->f0x2b0_32;
        if ((uint8_t)sub_1452fde20(v1, (a2 & 0xffffffffffffff00) | a1->f0x484_8) != 0) {
            v2 = (struct s_140c34c70_32 *)a1->f0x350_64;
            if (v2 == NULL) {
                v3 = v1 & 0x1ffff;
                if (v3 == 0x1ffff) {
                    return;
                }
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
                if (v4 == NULL) {
                    return;
                }
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                    return;
                }
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    return;
                }
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    return;
                }
                v8 = (struct s_141947420_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v7)) + v3 * v4->f0x8_32 + 156));
                if (v8 == NULL) {
                    return;
                }
                v2 = (struct s_140c34c70_32 *)sub_141947420(v8);
                v9 = (struct s_140c34c70_32 *)a1->f0x350_64;
                if (v9 == v2) {
                    v2 = v9;
                } else {
                    if (v2 != NULL) {
                        v10 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                        v9 = (struct s_140c34c70_32 *)a1->f0x350_64;
                    }
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                        if (v11 == 1) {
                            VCALL(v9, 0)(v9, 1);
                            v9 = (struct s_140c34c70_32 *)__clobbered_rcx;
                        }
                    }
                    a1->f0x350_64 = (uint64_t)v2;
                }
                if (v2 == NULL) {
                    return;
                }
            } else {
                v9 = (struct s_140c34c70_32 *)__clobbered_rcx;
            }
            if ((uint8_t)sub_140c34df0(((uint64_t)v9 & 0xffffffffffffff00) | v2->f0x2320_8) == 0) {
                return;
            }
            sub_140c356b0(a1, ((struct s_140006c10_32 *)(local_48)));
            sub_140c35830(v2, ((struct s_140006c10_32 *)(local_48)));
            return;
        }
    }
    v12 = (struct s_140c34c70_32 *)a1->f0x350_64;
    if (v12 == NULL) {
        return;
    }
    v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    if (v13 == 1) {
        VCALL(v12, 0)(v12, 1);
    }
    a1->f0x350_64 = 0;
    return;
}

int8_t sub_140c34df0(uint8_t a1)
{
    return ~a1 & 1;
}

struct class_1463cbeb0 *class_1466e1700::vf1()
{
    struct s_140c34e00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cbeb0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cbeb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cbeb0 *)(v10))->ctor();
            v10->vt = ((struct class_1463cbeb0_vtbl *)((void *)&g_1466dfd90));
            sub_140c34ef0(((struct s_140c34ef0_0 *)(((char *)((void *)v10)) + 240)));
            *(uint8_t *)(((char *)((void *)v10)) + 836) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 784) = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 796) = 0;
            v10->vt->vf1(v10);
            sub_140c35010(((struct s_140463520_32 *)(v10)), 0, ((struct s_140c35010_2 *)(this->f0x10_64)));
            *(uint32_u *)(((char *)((void *)v10)) + 224) = 3;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_140c34ef0_0 *sub_140c34ef0(struct s_140c34ef0_0 *a1)
{
    a1->f0x184_8 = 0;
    a1->f0x180_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    a1->f0x210_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 504) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    return a1;
}

struct class_1463cbeb0 *class_1463cbeb0::ctor()
{
    this->vt = ((struct class_1463cbeb0_vtbl *)((void *)&g_1463cbeb0));
    sub_140c353c0(((struct s_140813260_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x50_32 = 0;
    }
    this->f0x5c_64 = 0xbf80000000000000;
    this->f0x54_64 = 0x3f8000003f800000;
    this->f0x64_8 = 0;
    this->f0x68_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 202) = 0;
    return this;
}

void sub_140c35010(struct s_140c35010_0 *a1, uint32_t a2, struct s_140c35010_2 *a3)
{
    uint64_t v1;
    struct s_140c35010_32 *v2;
    uint32_t v3, v5, v7, v8;
    struct s_140c35010_33 *v4;
    struct s_140c35010_34 *v6;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 784;
    v2 = ((struct s_140c35010_32 *)(*(ptr_u *)v1));
    if ((void *)v2 == a3) {
        a1->f0x270_8 = 1;
        sub_140c35400(a1); return;
    }
    if (a3 != NULL) {
        v3 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v4 = (struct s_140c35010_33 *)a3->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
        v2 = ((struct s_140c35010_32 *)(*(ptr_u *)v1));
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v6 = (struct s_140c35010_34 *)v2->f0x18_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v2, 0)(v2, 1, a3);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    *(ptr_u *)v1 = a3;
    a1->f0x270_8 = 1;
    sub_140c35400(a1); return;
}

struct class_1466dfd90 *class_1466dfd90::vf0(uint32_t a2)
{
    struct s_140c350c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1466dfd90::ctor()
{
    struct s_140c351a0_32 *v1;
    struct s_140c351a0_34 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_140c351a0_33 *v5;
    struct s_140c351a0_35 *v6;

    this->vt = ((struct class_1466dfd90_vtbl *)((void *)&g_1466dfd90));
    this->vf1();
    v1 = (struct s_140c351a0_32 *)this->f0x318_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140c351a0_34 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v5 = (struct s_140c351a0_33 *)this->f0x310_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)this))->ctor_2(); return;
    }
    v6 = (struct s_140c351a0_35 *)v5->f0x18_64;
    v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        VCALL(v5, 0)(v5, 1);
    }
    if (v6 != NULL) {
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)this))->ctor_2(); return;
}

void class_1463cbeb0::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1463cbeb0_vtbl *)((void *)&g_1463cbeb0));
    v1 = this->f0xd0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((char *)((void *)this)) + 112); return;
    }
    return;
}

uint64_t class_1466dfd90::vf1()
{
    struct s_140c35280_32 *v1;
    struct s_140c35280_33 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_140c35280_34 *v5;
    struct s_140c35280_35 *v6;

    sub_140c353c0(((struct s_140813260_0 *)(((char *)((void *)this)) + 16)));
    this->f0x50_32 = 0;
    this->f0x58_32 = 0x3f800000;
    this->f0xe0_32 = 0;
    v1 = (struct s_140c35280_32 *)this->f0x310_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140c35280_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        this->f0x310_64 = 0;
    }
    this->f0x320_32 = 0;
    this->f0x32c_32 = 0;
    this->f0x334_32 = 0;
    v5 = (struct s_140c35280_34 *)this->f0x318_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_140c35280_35 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        this->f0x318_64 = 0;
    }
    this->f0x324_32 = 0;
    this->f0x330_32 = 0;
    this->f0x270_8 = 1;
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    this->f0x58_32 = 0x3f800000;
    return sub_140c35400(((struct s_140463520_32 *)(this)));
}

uint64_t sub_140c353c0(struct s_140c353c0_0 *a1)
{
    a1->f0x34_8 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x20_64 = 0x3f00000000000000;
    a1->f0x28_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f0000003f000000;
    a1->f0x2c_64 = 0xbf8000003e800000;
    return 0xbf8000003e800000;
}

uint64_t sub_140c35400(struct s_140c35400_0 *a1)
{
    uint64_t v1, v5, v9, v11;
    int32_t v2, v6;
    uint8_t v3, v7;
    struct s_140c35400_32 *v4;
    struct s_140c35400_33 *v8;
    struct s_1453eebc0_0 *v10;
    uint8_t local_78[44];

    a1->f0xd8_16 = 0;
    a1->f0x60_32 = 0xbf800000;
    a1->f0x64_8 = 0;
    v1 = VCALL(a1, 26)(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint64_u *)local_78 = v1;
        *(uint64_u *)&local_78[8] = 0xffffffff;
        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = 0xca197031;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
        v2 = *(uint32_u *)&local_78[8];
        if (__builtin_expect(!!(v2 < *(int32_u *)&local_78[16]), 1)) {
            v3 = 0;
        } else {
            v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
            if (v2 < (int32_t)(v4->f0x1c_32 & 0x7fffffff)) {
                v5 = v4->f0x20_64;
                v3 = (v5 != 0xffffffffffffffe0 - (uint64_t)v4) & (v5 != 1);
            } else {
                v3 = 0;
            }
        }
        a1->f0xd8_8 = v3;
        *(uint64_u *)local_78 = v1;
        *(uint64_u *)&local_78[8] = 0xffffffff;
        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = 0xcc75fa75;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
        v6 = *(uint32_u *)&local_78[8];
        if (__builtin_expect(!!(v6 < *(int32_u *)&local_78[16]), 1)) {
            v7 = 0;
        } else {
            v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
            if (v6 < (int32_t)(v8->f0x1c_32 & 0x7fffffff)) {
                v9 = v8->f0x20_64;
                v7 = (v9 != 0xffffffffffffffe0 - (uint64_t)v8) & (v9 != 1);
            } else {
                v7 = 0;
            }
        }
        a1->f0xd9_8 = v7;
    }
    v10 = (struct s_1453eebc0_0 *)VCALL(a1, 27)(a1);
    if (v10 != NULL) {
        a1->f0x60_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 39))(a1);
        a1->f0x64_8 = (uint8_t)sub_1453eebc0(v10);
    }
    v11 = a1->f0xc0_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        return ((fn_t)v11)(((char *)((void *)a1)) + 112);
    }
    return v11;
}

uint64_t class_1466dfd90::vf26()
{
    uint64_t v1;

    if (sub_14528f110(this, 0) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(((char *)(sub_14528f110(this, 0))) + 64);
    }
    return v1;
}

uint64_t class_1466dfd90::vf27()
{
    uint64_t v1;

    if (sub_14528f110(this, 0) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(((char *)(sub_14528f110(this, 0))) + 72);
    }
    return v1;
}

uint64_t class_1466dfd90::vf39()
{
    return sub_140c35620(((struct s_140014650_34 *)(*(uint64_u *)(((char *)(sub_14528f110(this, 0))) + 72))));
}

uint64_t sub_140c35620(struct s_140c35620_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_140c35620_32 *v2;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = 0x3f800000;
    v1 = a1->f0x20_64;
    v2 = (struct s_140c35620_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return v3;
    }
    v4 = (v3 << 3) + (v3 << 6);
    while (v2->f0x40_32 != 0x9eb5ec63) {
        v3 = v4 - 72;
        if (v4 == 72) {
            return v3;
        }
        v2 = ((struct s_1400525e0_35 *)(((char *)((void *)v2)) + 72));
        v4 = v3;
    }
    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(v2, 0x9eb5ec63))));
    v3 = sub_144debee0(((struct s_140014c20_0 *)(local_10)), &local_14);
    return v3;
}

void sub_140c356b0(struct s_140c356b0_0 *a1, struct s_14522c4d0_1 *a2)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v6;
    uint8_t local_68[48];

    v1 = (void *)a1->f0x3a0_64;
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = VCALL(v1, 11)(v1);
    v4 = (void *)a1->f0x3a0_64;
    VCALL(v4, 33)(v4, v2,   &v5);
    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v3)), 0, 32);
    sub_140cf5f00(a1, ((struct s_14007c4d0_32 *)(local_68)), v6);
    sub_14522c4d0(a1, a2, local_68, v6, 0);
    return;
}

void sub_140c35740(void *a1, uint32_t a2)
{
    sub_140c34c00(((struct s_140380920_0 *)(*(uint64_u *)a1)), a2); return;
}

uint64_t class_1463cc000::vf27()
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140c357f0)(this->f0xf8_64, this->f0x1a0_64);
}

void class_1463cc000::vf39()
{
    sub_14190d170(((void *)(this->f0xf8_64)), this->f0x1a0_64); return;
}

uint64_t class_1463cc000::vf26()
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_140c35790_32 *v4;

    v1 = (void *)this->f0x2a0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)this->f0xf8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        VCALL(v2, 5)(v2, this->f0x1a0_64,   &v3);
    }
    v4 = (struct s_140c35790_32 *)VCALL(v1, 37)(v1, (uint32_t)v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x40_64;
    }
    return v5;
}

uint64_t sub_140c357f0(void *a1)
{
    uint64_t v1;
    struct s_140c357f0_32 *v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 5)(a1);
        v2 = (struct s_140c357f0_32 *)VCALL(a1, 37)(a1, (uint32_t)v1);
        if (v2 != NULL) {
            return v2->f0x48_64;
        }
    }
    return 0;
}

void sub_140c35830(struct s_140c35830_0 *a1, struct s_140c35830_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v25, v26, v35, v36, v37,
        v38, v45, v46, v55, v56, v57, v58, v65, v66, v75, v76, v77, v78;
    void *v15, *v22, *v27, *v28, *v29, *v30, *v31, *v42, *v47, *v48, *v49, *v50, *v51, *v62, *v67, *v68,
        *v69, *v70, *v71;
    struct s_140c35830_32 *v17;
    struct s_140c35ee0_0 *v18;
    uint32_t v19, v21, v41, v61;
    struct s_140c36e10_0 *v20;
    uint64_t v23, v32, v33, v34, v43, v52, v53, v54, v63, v72, v73, v74;
    int32_t v24, v44, v64;
    v256_t v39, v59, v79, v80;
    struct s_140c36e10_0 *v40;
    struct s_140c36e10_0 *v60;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_e8 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)a2)) + 32));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v13, 0, 1, 2, 4);
    *(uint128_t *)&local_e8[16] = v14;
    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v12, v13, 0, 1, 2, 6);
    v15 = ((char *)((void *)a2)) + 16;
    v16 = *(uint128_t *)v15;
    *(uint128_t *)&local_e8[48] = v16;
    v17 = (struct s_140c35830_32 *)a1->f0x2cd0_64;
    v18 = (struct s_140c35ee0_0 *)sub_144dd0bd0(v17->f0x28_32);
    v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 26))(v17, v14, v12, v10);
    if (__builtin_expect(!!(v19 != 0), 0)) {
        if (v19 != 2) {
            if (v19 == 1) {
                v20 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 32));
                if (__builtin_expect(!!(a1->f0x24_32 == 0), 0)) {
                    sub_140c36e10(v20, 1);
                    sub_140c36f80(((struct s_140001550_33 *)(((char *)((void *)a1)) + 208)), 1);
                    v21 = a1->f0x24_32;
                    *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)a1)) + 8976) = 0;
                    *(uint64_u *)(((char *)((void *)a1)) + 8984) = 0x3f800000;
                    if (v21 == 0) goto L_b44;
                } else {
                    *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)a1)) + 8976) = 0;
                    *(uint64_u *)(((char *)((void *)a1)) + 8984) = 0x3f800000;
                }
                v22 = ((char *)((void *)a1)) + 40;
                local_f0 = (uint64_t)v20;
                v23 = 0;
                v24 = 0;
                v25 = 0;
                v26 = 0;
                for (;;) {
                    v27 = ((char *)(v22)) + v23 * 40;
                    v28 = ((char *)(v27)) + 32;
                    if (__builtin_expect(!!(*(uint32_u *)v28 == 4 && *(uint16_u *)(((char *)(v27)) + 30) != 0), 0)) {
                        v29 = *(ptr_u *)v27;
                        v24 = v24 + 1;
                        v25 = v_fadd32x4(v25, *(uint128_u *)v29);
                        v26 = v_fadd32x4(v26, *(uint128_u *)(((char *)(v29)) + 16));
                    }
                    sub_144e71130(*(uint32_u *)(((char *)(v27)) + 24));
                    *(uint16_u *)(((char *)(v27)) + 30) = 0;
                    *(uint32_u *)v28 = 0;
                    v30 = *(ptr_u *)v27;
                    if (v30 != NULL) {
                        v31 = ((char *)(v27)) + 28;
                        memset(v30, 0, (uint32_t)*(uint16_u *)v31 << 6);
                        if (*(uint16_u *)v31 != 0) {
                            v32 = 0;
                            v33 = 42;
                            do {
                                v32 = v32 + 1;
                                v34 = *(uint64_u *)v27 + v33;
                                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v34 = 0;
                                *(uint16_u *)(v34 - 2) = 0xffff;
                                v33 = v33 + 64;
                            } while (v32 < *(uint16_u *)v31);
                        }
                    }
                    v23 = v23 + 1;
                    if (v23 >= a1->f0x24_32) break;
                }
                v20 = (struct s_140c36e10_0 *)local_f0;
                if (__builtin_expect(!!(v24 > 0), 0)) {
                    v35 = (uint128_t)as_u32((float)v24);
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = rcpps(v36);
                    v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
                    *(uint128_t *)(((char *)((void *)a1)) + 8960) = v_fmul32x4(v25, v38);
                    *(uint128_t *)(((char *)((void *)a1)) + 8976) = v_fmul32x4(v26, v38);
                    a1->f0x2320_8 = 1;
                }
            L_b44:
                v39 = *(v256_u *)(((char *)((void *)a1)) + 8864);
                *(v256_u *)(((char *)((void *)a1)) + 8928) = *(v256_u *)(((char *)((void *)a1)) + 8880);
                *(v256_u *)(((char *)((void *)a1)) + 8912) = v39;
                local_98 = v16;
                sub_140c35f90(v18, &local_98, v20, ((char *)((void *)a1)) + 208);
            }
        } else {
            v40 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 32));
            if (a1->f0x24_32 == 0) {
                sub_140c36e10(v40, 4);
                sub_140c36f80(((struct s_140001550_33 *)(((char *)((void *)a1)) + 208)), 4);
                v41 = a1->f0x24_32;
                *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 8976) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 8984) = 0x3f800000;
                if (v41 == 0) goto L_b29;
            } else {
                *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 8976) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 8984) = 0x3f800000;
            }
            v42 = ((char *)((void *)a1)) + 40;
            local_f0 = (uint64_t)v40;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            v46 = 0;
            do {
                v47 = ((char *)(v42)) + v43 * 40;
                v48 = ((char *)(v47)) + 32;
                if (__builtin_expect(!!(*(uint32_u *)v48 == 4 && *(uint16_u *)(((char *)(v47)) + 30) != 0), 0)) {
                    v49 = *(ptr_u *)v47;
                    v44 = v44 + 1;
                    v45 = v_fadd32x4(v45, *(uint128_u *)v49);
                    v46 = v_fadd32x4(v46, *(uint128_u *)(((char *)(v49)) + 16));
                }
                sub_144e71130(*(uint32_u *)(((char *)(v47)) + 24));
                *(uint16_u *)(((char *)(v47)) + 30) = 0;
                *(uint32_u *)v48 = 0;
                v50 = *(ptr_u *)v47;
                if (v50 == NULL) goto continue_b26;
                v51 = ((char *)(v47)) + 28;
                memset(v50, 0, (uint32_t)*(uint16_u *)v51 << 6);
                if (*(uint16_u *)v51 == 0) goto continue_b26;
                v52 = 0;
                v53 = 42;
                do {
                    v52 = v52 + 1;
                    v54 = *(uint64_u *)v47 + v53;
                    *(uint64_u *)(v54 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v54 = 0;
                    *(uint16_u *)(v54 - 2) = 0xffff;
                    v53 = v53 + 64;
                } while (v52 < *(uint16_u *)v51);
            continue_b26:
                v43 = v43 + 1;
            } while (v43 < a1->f0x24_32);
            v40 = (struct s_140c36e10_0 *)local_f0;
            if (__builtin_expect(!!(v44 > 0), 0)) {
                v55 = (uint128_t)as_u32((float)v44);
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v57 = rcpps(v56);
                v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
                *(uint128_t *)(((char *)((void *)a1)) + 8960) = v_fmul32x4(v58, v45);
                *(uint128_t *)(((char *)((void *)a1)) + 8976) = v_fmul32x4(v46, v58);
                a1->f0x2320_8 = 1;
            }
        L_b29:
            v59 = *(v256_u *)(((char *)((void *)a1)) + 8864);
            *(v256_u *)(((char *)((void *)a1)) + 8928) = *(v256_u *)(((char *)((void *)a1)) + 8880);
            *(v256_u *)(((char *)((void *)a1)) + 8912) = v59;
            sub_140c36250(v18, local_e8, v40, ((char *)((void *)a1)) + 208);
        }
    } else {
        v60 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 32));
        if (__builtin_expect(!!(a1->f0x24_32 == 0), 1)) {
            sub_140c36e10(v60, 1);
            sub_140c36f80(((struct s_140001550_33 *)(((char *)((void *)a1)) + 208)), 1);
            v61 = a1->f0x24_32;
            *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 8976) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 8984) = 0x3f800000;
            if (v61 == 0) goto L_b14;
        } else {
            *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 8976) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 8984) = 0x3f800000;
        }
        v62 = ((char *)((void *)a1)) + 40;
        local_f0 = (uint64_t)v60;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        do {
            v67 = ((char *)(v62)) + v63 * 40;
            v68 = ((char *)(v67)) + 32;
            if (*(uint32_u *)v68 == 4 && *(uint16_u *)(((char *)(v67)) + 30) != 0) {
                v69 = *(ptr_u *)v67;
                v64 = v64 + 1;
                v65 = v_fadd32x4(v65, *(uint128_u *)v69);
                v66 = v_fadd32x4(v66, *(uint128_u *)(((char *)(v69)) + 16));
            }
            sub_144e71130(*(uint32_u *)(((char *)(v67)) + 24));
            *(uint16_u *)(((char *)(v67)) + 30) = 0;
            *(uint32_u *)v68 = 0;
            v70 = *(ptr_u *)v67;
            if (v70 == NULL) goto continue_b11;
            v71 = ((char *)(v67)) + 28;
            memset(v70, 0, (uint32_t)*(uint16_u *)v71 << 6);
            if (*(uint16_u *)v71 == 0) goto continue_b11;
            v72 = 0;
            v73 = 42;
            do {
                v72 = v72 + 1;
                v74 = *(uint64_u *)v67 + v73;
                *(uint64_u *)(v74 - 10) = 0xffffffff00000000;
                *(uint8_t *)v74 = 0;
                *(uint16_u *)(v74 - 2) = 0xffff;
                v73 = v73 + 64;
            } while (v72 < *(uint16_u *)v71);
        continue_b11:
            v63 = v63 + 1;
        } while (v63 < a1->f0x24_32);
        v60 = (struct s_140c36e10_0 *)local_f0;
        if (v64 >= 1) {
            v75 = (uint128_t)as_u32((float)v64);
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = rcpps(v76);
            v78 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77);
            *(uint128_t *)(((char *)((void *)a1)) + 8960) = v_fmul32x4(v65, v78);
            *(uint128_t *)(((char *)((void *)a1)) + 8976) = v_fmul32x4(v66, v78);
            a1->f0x2320_8 = 1;
        }
    L_b14:
        v79 = *(v256_u *)(((char *)((void *)a1)) + 8864);
        *(v256_u *)(((char *)((void *)a1)) + 8928) = *(v256_u *)(((char *)((void *)a1)) + 8880);
        *(v256_u *)(((char *)((void *)a1)) + 8912) = v79;
        local_a8 = v16;
        sub_140c35ee0(v18, &local_a8, v60, ((char *)((void *)a1)) + 208);
    }
    v80 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 8880) = *(v256_u *)v15;
    *(v256_u *)(((char *)((void *)a1)) + 8864) = v80;
    return;
}

void sub_140c35ee0(struct s_140c35ee0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5;
    struct s_140c35ee0_32 *v4;
    void *v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = (struct s_140c35ee0_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v_shuffle64x2(v3, v3, 1, 2);
        v3 = v_shuffle32x4(v3, insert128(v5, as_u32(as_f32((uint32_t)v5) - v4->f0x28_f32), 0, 32), 0, 1, 4, 3);
    }
    v6 = ((char *)(a4)) + 16;
    local_48 = u128(0x3f800000, 0x0);
    local_38 = v3;
    sub_140c36840(&local_38, &local_48, ((struct s_1400016d0_33 *)(a1)), ((struct s_140095710_0 *)(v6)), ((uint64_t)(((char *)(a3)) + 8)), 0x3f800000, 1, 0x3c23d70a);
    return;
}

void sub_140c35f90(struct s_140c35f90_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v6, v7;
    struct s_140c35f90_32 *v2;
    float v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140c35f90_32 *)a1->f0x20_64;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v5 = 0.2f;
    } else {
        v6 = v2->f0x38_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v4 = v_fmuladd32x4(v7, u128(0x3f800000, 0x0), v4);
        v5 = v2->f0x48_f32 - as_f32((uint32_t)v7);
    }
    local_28 = u128(0x3f800000, 0x0);
    local_18 = v4;
    sub_140c36840(&local_18, &local_28, ((struct s_1400016d0_33 *)(a1)), ((struct s_140095710_0 *)(((char *)(a4)) + 16)), ((uint64_t)(((char *)(a3)) + 8)), v5, 0, 0x3c23d70a);
    return;
}

struct class_1463cc000 *class_1466e1760::vf1(void *a2)
{
    struct s_140c36030_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cc000 *v10;
    struct s_140c36030_34 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cc000 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cc000 *)(v10))->ctor();
            sub_140c36c00(v10, ((struct class_14667eb80 *)(this->f0x10_64)));
            v11 = ((struct s_14000b810_32 *)(*(ptr_u *)(VCALL(a2, 36)(a2)   + 128)));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = v11->f0x40_64;
            }
            *(uint64_u *)(((char *)((void *)v10)) + 680) = v12;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463cc000 *class_1463cc000::ctor()
{
    ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)this))->ctor();
    this->vt = ((struct class_1463cc000_vtbl *)((void *)&g_1463cc000));
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)this + 224)))->ctor();
    this->f0x2f0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x340_8 = this->f0x340_8 & 0xf8;
    this->f0x39c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 888) = v256(0, 0, 0, 0);
    return this;
}

struct class_1463cc000 *class_1463cc000::vf0(uint32_t a2)
{
    struct s_140c36170_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140c36250(struct s_140c36250_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v61, v62;
    struct s_140c36250_33 *v2;
    struct s_140c36250_34 *v3;
    void *v4;
    struct s_144dc2420_0 *v5;
    uint16_t v6;
    float v18, v31, v44, v57;
    struct s_140c36250_35 *v19;
    struct s_140c36250_36 *v32;
    struct s_140c36250_37 *v45;
    struct s_140c36840_3 *v58;
    uint64_t v59, v60;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_120;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    ((void (*)(FD_ANYARGS))sub_140c367f0)(a1->f0x9c_32,   &v1);
    v2 = (struct s_140c36250_33 *)sub_14515d910(a1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x94_32 != 0) {
            v3 = (struct s_140c36250_34 *)sub_1452eb880(v2, 30);
            if (v3 != NULL) {
                v4 = ((char *)(a3)) + 8;
                v5 = (struct s_144dc2420_0 *)v3->f0x1160_64;
                v6 = v3->f0x11a0_32;
                *(ptr_u *)&local_118[24] = ((char *)(a4)) + 16;
                sub_144dc2420(v5, v6, local_118);
                v7 = *(uint32_u *)local_118;
                v8 = *(uint128_t *)(((char *)(a2)) + 48);
                v9 = *(uint32_u *)&local_118[4];
                v10 = *(uint32_u *)&local_118[8];
                v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a2, v8)));
                v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v13 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
                v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
                v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v3->f0x1298_f32;
                local_78 = u128(0x3f800000, 0x0);
                local_68 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                sub_140c36840(&local_68, &local_78, ((struct s_1400016d0_33 *)(a1)), ((struct s_140095710_0 *)(*(uint64_u *)&local_118[24])), ((uint64_t)(v4)), (uint32_t)v1, 0, v18 * 0.5f);
            }
            v19 = (struct s_140c36250_35 *)sub_1452eb880(v2, 31);
            if (v19 != NULL) {
                sub_144dc2420(((struct class_1462e6510 *)(v19->f0x1160_64)), (uint16_t)v19->f0x11a0_32, local_118);
                v20 = *(uint32_u *)local_118;
                v21 = *(uint128_t *)(((char *)(a2)) + 48);
                v22 = *(uint32_u *)&local_118[4];
                v23 = *(uint32_u *)&local_118[8];
                v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a2, v21)));
                v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v26 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
                v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v26));
                v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v31 = v19->f0x1298_f32;
                local_98 = u128(0x3f800000, 0x0);
                local_88 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
                sub_140c36840(&local_88, &local_98, ((struct s_1400016d0_33 *)(a1)), ((struct s_140095710_0 *)(((char *)(a4)) + 2176)), ((uint64_t)(((char *)(a3)) + 48)), (uint32_t)v1, 0, v31 * 0.5f);
            }
            v32 = (struct s_140c36250_36 *)sub_1452eb880(v2, 32);
            if (v32 != NULL) {
                sub_144dc2420(((struct class_1462e6510 *)(v32->f0x1160_64)), (uint16_t)v32->f0x11a0_32, local_118);
                v33 = *(uint32_u *)local_118;
                v34 = *(uint128_t *)(((char *)(a2)) + 48);
                v35 = *(uint32_u *)&local_118[4];
                v36 = *(uint32_u *)&local_118[8];
                v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)a2, v34)));
                v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v39 = v_shuffle32x4(v37, v34, 0, 1, 2, 7);
                v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v39));
                v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                v42 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v34), 0, 1, 2, 7);
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = v32->f0x1298_f32;
                local_b8 = u128(0x3f800000, 0x0);
                local_a8 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
                sub_140c36840(&local_a8, &local_b8, ((struct s_1400016d0_33 *)(a1)), ((struct s_140095710_0 *)(((char *)(a4)) + 4336)), ((uint64_t)(((char *)(a3)) + 88)), (uint32_t)v1, 0, v44 * 0.5f);
            }
            v45 = (struct s_140c36250_37 *)sub_1452eb880(v2, 33);
            if (v45 == NULL) {
                return;
            }
            sub_144dc2420(((struct class_1462e6510 *)(v45->f0x1160_64)), (uint16_t)v45->f0x11a0_32, local_118);
            v46 = *(uint32_u *)local_118;
            v47 = *(uint128_t *)(((char *)(a2)) + 48);
            v48 = *(uint32_u *)&local_118[4];
            v49 = *(uint32_u *)&local_118[8];
            v50 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)a2, v47)));
            v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v52 = v_shuffle32x4(v50, v47, 0, 1, 2, 7);
            v53 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v52));
            v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            v55 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47), 0, 1, 2, 7);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = v45->f0x1298_f32;
            local_d8 = u128(0x3f800000, 0x0);
            local_c8 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
            local_120 = as_u32(v57 * 0.5f);
            local_130 = v1;
            local_138 = (uint64_t)a3 + 128;
            v58 = ((struct s_140095710_0 *)(((char *)(a4)) + 6496));
            v59 = (uint64_t)&local_c8;
            v60 = (uint64_t)&local_d8;
            goto L_b12;
        }
    }
    v61 = *(uint128_t *)(((char *)(a2)) + 48);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_f8 = u128(0x3f800000, 0x0);
    local_e8 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61);
    local_130 = v1;
    local_138 = (uint64_t)a3 + 8;
    local_120 = 0x3c23d70a;
    v58 = ((struct s_140095710_0 *)(((char *)(a4)) + 16));
    v59 = (uint64_t)&local_e8;
    v60 = (uint64_t)&local_f8;
L_b12:
    sub_140c36840(((void *)(v59)), ((void *)(v60)), ((struct s_1400016d0_33 *)(a1)), v58, local_138, local_130, 0, local_120);
    return;
}

void sub_140c367f0(uint32_t a1)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_1c[4];

    v1 = (struct s_144d9e2f0_0 *)sub_1453dea00(a1, local_1c);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        (void)((uint8_t)sub_1431ac3d0(v1, 0xb0679002) == 0);
    }
    return;
}

void sub_140c36840(void *a1, void *a2, struct s_140c36840_2 *a3, struct s_140c36840_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint128_t v1, v2, v10, v11, v12, v22;
    uint32_t v3;
    float v4, v7;
    struct s_140c36840_32 *v5;
    uint8_t v6, v9;
    uint64_t v8, v14, v16, v21;
    void *v13, *v18;
    uint16_t v15, v20;
    struct s_140c36840_34 *v17, *v19;
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = a8;
    v4 = as_f32(a6);
    v5 = (struct s_140c36840_32 *)a5;
    v6 = a3->f0x30_8;
    if (__builtin_expect(!!(v6 != 2), 0)) {
        if (v6 != 4) {
            v7 = 30.0f;
            v8 = 2560;
        } else {
            v7 = 5.0f;
            v8 = 8192;
        }
    } else {
        v7 = 30.0f;
        v8 = 0x20000c0;
    }
    v9 = a7;
    v10 = (uint128_t)as_u32(f32_max_x86(v4 + v4, v7));
    v11 = (uint128_t)as_u32(f32_max_x86(v4, 1.0f));
    v12 = v_fmuladd32x4(v1, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2);
    v13 = (void *)sub_144febb80(a4);
    *(uint128_t *)local_98 = v12;
    local_78 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    *(uint128_t *)&local_98[16] = v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v12);
    sub_1453159b0(v13, local_98, &local_78);
    a4->f0x618_64 = (uint64_t)v5;
    if (v5->f0x20_32 == 3) {
        sub_144e710b0(v5);
    }
    v14 = v5->f0x0_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        sub_144ec6720();
        v15 = v5->f0x1c_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_140c36840_34 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400d2070_32 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        v5->f0x0_64 = (uint64_t)v17;
        sub_144ec6670();
        v5->f0x24_8 = 1;
        v14 = v5->f0x0_64;
    }
    v20 = v5->f0x1c_16;
    v21 = v9 == 0 ? (uint64_t)0x80040002004 : 0x80040002084;
    sub_144f65500(((struct class_146208640 *)(a4->f0x0_64)), ((void *)(v14)), v20, 0);
    *(ptr_u *)(a4->f0x0_64 + 16) = v5;
    a4->f0x470_64 = v21;
    a4->f0x478_64 = v8;
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_140313e60;
    sub_1451ae490(a4, local_98);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(a3, 31)(a3, local_98, v20, 0), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v22);
    a4->f0x488_32 = v22;
    sub_144f64030(a4, a3, 0);
    sub_1400d0610(a4, 1); return;
}

void class_1463cc000::ctor_2()
{
    struct s_140c36a80_32 *v1, *v9;
    struct s_140c36a80_33 *v2, *v10;
    uint32_t v3, v4, v11, v12;
    uint64_t v5, v6, v7, v8;

    this->vt = ((struct class_1463cc000_vtbl *)((void *)&g_1463cc000));
    v1 = (struct s_140c36a80_32 *)this->f0x2a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140c36a80_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v4 == 1), 0)) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        this->f0x2a0_64 = 0;
    }
    this->f0x37c_32 = 0;
    v5 = this->f0x380_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x378_32 = 0;
    this->f0x380_64 = 0;
    this->f0x36c_32 = 0;
    v6 = this->f0x370_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    this->f0x35c_32 = 0;
    v7 = this->f0x360_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x358_32 = 0;
    this->f0x360_64 = 0;
    this->f0x34c_32 = 0;
    v8 = this->f0x350_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    v9 = (struct s_140c36a80_32 *)this->f0x2a0_64;
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 224)))->ctor_6();
        ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)this))->ctor_2(); return;
    }
    v10 = (struct s_140c36a80_33 *)v9->f0x18_64;
    v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v11 == 1), 0)) {
        VCALL(v9, 0)(v9, 1);
    }
    if (v10 != NULL) {
        v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 224)))->ctor_6();
    ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)this))->ctor_2(); return;
}

void sub_140c36c00(struct class_1463cc000 *a1, struct s_140c36c00_1 *a2)
{
    struct s_140c36c00_1 *v1, *v10, *v11, *v13, *v15, *v22;
    uint32_t v2, v4, v6, v7, v8, v9, v12, v23;
    struct s_140c36c00_34 *v3, *v5;
    uint64_t v14, v17, v18, v19, v20, v21;
    struct s_140c36c00_33 *v16;
    uint8_t local_68[64];

    v1 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (a2 != NULL) {
            v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v3 = (struct s_140c36c00_34 *)a2->f0x18_64;
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            }
            v1 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
        }
        if (v1 != NULL) {
            v5 = (struct s_140c36c00_34 *)v1->f0x18_64;
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v1, 0)(v1, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v7 == 1), 0)) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        a1->f0x2a0_64 = (uint64_t)a2;
    }
    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 36))(a2)   != 0) {
            v8 = 0;
            for (;;) {
                if (__builtin_expect(!!(VCALL(a2, 37)(a2, v8)   == 0), 0)) {
                    sub_1430c63e0(((char *)((void *)a1)) + 672);
                    break;
                }
                v9 = v8 + 1;
                if (__builtin_expect(!!(v9 < ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 36))(a2)), 0)) {
                    v8 = v9;
                } else {
                    break;
                }
            }
        }
    }
    v10 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
    if (v10 == NULL) {
        sub_140c35400(((struct s_140463520_32 *)(a1)));
        return;
    }
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(((char *)((void *)a1)) + 224)), v10, local_68);
    a1->f0x340_8 = (a1->f0x340_8 & 0xfc) | 2;
    v11 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 36))(v11)   == 0) {
        sub_140c35400(((struct s_140463520_32 *)(a1)));
        return;
    }
    v12 = 0;
    for (;;) {
        v13 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
        v14 = v12;
        if (VCALL(v13, 37)(v13, v14)   == 0) goto continue_b26;
        v15 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
        v16 = ((struct s_140014650_34 *)(*(ptr_u *)(VCALL(v15, 37)(v15, v14)   + 72)));
        v17 = v16->f0x20_64;
        v18 = v17 != 1 ? v17 + (uint64_t)v16 + 32 : 0;
        v19 = (uint64_t)v16->f0x1c_32 & 0x7fffffff;
        if (v19 != 0) {
            v20 = (v19 << 3) + (v19 << 6);
            v21 = 0;
            do {
                if (*(uint32_u *)(v18 + v21 + 64) == 0xabec72af) goto continue_b26;
                v21 = v21 + 72;
            } while (v20 != v21);
        }
        a1->f0x340_8 = a1->f0x340_8 & 0xfd;
        sub_140c35400(((struct s_140463520_32 *)(a1)));
        return;
    continue_b26:
        v22 = (struct s_140c36c00_1 *)a1->f0x2a0_64;
        v23 = v12 + 1;
        if (v23 < ((uint32_t (*)(FD_ANYARGS))VCALL(v22, 36))(v22)) {
            v12 = v23;
        } else {
            break;
        }
    }
    sub_140c35400(((struct s_140463520_32 *)(a1)));
    return;
}

struct class_1466dfd90 *class_1466dfd90::ctor_2()
{
    ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)this))->ctor();
    this->vt = ((struct class_1466dfd90_vtbl *)((void *)&g_1466dfd90));
    sub_140c34ef0(((struct s_140c34ef0_0 *)(((char *)((void *)this)) + 240)));
    this->f0x344_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 796) = 0;
    this->vt->vf1(this);
    return this;
}

void sub_140c36e10(struct s_140c36e10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7;
    struct s_144e510e0_0 *v4;
    struct s_140c36e10_32 *v6;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 3) + (v2 << 5);
            v4 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + v3 + 8));
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) - v3;
            do {
                sub_144e510e0(v4);
                v4 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 40));
                v5 = v5 - 40;
            } while (v5 != 0);
        }
    } else {
        v6 = ((struct s_1400db110_32 *)(((char *)((void *)a1)) + (uint64_t)v1 * 40 + 8));
        v7 = (uint64_t)a1 + (uint64_t)a2 * 40 + 8;
        if (*(uint8_t *)&g_14abc3b78 == 0) {
            for (;;) {
                *(uint128_u *)v6 = 0;
                v6->f0x10_64 = 0;
                v6->f0x18_64 = 0x20ffffffff;
                v6->f0x20_32 = 0;
                v6->f0x24_8 = 0;
                v6 = ((struct s_1400db110_32 *)(((char *)((void *)v6)) + 40));
                if ((uint64_t)v6 == v7) {
                    a1->f0x4_32 = a2;
                    return;
                }
            }
        }
        do {
            *(uint128_u *)v6 = 0;
            v6->f0x18_64 = 0x20ffffffff;
            v6->f0x10_64 = 0;
            v6->f0x20_32 = 0;
            v6->f0x24_8 = 0;
            v6 = ((struct s_1400db110_32 *)(((char *)((void *)v6)) + 40));
        } while ((uint64_t)v6 != v7);
    }
    a1->f0x4_32 = a2;
    return;
}

void *sub_140c36ef0(void)
{
    struct s_140c36ef0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140c36f80(struct s_140c36f80_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v14, v17;
    struct s_140c36f80_32 *v3;
    void *v5, *v6, *v15, *v16, *v18, *v19, *v20;
    v256_t v8, v9, v10, v11, v12, v13;
    uint8_t local_568[40];
    uint8_t local_540[1256];

    v1 = a1->f0x4_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 * 2160;
        v3 = ((struct s_140c36f80_32 *)(((char *)((void *)a1)) + v2 + 1200));
        v4 = (uint64_t)a2 * 2160 - v2;
        for (;;) {
            v3->f0x170_32 = 0;
            *(uint128_u *)(((char *)((void *)v3)) + 376) = 0;
            v5 = ((char *)((void *)v3)) - 1184;
            v3->f0x188_64 = (uint64_t)v3 + 400;
            v3->f0x180_32 = 6;
            v3->f0x1c0_64 = 128;
            v3->f0x3c8_32 = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_568)));
            if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
                memcpy(v5, local_568, 1296);
            } else {
                *(v256_u *)v5 = *(v256_u *)local_568;
                v6 = ((char *)((void *)v3)) - 1152;
                *(uint64_u *)v6 = 256;
                v7 = *(uint32_u *)&local_568[36];
                if (v7 != 0) {
                    if (v7 >= 257) {
                        *(uint32_u *)v6 = v7;
                    }
                    memcpy(((char *)((void *)v3)) - 1144, local_540, (uint64_t)v7 << 2);
                    *(uint32_u *)(((char *)((void *)v3)) - 1148) = v7;
                }
                v8 = *(v256_u *)&local_540[1024];
                v9 = *(v256_u *)&local_540[1056];
                v10 = *(v256_u *)&local_540[1088];
                *(v256_u *)(((char *)((void *)v3)) - 43) = *(v256_u *)&local_540[1101];
                *(v256_u *)(((char *)((void *)v3)) - 56) = v10;
                *(v256_u *)(((char *)((void *)v3)) - 88) = v9;
                *(v256_u *)(((char *)((void *)v3)) - 120) = v8;
                v11 = *(v256_u *)&local_540[1144];
                v12 = *(v256_u *)&local_540[1176];
                v13 = *(v256_u *)&local_540[1224];
                *(v256_u *)(((char *)((void *)v3)) + 64) = *(v256_u *)&local_540[1208];
                *(v256_u *)v3 = v11;
                *(v256_u *)(((char *)((void *)v3)) + 32) = v12;
                *(v256_u *)(((char *)((void *)v3)) + 80) = v13;
            }
            *(ptr_u *)v5 = v3;
            if (v4 == 2160) {
                a1->f0x4_32 = a2;
                return;
            }
            v3 = ((struct s_140c36f80_32 *)(((char *)((void *)v3)) + 2160));
            v4 = v4 - 2160;
        }
    }
    if (__builtin_expect(!!(v1 <= a2), 1)) {
        a1->f0x4_32 = a2;
        return;
    }
    v14 = (uint64_t)v1 * 2160;
    v15 = ((char *)((void *)a1)) + 16;
    v16 = ((char *)((void *)a1)) + 1600;
    v17 = (uint64_t)a2 * 2160;
    do {
        v18 = ((char *)((void *)a1)) + v17;
        *(uint64_u *)(((char *)(v18)) + 1648) = 128;
        *(uint32_u *)(((char *)(v18)) + 1588) = 0;
        v19 = ((char *)(v18)) + 1592;
        v20 = *(ptr_u *)v19;
        if (__builtin_expect(!!((uint64_t)v16 + v17 != (uint64_t)v20 && v20 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        *(uint32_u *)(((char *)(v18)) + 1584) = 6;
        *(uint64_u *)v19 = 0;
        sub_144f67c80(((struct s_140095710_0 *)(((char *)(v15)) + v17)));
        v17 = v17 + 2160;
    } while (v14 != v17);
    a1->f0x4_32 = a2;
    return;
}
