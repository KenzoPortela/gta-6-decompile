#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1440e8ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/peds/peds_14380b3f0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143853b70.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143c96550.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/physics/physics_143d478b0.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47ab0.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

struct class_1465a6a30 *class_1465a6a30::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465a6a30_vtbl *)((void *)&g_1465a6a30));
    this->f0x248_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 493) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_8 = 0;
    this->f0x240_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 560) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 602) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 592) = 0;
    this->f0x26c_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf8;
    if ((*(uint8_t *)&g_14a95502f & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x100000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x100000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1465a6a30 *class_1465a6a30::deleting_dtor(uint32_t a2)
{
    struct s_1440e8bd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1440eaa60(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1465a6a30 *class_1465a6a30::vf4()
{
    struct s_1440e8ca0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465a6a30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1465a6a30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a6a30 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1465a6a30::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (!(a2 == 2)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_1440e8ff0(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1440e8ea0(this);
                return 0;
            }
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
            if (a3 == 1) {
                sub_140753060(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        } else {
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1465a6a30::vf28()
{
    struct s_1440e8dc0_32 *v1, *v2;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1440e8dc0_32 *)this->f0x278_64;
    if (v1 == NULL || (v1->f0xfa_8 & 0xfe) != 10) {
        sub_14546b690(((char *)((void *)this)) + 632, ((struct s_1400016d0_33 *)(sub_1452e6fb0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0, 0))));
        v2 = (struct s_1440e8dc0_32 *)this->f0x278_64;
        if (v2 == NULL || (v2->f0xfa_8 & 0xfe) != 10) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    sub_143851ab0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_1440e8e50(this);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1440e8e50(struct class_1465a6a30 *a1)
{
    struct s_143853b70_1 *v1;
    struct s_141222680_0 *v2;
    uint8_t local_20[16];

    v1 = (struct s_143853b70_1 *)a1->f0x278_64;
    if (v1 != NULL) {
        v2 = (struct s_141222680_0 *)a1->f0x10_64;
        *(uint64_u *)local_20 = 0x3f00000000000000;
        *(uint64_u *)&local_20[8] = 0;
        sub_143853b70(v2, v1, ((struct s_140341340_1 *)(local_20)));
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_20)));
    }
    return;
}

void sub_1440e8ea0(struct class_1465a6a30 *a1)
{
    struct s_1440e8ea0_32 *v1;
    uint64_t v2, v9, v10, v11, v12, v15;
    struct s_1440e8ea0_33 *v3;
    struct s_1411f5670_0 *v4;
    uint8_t v5;
    uint32_t v6, v14;
    struct s_1440e8ea0_34 *v7;
    struct s_1440e8ea0_35 *v8;
    bool v13;
    void *v16, *v17;
    uint64_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1440e8ea0_32 *)a1->f0x10_64;
    v2 = sub_144da28f0(v1->f0x9c_32);
    v3 = (struct s_1440e8ea0_33 *)a1->f0x278_64;
    if ((uint8_t)v2 != 0 && v3->f0xfa_8 == 10) {
        v4 = (struct s_1411f5670_0 *)sub_144f97130(4752);
        if (v4 != NULL) {
            sub_1411f5670(v4);
        }
        a1->f0x280_64 = (uint64_t)v4;
    }
    v5 = (uint8_t)sub_140560b60(v3, v1, 49);
    a1->f0x272_8 = v5;
    v6 = v3->f0x9c_32;
    if (v5 == 0) {
        v7 = (struct s_1440e8ea0_34 *)sub_144fe39f0(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_1402e5f10(((struct class_146628a10 *)(v7->f0x88_64)), 575) != 0) {
                sub_1440ea870(((struct s_1400016d0_33 *)(a1->f0x278_64)));
                sub_144ecf9b0(); return;
            }
        }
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
                ((struct class_1466a9bc0 *)((struct class_1466a9bc0 *)v17))->ctor();
                local_28 = (uint64_t)v17;
                sub_1440ea7c0(((struct s_1400016d0_33 *)(a1->f0x278_64)), &local_28);
                sub_1440ea870(((struct s_1400016d0_33 *)(a1->f0x278_64)));
                sub_144ecf9b0(); return;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    sub_1440e9360(v6);
    sub_1440ea870(((struct s_1400016d0_33 *)(a1->f0x278_64)));
    sub_144ecf9b0(); return;
}

int32_t sub_1440e8ff0(struct class_1465a6a30 *a1)
{
    struct s_1440e8ff0_32 *v1;
    uint32_t v2, v5, v7, v14, v28;
    struct s_1440e8ff0_33 *v3;
    uint8_t v4, v8, v27, v31;
    uint64_t v6, v10, v11, v23;
    bool v9;
    struct s_1440e8ff0_34 *v12;
    struct s_144e40a00_0 *v13;
    uint128_t v15, v16, v17, v18, v32;
    struct s_1440e8ff0_35 *v19;
    struct s_1440e8ff0_36 *v20;
    void *v21, *v25;
    struct s_144ec2da0_0 *v22;
    struct s_144ec2da0_0 *v24;
    float v26, v30;
    struct s_143d47ab0_0 *v29;
    uint8_t local_7c[20];
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1440e8ff0_32 *)a1->f0x278_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1440e8ff0_33 *)a1->f0x10_64;
        a1->f0x1f4_32 = 0;
        if (a1->f0x210_8 != 0) {
            a1->f0x210_8 = 0;
        }
        if (a1->f0x240_8 != 0) {
            a1->f0x240_8 = 0;
        }
        v4 = a1->f0x228_8;
        *(ptr_u *)&local_7c[4] = ((char *)((void *)a1)) + 528;
        if (v4 != 0) {
            a1->f0x228_8 = 0;
        }
        *(uint32_u *)local_7c = 0;
        *(ptr_u *)&local_7c[12] = ((char *)((void *)a1)) + 552;
        v5 = v1->f0x9c_32;
        v6 = sub_144eb3750(v5);
        v7 = v3->f0x9c_32;
        v8 = 1;
        v9 = v6 == 0;
        if (!v9) {
            if ((uint8_t)sub_144e52860(v7) != 0) {
                v10 = sub_144eb36c0(v5, 0);
                v8 = (uint8_t)v10 ^ 1;
            }
        }
        v11 = sub_144e24610(v5, 6);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14385bc10)(v7, 6)   == 0) {
            v12 = (struct s_1440e8ff0_34 *)sub_14528a7b0(v5);
            if (v12 != NULL) {
                v12->f0x94_32 = 0;
                sub_143d478b0(((struct s_143d478b0_0 *)(v12)), 0);
                v12->f0x9c_32 = v12->f0x98_32;
                v12->f0x98_32 = 0;
                v12->f0x8c_32 = 0;
            }
        } else {
            v13 = (struct s_144e40a00_0 *)sub_1450bb780(v5);
            if (v13 == NULL) {
                v14 = v5;
                v15 = 0;
            } else {
                v16 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                sub_144e40a00(v13, &local_68);
                v17 = v_shuffle32x4(v_fmul32x4(v16, local_68), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v14 = v1->f0x9c_32;
                v15 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            }
            v19 = (struct s_1440e8ff0_35 *)sub_140575230(v14);
            if (v19 != NULL && v19->f0xa4_32 == -1) {
                sub_1440e9360(*(uint32_u *)(a1->f0x278_64 + 156));
                v14 = v1->f0x9c_32;
            }
            v20 = (struct s_1440e8ff0_36 *)sub_144e24670(v14);
            if (v20 == NULL || v20->f0x3020_8 == 255) {
                if (((uint8_t)v11 | v8) == 1) {
                    a1->f0x26c_32 = 0;
                    sub_1440e9490(((struct s_1400016d0_33 *)(a1->f0x278_64)), ((char *)((void *)a1)) + 500, local_7c, v15, ((uint64_t)(((char *)((void *)a1)) + 576)));
                    v21 = *(ptr_u *)&local_7c[4];
                    goto L_b39;
                }
                if (!v9) {
                    v21 = *(ptr_u *)&local_7c[4];
                    sub_1440e9660(a1, ((char *)((void *)a1)) + 500, local_7c, v15, ((uint64_t)(v21)), ((uint64_t)(((char *)((void *)a1)) + 576)), *(uint64_u *)&local_7c[12]);
                    goto L_b39;
                }
                v22 = (struct s_144ec2da0_0 *)sub_144ec2d10(v14);
                if (v22 != NULL) {
                    *(float_u *)local_7c = as_f32((uint32_t)sub_144ec2d60(v22)) * 3.0f;
                    v14 = v1->f0x9c_32;
                }
                v23 = v14;
            } else {
                v24 = (struct s_144ec2da0_0 *)sub_144ec2d10(v14);
                v25 = *(ptr_u *)&local_7c[12];
                if (v24 != NULL) {
                    v26 = as_f32((uint32_t)sub_144ec2d60(v24)) * 3.0f;
                    *(float_u *)local_7c = v26;
                    v27 = 0.0f > v26;
                    if (a1->f0x240_8 != v27) {
                        a1->f0x240_8 = v27;
                    }
                    v28 = (uint32_t)sub_144fe3410(v24);
                    a1->f0x1f4_32 = v28;
                    if (as_f32(v28 & 0x7fffffff) > 0.9f && v26 >= 2.0f && *(uint8_t *)v25 == 0) {
                        *(uint8_t *)v25 = 1;
                    }
                }
                v23 = v1->f0x9c_32;
            }
            v29 = (struct s_143d47ab0_0 *)sub_14528a7b0(v23);
            v21 = *(ptr_u *)&local_7c[4];
            if (v29 != NULL) {
                sub_143d47ab0(v29, 0, 0.0);
            }
        L_b39:
            v30 = *(float_u *)local_7c;
            v31 = *(uint8_t *)v21;
            if (v31 != 1) {
                v32 = (uint128_t)as_u32(v30);
            } else {
                v32 = ~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x40000000, as_u32(f32_min_x86(2.0f, v30)), 0, 32);
            }
            sub_1440e9d40(a1, a1->f0x1f4_32, v32, v31, a1->f0x240_8, a1->f0x228_8);
        }
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_1440e9360(uint32_t a1)
{
    struct s_1440e9360_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1440e9360_33 *v3;
    void *v6, *v7, *v10, *v12;
    struct s_1440e9360_34 *v8;
    uint64_t v9, v11;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1440e9360_32 *)sub_14528a7b0(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4c_32 == 0) {
        return;
    }
    v2 = *(uint32_u *)v1->f0x50_64;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (class_1462e6510__vf21((struct class_1462e6510 *)v7) != 0) {
        v8 = (struct s_1440e9360_34 *)class_1462e6510__vf22((struct class_1462e6510 *)v7);
        v9 = sub_140047dc0(v8, *(uint32_u *)&g_149fefe90, &local_18);
        v10 = (void *)v8->f0x28_64;
        if (((v10 != NULL) & (uint8_t)v9) == 1) {
            v1->f0xa4_32 = *(uint16_u *)(((char *)(v10)) + (int64_t)(int32_t)local_18 * 80 + 72);
            v11 = sub_140047dc0(v8, *(uint32_u *)&g_149fefe94, &local_14);
            v12 = (void *)v8->f0x28_64;
            if (((v12 != NULL) & (uint8_t)v11) == 1) {
                v1->f0xa8_32 = *(uint16_u *)(((char *)(v12)) + (int64_t)(int32_t)local_14 * 80 + 72);
            }
        }
    }
    return;
}

void sub_1440e9490(struct s_1440e9490_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v9, v13, v15;
    struct s_1440e9490_32 *v3;
    struct s_1440e9490_33 *v4;
    uint128_t v5, v11, v12, v14;
    float v6;
    bool v7;
    uint64_t v8;
    struct s_144fe3410_0 *v10;
    struct s_143d47ab0_0 *v16;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1440e9490_32 *)sub_144f80af0(v2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x7e8_8 & 1) != 0) {
        return;
    }
    v4 = (struct s_1440e9490_33 *)sub_144e24670(v2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
        *(uint32_u *)a3 = 0;
    } else {
        v6 = v4->f0x10a8_f32;
        if (__builtin_expect(!!(!(0.0f > v6)), 0)) {
            v7 = f32_unordered(v6, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v6, 0.0f) || v7), 0)) {
                if (!(3.0f > v6)) {
                    if (!(5.0f > v6)) {
                        *(uint32_u *)a3 = 0x40400000;
                        v5 = (uint128_t)as_u32(v6);
                    } else {
                        *(uint32_u *)a3 = 0x40000000;
                        v5 = (uint128_t)as_u32(v6);
                    }
                } else {
                    *(uint32_u *)a3 = 0x3f800000;
                    v5 = (uint128_t)as_u32(v6);
                }
            } else {
                v5 = (uint128_t)as_u32(v6);
                *(uint32_u *)a3 = 0;
            }
        } else {
            *(uint32_u *)a3 = 0xbf800000;
            *(uint8_t *)v1 = 1;
            v5 = (uint128_t)as_u32(v6);
        }
    }
    v8 = sub_14380b3f0(a1->f0x9c_32);
    v9 = a1->f0x9c_32;
    v10 = (struct s_144fe3410_0 *)sub_144ec2d10(v9);
    if (v10 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v9, a1->f0xfa_8,   &v11);
        if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
            v12 = sub_144fe3410(v10);
            if ((uint8_t)v8 != 0) {
                v13 = (uint32_t)sub_1440ea760(v12);
                *(uint32_u *)a2 = v13;
                goto L_b17;
            }
            v14 = sub_1440ea6a0(v12, v11, a4);
            *(uint32_u *)a2 = v14;
            goto L_b21;
        }
    }
    if ((uint8_t)v8 != 0) {
        v13 = *(uint32_u *)a2;
    L_b17:
        if (0.1f > as_f32(v13 & 0x7fffffff)) {
            v15 = 0;
            *(uint32_u *)a2 = v15;
        }
    }
L_b21:
    v16 = (struct s_143d47ab0_0 *)sub_14528a7b0(a1->f0x9c_32);
    if (v16 != NULL) {
        sub_143d47ab0(v16, 1, v5); return;
    }
    return;
}

void sub_1440e9660(struct class_1465a6a30 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v7, v11, v17, v19, v23, v25, v28, v33, v34;
    struct s_144ec2da0_0 *v2;
    struct s_1440e9660_33 *v3;
    struct s_1440e9660_34 *v4;
    void *v5, *v18;
    float v6, v13, v14, v15, v21, v35, v42, v43, v44;
    uint128_t v8, v9, v37, v39, v41;
    uint8_t v10, v22, v32;
    struct s_1440e9660_35 *v12;
    bool v16, v36;
    uint64_t v20, v24, v26, v29, v31;
    uint16_t v27;
    struct s_144db8640_0 *v30;
    struct s_1440e9660_32 *v38, *v40;
    uint8_t local_e9;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)(a1->f0x278_64 + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1440e9660_33 *)sub_14528a7b0(v1);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_1440e9660_34 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    if (v4 != NULL) {
        local_e8 = (uint64_t)a2;
        v5 = (void *)a6;
        v6 = as_f32((uint32_t)sub_144ec2d60(v2));
        a1->f0x250_f32 = v6;
        *(uint8_t *)v5 = 0.0f > v6;
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v4->f0x2e98_16, v4->f0x2e9a_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0))))), v7);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v4->f0x2cbc_16, v4->f0x2cbe_8);
        v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0))))), v7);
        v10 = *(uint8_t *)v5;
        a2 = (void *)local_e8;
        v11 = *(uint32_u *)(a1->f0x278_64 + 156);
        local_98 = v_shuffle32x4(v8, v9 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
        *(uint32_u *)a2 = (uint32_t)sub_1440ea450(v11, &local_98, v10);
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_e0)));
        *(uint32_u *)a3 = *(uint32_u *)local_e0;
        if (v3->f0x4c_32 == 0) {
            v12 = NULL;
        } else {
            v12 = (struct s_1440e9660_35 *)v3->f0x50_64;
        }
        if (v12->f0x115_8 == 1) {
            a1->f0x264_32 = *(uint32_u *)&g_14abbef40;
            sub_14112d920(200, 0.2f, 0);
        }
        sub_1440ea580(a1, a3);
        local_cc = 0;
        local_d0 = 0;
        local_a8 = v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 2, 3), 0xc300000043000000);
        if ((uint8_t)sub_143626890(&local_a8, &local_cc, &local_d0) == 0) {
            a1->f0x260_32 = 0;
        } else {
            v13 = as_f32(local_cc);
            v14 = a1->f0x260_f32;
            v15 = *(float_u *)&g_14abbef4c;
            if (!(v13 > v14)) {
                if (!(v14 > v13)) goto L_b15;
                v14 = f32_fma(v15, -0.65f, v14);
                v16 = !(v13 > v14);
            } else {
                v14 = f32_fma(v15, 0.65f, v14);
                v16 = !(v14 > v13);
            }
            a1->f0x260_f32 = v14;
            if (__builtin_expect(!!(!v16), 0)) {
                a1->f0x260_f32 = v13;
                v14 = v13;
            }
        L_b15:
            if (v14 >= 0.9f) {
                v17 = local_d0;
                local_b8 = 0xc0000000bf800000;
                if ((uint8_t)sub_14190b540(&local_b8, v17) != 0) {
                    *(uint8_t *)a7 = 1;
                } else {
                    local_c8 = 0x3f80000040000000;
                    if ((uint8_t)sub_14190b540(&local_c8, v17) != 0) {
                        *(uint8_t *)a7 = 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(a1->f0x278_64 + 250) == 10) {
            v18 = (void *)a5;
            if ((uint8_t)sub_1404e2740() == 0) {
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v4->f0x2ed0_16, v4->f0x2ed2_8);
                v19 = *(uint32_u *)&g_14a9b3f50;
                v20 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0))))), 0, 0.5f, v19);
                v21 = *(float_u *)local_e8;
                if ((uint8_t)v20 == 0) {
                    v22 = 0;
                } else {
                    v22 = !(1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21));
                }
                *(uint8_t *)v18 = v22;
                a2 = (void *)local_e8;
                a1->f0x273_8 = v21 > 0.0f;
            } else {
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v4->f0x2ed0_16, v4->f0x2ed2_8);
                v23 = *(uint32_u *)&g_14a9b3f50;
                v24 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0))))), 0, 500, 0.5f, v23, 1);
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v4->f0x2ed4_16, v4->f0x2ed6_8);
                v25 = *(uint32_u *)&g_14a9b3f50;
                v26 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0))))), 0, 500, 0.5f, v25, 1);
                v27 = v4->f0x2ed0_16;
                local_e9 = v26;
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v27, v4->f0x2ed2_8);
                v28 = *(uint32_u *)&g_14a9b3f50;
                v29 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0))))), 0, 0.5f, v28);
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_e0, v4->f0x2ed4_16, v4->f0x2ed6_8);
                v30 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e0)));
                v18 = (void *)a5;
                v31 = sub_1452d2970(v30, 0, 0.5f, v28);
                a2 = (void *)local_e8;
                if (__builtin_expect(!!((uint8_t)v29 != 0 || (uint8_t)v24 != 0 || local_e9 != 0 || (uint8_t)v31 != 0), 1)) {
                    v32 = (uint8_t)v24 | (uint8_t)v29;
                    *(uint8_t *)v18 = 1;
                    a1->f0x273_8 = v32;
                    if (v32 != 0) {
                        v33 = 0x3f800000;
                    } else {
                        v33 = 0xbf800000;
                    }
                    *(uint32_u *)a2 = v33;
                }
            }
            v34 = *(uint32_u *)&g_14abbef40;
            if (*(uint8_t *)v18 != 1) {
                if (__builtin_expect(!!(v34 - a1->f0x25c_32 <= 500), 0)) {
                    *(uint8_t *)v18 = 1;
                }
            } else {
                a1->f0x25c_32 = v34;
            }
        }
    }
    sub_143d47ab0(((struct s_143d47ab0_0 *)(v3)), 0, 0.0);
    v35 = *(float_u *)a2;
    v36 = f32_unordered(v35, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v35, 0.0f) || v36), 0)) {
        v37 = (uint128_t)as_u32(v35);
    } else if (a1->f0x280_64 == 0) {
        v37 = (uint128_t)as_u32(v35);
    } else {
        v38 = (struct s_1440e9660_32 *)a1->f0x278_64;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v38->f0x9c_32, v38->f0xfa_8,   &v39);
        sub_145415720(v2, as_f32((uint32_t)v39) * v35);
        sub_141fa9240(((struct s_141081720_0 *)(a1->f0x280_64)));
        sub_141081720(((struct s_141081720_0 *)(a1->f0x280_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_141fa9270(((struct s_141081720_0 *)(a1->f0x280_64)));
        if (*(uint8_t *)(a1->f0x280_64 + 4595) == 0) {
            v37 = *(uint32_u *)a2;
        } else {
            v40 = (struct s_1440e9660_32 *)a1->f0x278_64;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v40->f0x9c_32, v40->f0xfa_8,   &v41);
            v37 = sub_1440ea6a0(sub_144fe3410(v2), v41, a4);
            *(uint32_u *)a2 = v37;
        }
    }
    v42 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)sub_14061b860(3, 2)))(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 2));
    v43 = *(float_u *)a2;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v43) & 0x3f800000)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
    *(float_u *)a2 = v44;
    sub_145415720(v2, v44);
    return;
}

void sub_1440e9d40(struct class_1465a6a30 *a1, uint128_t a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v5, v6;
    uint64_t v2, v8, v25, v37;
    struct s_1440e9d40_33 *v3;
    int32_t v4;
    float v7, v10, v11, v13, v15, v21, v22, v23, v24, v26, v34;
    struct s_145299ca0_0 *v9;
    uint128_t v12, v27, v29, v31, v33, v38, v39;
    bool v14;
    uint32_t v16, v17, v19, v30, v32;
    struct s_1440e9d40_34 *v18;
    struct s_1440e9d40_35 *v20;
    void *v28, *v35, *v36;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[25];
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    local_e4 = as_u32(a3);
    v1 = a4;
    v2 = a1->f0x278_64 + 156;
    v3 = (struct s_1440e9d40_33 *)sub_14528a7b0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x26c_32;
    v5 = a6;
    v6 = a5;
    v7 = (float)(~(v4 >> 31) & v4);
    v3->f0xb8_f32 = f32_fma(v7, 0.010000003f, 1.0f);
    v3->f0xbc_f32 = f32_fma(v7, -0.00024999975f, 1.0f);
    v3->f0xc0_32 = v4;
    v8 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 91) & 0x10) != 0 || (*(uint8_t *)(v8 + 231) & 0x10) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1440ea1b0(*(uint32_u *)v2) == 0), 0)) {
                v1 = 1;
                a2 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        }
    }
    local_dc = 0;
    local_e0 = 0;
    sub_1440ea1e0(a1, &local_dc, &local_e0, &local_e4, (uint32_t)a2, v1, v6, v5);
    v9 = (struct s_145299ca0_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0x278_64 + 156));
    if (v9 != NULL) {
        v11 = *(float_u *)&g_14abbef4c;
        v10 = a1->f0x24c_f32;
        if (!(as_f32((uint32_t)a2) > v10)) {
            if (!(v10 > as_f32((uint32_t)a2))) {
                v12 = (uint128_t)as_u32(v10);
                goto L_b13;
            }
            v13 = f32_fma(v11, -3.0f, v10);
            v12 = (uint128_t)as_u32(v13);
            v14 = !(as_f32((uint32_t)a2) > v13);
        } else {
            v15 = f32_fma(v11, 3.0f, v10);
            v12 = (uint128_t)as_u32(v15);
            v14 = !(v15 > as_f32((uint32_t)a2));
        }
        a1->f0x24c_32 = v12;
        if (__builtin_expect(!!(!v14), 0)) {
            a1->f0x24c_32 = a2;
            v12 = a2;
        }
    L_b13:
        if (0.01f > as_f32((uint32_t)v12 & 0x7fffffff)) {
            a1->f0x24c_32 = 0;
            v12 = 0;
        }
        sub_143d1f2b0(v9, v12);
    }
    v16 = local_e0;
    v3->f0x94_32 = v16;
    v17 = local_dc;
    sub_143d478b0(((struct s_143d478b0_0 *)(v3)), v17);
    if (a1->f0x272_8 == 1) {
        v3->f0x9c_32 = v3->f0x98_32;
        v3->f0x98_32 = v16;
        v3->f0x8c_32 = v17;
    }
    v18 = (struct s_1440e9d40_34 *)a1->f0x10_64;
    v19 = v18->f0x9c_32;
    v20 = (struct s_1440e9d40_35 *)sub_144d9f7c0(v19);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v19) == 0) {
        v21 = a1->f0x24c_f32;
        if (v6 != 0) {
            v22 = -1.0f;
        } else {
            v22 = as_f32(local_e4);
        }
        v23 = v22 * v22;
        v24 = f32_fma(v21, v21, v23);
    } else {
        v25 = sub_1404e2740();
        if (v6 != 0) {
            v22 = -1.0f;
        } else {
            v22 = as_f32(local_e4);
        }
        v21 = a1->f0x24c_f32;
        v24 = v22 * v22;
        if (__builtin_expect(!!((uint8_t)v25 == 0), 0)) {
            v24 = f32_fma(v21, v21, v24);
        }
    }
    v26 = f32_min_x86(3.0f, f32_sqrt(v24));
    *(float_u *)local_68 = v26;
    *(uint64_u *)&local_68[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_68)), insert128(0x40400000, as_u32(v26), 0, 32));
    *(uint32_u *)&local_68[4] = 0x3f000000;
    v27 = *(uint64_u *)local_68;
    v28 = ((char *)((void *)v20)) + 5296;
    local_88 = *(uint64_u *)&local_68[8];
    local_78 = v27;
    sub_145419180(((struct s_140030d60_0 *)(v28)), &local_78, &local_88);
    *(float_u *)local_b0 = v21;
    *(float_u *)&local_b0[4] = v22;
    v29 = sub_143c96550(v20, ((struct s_140005030_32 *)(local_b0)), 1);
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    sub_144e2d0f0(local_d8, v29);
    sub_144e2df80(((struct s_140030d60_0 *)(v28)), ((struct s_140030e90_1 *)(local_d8)));
    v30 = v20->f0x1510_32;
    local_98 = *(uint128_t *)(((char *)((void *)v20)) + 5376);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v30, 1,   &v31);
    v32 = v20->f0x1550_32;
    local_a8 = *(uint128_t *)(((char *)((void *)v20)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v32, 1,   &v33);
    v34 = as_f32((uint32_t)v33) + as_f32((uint32_t)v31);
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    sub_144e2d0f0(local_d8, v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34 + 3.1415927f), insert128(v33, as_u32(v34), 0, 32), insert128(v33, as_u32(v34 + 6.2831855f), 0, 32)), insert128(v33, as_u32(v34 + -6.2831855f), 0, 32)));
    sub_144e2c790(((struct s_140030d60_0 *)(v28)), ((struct s_144e2c710_1 *)(local_d8)));
    v35 = ((char *)((void *)v18)) + 68;
    v36 = ((char *)((void *)v18)) + 84;
    v37 = *(uint64_u *)atan2f;
    v38 = ((fn_t)v37)(v28, local_d8);
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    sub_144e2d0f0(local_d8, v38);
    sub_145221720(v20, ((struct s_14004ef80_32 *)(local_d8)));
    v39 = ((fn_t)v37)(*(uint32_u *)v35, *(uint32_u *)v36);
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    sub_144e2d0f0(local_d8, v39);
    sub_1452216f0(((struct class_14653d9f0 *)(v20)), ((struct s_140030e90_1 *)(local_d8)));
    return;
}

int8_t sub_1440ea1b0(uint32_t a1)
{
    struct s_1440ea1b0_32 *v1;
    uint8_t v2;
    struct s_1440ea1b0_33 *v3;

    v1 = (struct s_1440ea1b0_32 *)sub_140575230(a1);
    v2 = 1;
    if (v1 != NULL && v1->f0x4c_32 != 0) {
        v3 = (struct s_1440ea1b0_33 *)v1->f0x50_64;
        v2 = v3->f0x114_8 ^ 1;
    }
    return v2;
}

void sub_1440ea1e0(struct class_1465a6a30 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v4, v14;
    float v3, v8, v9, v15, v23;
    uint64_t v5, v25;
    struct s_1440ea1e0_33 *v6;
    uint32_t v7, v11, v12, v13, v17, v18, v19, v20;
    bool v10, v16, v24;
    struct s_1440ea1e0_35 *v21;
    uint32_t v22;

    v1 = a8;
    v2 = a6;
    v3 = as_f32(a5);
    v4 = a7;
    v5 = a1->f0x278_64 + 156;
    v6 = (struct s_1440ea1e0_33 *)sub_14528a7b0(*(uint32_u *)v5);
    v7 = v6->f0x90_32;
    if (v7 > 2) {
        v8 = 3.4028235e38f;
    } else {
        v8 = *(float_u *)(g_1465a6f34 + ((uint64_t)v7 << 2));
    }
    v9 = f32_min_x86(*(float_u *)a4, v8);
    *(float_u *)a4 = v9;
    if (v4 == 0) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v10 = f32_unordered(v9, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v9, 0.0f) || v10), 0)) {
                if (!(v9 > 1.0f)) {
                    if (!(v9 > 0.0f)) {
                        return;
                    }
                    *(uint32_u *)a3 = 1;
                    *(uint32_u *)a2 = 1;
                    return;
                }
                *(uint32_u *)a3 = 1;
                v11 = *(uint32_u *)&g_14abbef40 - v6->f0xa0_32;
                if (__builtin_expect(!!((int32_t)v11 < 251), 0)) {
                    v12 = v6->f0x88_32;
                    *(uint32_u *)a2 = v12;
                    v13 = v12 & 0xfffffffe;
                    v14 = v13 != 2;
                } else {
                    *(uint32_u *)a2 = 2;
                    v15 = *(float_u *)a4;
                    if (!(v15 > 2.0f)) {
                        v16 = f32_unordered(v15, 2.0f);
                        if (f32_lessgreater(v15, 2.0f) || v16 || v6->f0x161_8 != 0) {
                            v14 = 0;
                            goto L_b37;
                        }
                        if (v6->f0x88_32 != 3) {
                            v14 = 0;
                            goto L_b37;
                        }
                        v17 = 3;
                        *(uint32_u *)a2 = v17;
                    } else {
                        v18 = v6->f0x88_32;
                        if (v18 == 3) {
                            v19 = v18;
                            *(uint32_u *)a2 = v19;
                        } else if (v18 == 2) {
                            v20 = 3 - (uint32_t)(v11 < 500);
                            *(uint32_u *)a2 = v20;
                        }
                    }
                    v21 = (struct s_1440ea1e0_35 *)sub_1450dbe50(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v21 == NULL) {
                        v14 = 0;
                    } else {
                        v22 = a1->f0x26c_32;
                        if (v22 == -1) {
                            if (v21->f0x78_8 == 0) {
                                v14 = 0;
                                goto L_b37;
                            }
                        } else {
                            if (v22 < 0) {
                                v14 = 0;
                                goto L_b37;
                            }
                            v23 = *(float_u *)(((char *)(sub_144df8430(v21))) + 64);
                            v24 = f32_unordered(v23, 0.0f);
                            if (f32_lessgreater(v23, 0.0f)) {
                                v14 = 0;
                                goto L_b37;
                            }
                            if (v24) {
                                v14 = 0;
                                goto L_b37;
                            }
                        }
                        *(uint32_u *)a2 = 2;
                        a1->f0x26c_32 = 0xffffffff;
                        v14 = 0;
                    }
                }
            L_b37:
                if (*(uint8_t *)(a1->f0x278_64 + 250) != 10 || v1 == 0 || v14 != 0) {
                    return;
                }
                v6->f0x15d_8 = 1;
                return;
            }
            if (!f32_lessgreater(v3, 0.0f)) {
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_14380b3f0(*(uint32_u *)v5) == 0), 1)) {
                *(uint32_u *)a3 = 5;
            } else {
                *(uint32_u *)a3 = (uint32_t)(0.0f > v3) | 6;
            }
        } else {
            v25 = sub_1404e2740();
            *(uint32_u *)a3 = (uint8_t)v25 == 0 ? (uint32_t)(0.0f > v3) + 3 : 4 - ((uint32_t)a1->f0x273_8 & 1);
        }
    } else {
        *(uint32_u *)a3 = 2;
    }
    *(uint32_u *)a2 = 1;
    return;
}

uint128_t sub_1440ea450(uint32_t a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v4, v5;
    bool v3;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    local_80 = 0;
    local_7c = 0;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v2 = v1;
    } else {
        v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_78 = v_fmul32x4(v1, u128(0x4300000043000000, 0x4300000043000000));
    sub_143626890(&local_78, &local_7c, &local_80);
    v3 = ((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)local_80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3db2b8c2) | (uint32_t)v_fcmp_olt32x4((uint128_t)local_7c, 0x3d4ccccd)) & 1) != 0;
    if (__builtin_expect(!!(v3), 0)) {
        v2 = 0;
    }
    if ((uint8_t)sub_14380b3f0(a1) == 0) {
        return v2;
    }
    if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
        if (__builtin_expect(!!(v3), 1)) {
            v4 = 0;
        } else {
            v4 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v5 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), 0.1f)), 0, 32);
        v2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    }
    return v2;
}

void sub_1440ea580(struct class_1465a6a30 *a1, void *a2)
{
    struct s_1440ea580_33 *v1;
    struct s_1440ea580_34 *v2;
    struct s_1440ea580_35 *v3;
    uint8_t v4, v10;
    struct s_1422340e0_0 *v5;
    uint32_t v6;
    float v7;
    bool v8;
    int32_t v9;
    uint64_t local_30;

    v1 = (struct s_1440ea580_33 *)sub_140575230(*(uint32_u *)(a1->f0x278_64 + 156));
    if (v1->f0x4c_32 == 0) {
        return;
    }
    if (v1->f0x50_64 == 0) {
        return;
    }
    v2 = (struct s_1440ea580_34 *)a1->f0x10_64;
    v3 = (struct s_1440ea580_35 *)sub_1450dbe50(v2->f0x9c_32);
    if (v3 != NULL) {
        if (v3->f0x78_8 == 0 && (int32_t)v1->f0x88_32 >= 3) {
            v4 = 1;
            v5 = (struct s_1422340e0_0 *)sub_1450718b0(v2, 1);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                sub_1422340e0(v5, &local_30);
                v6 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v6) == 0) {
                    v4 = 0;
                }
            }
            a1->f0x270_8 = v4;
            v7 = a1->f0x250_f32;
            v8 = f32_unordered(v7, 1.0f);
            if (f32_lessgreater(v7, 1.0f) || v8 || v4 == 0) {
                return;
            }
            *(float_u *)a2 = f32_max_x86(*(float_u *)a2, 3.0f);
            v9 = a1->f0x26c_32;
            a1->f0x26c_32 = (v9 < 19 ? v9 : 19) + 1;
            v10 = 1;
            a1->f0x268_8 = v10;
            return;
        }
    }
    a1->f0x26c_32 = 0xffffffff;
    v10 = 0;
    a1->f0x268_8 = v10;
    return;
}

float sub_1440ea6a0(uint128_t a1, float a2, uint128_t a3)
{
    uint128_t v1;
    float v2, v3;

    if (!(as_f32((uint32_t)a3) * 0.14285715f > 0.0f)) {
        v1 = 0x3f000000;
    } else {
        v2 = f32_fma(as_f32((uint32_t)a3), -0.042857148f, 0.5f);
        v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v2 < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v2)), 0, 32));
    }
    v3 = as_f32((uint32_t)as_u128(powf(insert128(a1, as_u32(as_f32((uint32_t)a1) / a2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1))) * as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000));
    return v3;
}

float sub_1440ea760(uint128_t a1)
{
    float v1;

    v1 = f32_fma(as_f32((uint32_t)a1 & 0x7fffffff), 4.774648f, -0.25f);
    return as_f32((uint32_t)(~insert128(0x4098c9eb, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000));
}

void sub_1440ea7c0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v5;
    struct s_141154e20_0 *v2;
    struct s_1440ea7c0_32 *v3;
    uint8_t v4;
    uint64_t local_20;

    if (__builtin_expect(!!(*(uint64_u *)a2 == 0), 0)) {
        sub_1440ea970(a2); return;
    }
    local_20 = 0;
    v1 = sub_1408a52a0(a1, &local_20);
    v2 = (struct s_141154e20_0 *)local_20;
    if (((uint8_t)v1 & (v2 != NULL)) == 0) {
        sub_1440ea970(a2); return;
    }
    v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
    v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
    if (v4 > 3) {
        sub_1440ea970(a2); return;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = sub_141154e20(v2, v3);
        break;
    case 1:
        v5 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3);
        break;
    case 2:
        v5 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3);
        break;
    case 3:
        v5 = sub_141157e30(v2, v3);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v5 != 0) {
        return;
    }
    sub_1440ea970(a2); return;
}

void sub_1440ea870(struct s_1440ea870_0 *a1)
{
    uint32_t v1;
    struct s_1440ea870_32 *v2;
    uint8_t v3;
    struct s_1440ea870_33 *v4;
    uint64_t v5, v6;
    uint64_t local_38;
    uint8_t local_30[24];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1440ea870_32 *)sub_144f80af0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x7e8_8;
    if ((v3 & 1) == 0) {
        return;
    }
    if ((v3 & 4) != 0) {
        if ((v3 & 0x20) == 0) {
            return;
        }
        v4 = (struct s_1440ea870_33 *)sub_140575230(v1);
        if (v4 == NULL || v4->f0x94_32 == 0) {
            return;
        }
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[8] = (void *)sub_1440ea940;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)local_30;
    } else {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[8] = (void *)sub_1440ea940;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)local_30;
    }
    *(uint64_u *)(v6 + 24) = v5;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v6)));
    return;
}

uint64_t sub_1440ea940(void *a1)
{
    return sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)(sub_144f80af0(*(uint32_u *)(*(uint64_u *)a1 + 156)))) + 1952)), 0, 0);
}

void sub_1440ea970(void *a1)
{
    struct class_1463fa7c0 *v1;
    struct s_1440ea970_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1463fa7c0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v1 + 256)))->dtor();
    ((struct class_1463fa7c0 *)(v1))->dtor();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1440eaa60(struct class_1465a6a30 *a1)
{
    struct s_141a7b3f0_0 *v1;
    struct s_1440eaa60_32 *v2;
    struct s_1440eaa60_33 *v3;

    v1 = (struct s_141a7b3f0_0 *)a1->f0x280_64;
    if (v1 != NULL) {
        sub_141a7b3f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    v2 = (struct s_1440eaa60_32 *)a1->f0x278_64;
    if (v2 != NULL) {
        v3 = (struct s_1440eaa60_33 *)sub_14528a7b0(v2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x94_32 = 0;
            sub_143d478b0(((struct s_143d478b0_0 *)(v3)), 0);
            v2 = (struct s_1440eaa60_32 *)a1->f0x278_64;
            if (v2 == NULL) {
                a1->f0x278_64 = 0;
                ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
            }
        }
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 632);
    }
    a1->f0x278_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
