#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446929c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401e8490.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9df50.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/streaming/streaming_1415205f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_144b53230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145992e30.h"
#include "americas/src/sub_story/game/peds/peds_145d3bb80.h"

struct class_14665c760 *class_14665c760::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    struct s_1446929c0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_1446929c0_32 *)a5;
    v2 = a6;
    v3 = a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665c760_vtbl *)((void *)&g_14665c760));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x150_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 344) = *(uint128_u *)v1;
    this->f0x168_64 = v1->f0x10_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = a2;
    this->f0x188_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_32 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = a4;
    this->f0x1c8_8 = 0;
    this->f0x1d0_64 = 0xffffffff00000000;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = v2;
    this->f0x1f8_8 = 0;
    this->f0x1fc_32 = v3;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 512)))->ctor();
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 664)))->ctor();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x28;
    if ((*(uint8_t *)&g_14a955015 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955010, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x10000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955090, 0x10000000000);
    }
    return this;
}

struct class_14665c760 *class_14665c760::deleting_dtor(uint32_t a2)
{
    struct s_144692b40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144695190(this);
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

uint64_t class_14665c760::vf4()
{
    struct s_144692c10_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v18, v22, v24, v25;
    bool v6, v16;
    uint32_t v7, v11, v17, v20, v23, v27, v28;
    void *v9, *v10, *v19;
    uint8_t v12, v21;
    struct s_144692c10_33 *v26;
    uint8_t local_88[24];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (__builtin_expect(!!(this->f0x1c8_8 == 0), 0)) {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        v12 = this->f0x1f0_8;
        *(uint64_u *)&local_38[16] = this->f0x168_64;
        v11 = this->f0x1fc_32;
        *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)this)) + 344);
        ((struct class_14665c760 *)((struct class_14665c760 *)v10))->ctor(this->f0x180_32, this->f0x1a0_32, this->f0x1c0_32, ((uint64_t)(local_38)), v12, v11);
        *(uint128_t *)(((char *)(v10)) + 288) = *(uint128_t *)(((char *)((void *)this)) + 288);
    } else {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v2 << 2;
            v14 = (*(uint32_u *)(v1->f0x28_64 + v13) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v14);
            v16 = v2 == v15;
            if (v2 != v15) {
                v2 = v16 ? v2 : v15;
            } else {
                break;
            }
        }
        v17 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v18 = v1->f0x28_64 + v13;
        *(uint32_u *)v18 = *(uint32_u *)v18 | v1->f0x30_32;
        v19 = (void *)v1->f0x0_64;
        if (v19 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v19)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        v21 = this->f0x1f0_8;
        v20 = this->f0x1fc_32;
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 320);
        local_58 = *(uint128_t *)(((char *)((void *)this)) + 304);
        local_68 = *(uint128_t *)(((char *)((void *)this)) + 288);
        v22 = this->f0x1d0_64;
        *(uint64_u *)&local_88[16] = this->f0x168_64;
        *(uint128_t *)local_88 = *(uint128_u *)(((char *)((void *)this)) + 344);
        v23 = this->f0x150_32;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (__builtin_expect(!!(v24 == 0x1ffff), 0)) {
            v25 = 0;
        } else {
            v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v25 = 0;
            } else {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v25 = (((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64 : 0;
            }
        }
        ((struct class_14665c760 *)((struct class_14665c760 *)v10))->ctor_2(this->f0x180_32, this->f0x1a0_32, this->f0x1c0_32, v25, ((uint64_t)(local_88)), v22, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), ((uint64_t)(&local_48)), v21, v20);
    }
    return (uint64_t)v10;
}

int8_t class_14665c760::vf21()
{
    uint32_t v1;
    struct s_1406b0800_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144edcb60(v1) == 0) {
        v2 = (struct s_1406b0800_0 *)sub_1450bcca0(v1);
        if (v2 != NULL) {
            sub_1406b0800(v2, 0x6a5285b0, 42);
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_14665c760::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144693320(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144694990(this);
            }
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144693930(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_144693540(this);
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144694190(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_144694bd0(this);
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14665c760::vf28()
{
    uint32_t v1;
    struct s_1413b7360_1 *v2;
    struct s_1413b7360_0 *v3;

    sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 512)));
    sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 664)));
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v1 = *(uint32_u *)(this->f0x10_64 + 156);
        v2 = (struct s_1413b7360_1 *)sub_144dd7510(v1);
        if (v2 != NULL) {
            v3 = (struct s_1413b7360_0 *)sub_144e63d10(v1);
            if (v3 != NULL) {
                sub_1413b7360(v3, v2, 2, 0);
            }
        }
    }
    sub_144694880(this);
    return 0;
}

void class_14665c760::vf31()
{
    struct s_144693050_32 *v1, *v11;
    uint32_t v2, v3, v8, v10;
    uint64_t v4;
    struct s_144693050_34 *v5;
    struct s_1431b0870_0 *v6;
    struct s_140b9dd00_0 *v7;
    struct s_144693050_35 *v9;
    void *v12;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (struct s_144693050_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) == 0) {
        v3 = v2;
    } else {
        v4 = sub_145049640(v2) + 18;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
        v3 = v1->f0x9c_32;
    }
    v5 = (struct s_144693050_34 *)sub_144f12500(v3);
    if (v5 != NULL) {
        v6 = (struct s_1431b0870_0 *)sub_144f124c0(((void *)(v5->f0x30_64)), 0);
        sub_1431b0870(v6, ((void *)(this->f0x2e8_64)), 0.25f);
        v7 = (struct s_140b9dd00_0 *)sub_144f124c0(((void *)(v5->f0x30_64)), 0);
        sub_140b9dd00(v7, ((void *)(this->f0x2e8_64)), 0.25f);
        v1 = (struct s_144693050_32 *)this->f0x10_64;
        if (v1 == NULL) {
            v8 = 0x1ffff;
            goto L_b6;
        }
    }
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
L_b6:
    local_4c = v8;
    *(ptr_u *)local_48 = &local_4c;
    *(ptr_u *)&local_48[8] = (void *)sub_144694790;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    v11 = (struct s_144693050_32 *)this->f0x10_64;
    v12 = (void *)sub_144e6ea40(v11->f0x9c_32);
    if (v12 != NULL) {
        sub_140c5aec0(v12, 0xe780befa, 0, 2);
        v11 = (struct s_144693050_32 *)this->f0x10_64;
    }
    sub_144694810(v11);
    return;
}

int32_t class_14665c760::vf32(uint32_t a2, struct s_144693190_2 *a3)
{
    uint64_t rsi;
    struct s_144693190_32 *v1;
    bool v2;
    uint64_t v3;
    int32_t v4, v6, v7;
    struct s_144693190_33 *v5;

    v1 = (struct s_144693190_32 *)this->f0x10_64;
    v2 = a3 == NULL;
    if (!v2) {
        if (__builtin_expect(!!(a3->f0x10_32 == 344 && (this->f0xd0_32 & 0x1fc0000) == 0x40000), 0)) {
            rsi = 0;
            return rsi;
        }
        v3 = VCALL(a3, 34)(a3, 0, 0);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return rsi;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        rsi = 0;
        return rsi;
    }
    if (v2) {
        return rsi;
    }
    v4 = a3->f0x10_32;
    if (!(v4 == 32)) {
        if (v4 == 57) {
            return rsi;
        }
        if (v4 == 45) {
            v5 = (struct s_144693190_33 *)a3->f0xb0_64;
            if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 2) {
                return rsi;
            }
        }
    } else {
        if (((v4 == 57) | (uint8_t)sub_144e3fa30(v1->f0x9c_32)) != 0) {
            return rsi;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   == 456) {
        return rsi;
    }
    v6 = a3->f0x10_32;
    v7 = v6 - 33;
    if ((v7 > 42 || !(((uint64_t)0x40006000001 >> ((uint64_t)v7 & 0x3f)) & 1)) && v6 != 266) {
        rsi = 0;
    }
    return rsi;
}

int32_t class_14665c760::vf118(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) goto L_1446932cb;
            sub_144693320(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return sub_144693540(this);
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144693930(this);
            }
            break;
        case 2:
            if (a3 == 0) {
                sub_144694010(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_144694190(this);
            }
            break;
        case 3:
            if (a3 != 1) goto L_1446932cb;
            return 1;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        return 0;
    }
L_1446932cb:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144693320(struct class_14665c760 *a1)
{
    struct s_144693320_33 *v1;
    struct s_144693320_34 *v2;
    uint32_t v3, v6, v7, v11;
    uint64_t v4, v9, v16, v18, v19;
    struct s_144693320_36 *v5;
    uint128_t v8, v12, v14, v15, v17;
    void *v10;
    struct s_144e43940_1 *v13;
    uint8_t local_a0[64];
    uint8_t local_60[60];

    v1 = (struct s_144693320_33 *)a1->f0x10_64;
    v2 = (struct s_144693320_34 *)sub_1450f21c0(v1->f0x9c_32);
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = a1->f0x150_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = *(uint128_u *)&g_14ab767a0;
                    v9 = (uint32_t)v4 * v5->f0x8_32;
                    v10 = (void *)v5->f0x0_64;
                    v11 = a1->f0x1c0_32;
                    *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)&local_a0[8] = v8;
                    if (v10 == NULL) goto L_b9;
                    v12 = *(uint128_u *)&g_14ab767a0;
                    v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v10)) + v9 + 56)));
                    *(uint64_u *)&local_a0[56] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)&local_a0[40] = v12;
                    if (v13 == NULL) {
                        *(uint64_u *)local_a0 = 0xffffffff00000000;
                        goto L_b11;
                    }
                    sub_144e43930(v13, ((struct s_14016a100_0 *)(local_a0)));
                    goto L_b11;
                }
            }
        }
    }
    v14 = *(uint128_u *)&g_14ab767a0;
    v11 = a1->f0x1c0_32;
    *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)&local_a0[8] = v14;
L_b9:
    v15 = *(uint128_t *)&local_a0[8];
    *(uint64_u *)&local_a0[56] = *(uint64_u *)&local_a0[24];
    *(uint128_t *)&local_a0[40] = v15;
    *(uint64_u *)local_a0 = 0xffffffff00000000;
L_b11:
    v16 = *(uint64_u *)local_a0;
    v17 = *(uint128_t *)&local_a0[40];
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = v11;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = v16;
    v18 = *(uint64_u *)&local_a0[56];
    *(uint128_u *)&local_60[32] = v17;
    *(uint64_u *)&local_60[48] = v18;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    if (a1->f0x1f8_8 == 0 && v2 != NULL && a1->f0x1f0_8 == 0) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            v19 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
            return;
        }
        if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_60))) != 0) {
            v19 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
            return;
        }
    }
    v19 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
    return;
}

int32_t sub_144693540(struct class_14665c760 *a1)
{
    struct s_144693540_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v14, v16, v17, v18, v21, v28, v29, v31, v35, v36, v39;
    struct s_1403854c0_0 *v3;
    struct s_144693540_33 *v4;
    void *v7, *v12, *v15, *v33, *v37, *v38;
    uint128_t v9, v13, v24, v25, v27;
    bool v19;
    struct s_144693540_34 *v20;
    struct s_145992e30_0 *v22;
    struct s_144693540_36 *v23;
    float v26;
    struct class_1466652d0 *v30;
    uint64_t v32;
    struct s_144693540_37 *v34;
    struct s_144693540_38 *v40;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[196];

    v1 = (struct s_144693540_32 *)a1->f0x10_64;
    v2 = a1->f0x180_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            v6 = 0xffffffff;
            v7 = (void *)v4->f0x28_64;
        } else {
            v7 = (void *)v4->f0x28_64;
            v8 = v5 - 1;
            v9 = (uint8_t)v2 & 0x7f;
            v10 = v2 >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) == v2) {
                            v6 = v17 | (v11 << 4);
                            goto break_b12;
                        }
                        v18 = (v16 - 1) & v16;
                        v16 = v18;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v6 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        }
    break_b12:
        v19 = v6 == -1;
        v3 = (struct s_1403854c0_0 *)(v19 ? 0 : (v19 ? 0 : ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + (uint64_t)v7) + 16) + 4);
    }
    v20 = (struct s_144693540_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v20 != NULL) {
        if (a1->f0x1f8_8 == 1) {
            v21 = *(uint32_u *)(g_149e3f534 + ((uint64_t)(a1->f0x1fc_f32 > 0.5f) << 2));
            goto L_b16;
        }
        if (v3 != NULL) {
            if (sub_1403854c0(v3, ((void *)(&g_14665c73c))) != 0) {
                *(uint32_u *)local_238 = a1->f0x180_32;
                if ((uint8_t)sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 664)), v1, local_238, ((void *)(&g_14665c73c)), 0x41000000, 0xc1000000, 0, 1, 0) == 0) {
                    return 1;
                }
                v22 = (struct s_145992e30_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
                sub_1431b0860(v22, ((struct class_14633aab0 *)(a1->f0x2e8_64)), 0.125f);
            }
        }
        v23 = (struct s_144693540_36 *)sub_1404e2770(v1);
        if (v23 != NULL && (v23->f0x1d_8 & 0x10) != 0) {
            return 0;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v20->f0x9c_32))), &local_248);
        v24 = local_248;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = *(float_u *)&g_149e3f530;
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
            if ((uint8_t)sub_1415205f0(v1) != 0 && (v1->f0x31_8 & 1) == 0) {
                ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
                v28 = *(uint32_u *)&local_238[184];
                if (((uint8_t)~v28 & 0x30) != 0) {
                    *(uint32_u *)&local_238[184] = v28 | 0x30;
                }
                v29 = *(uint32_u *)&local_238[192];
                if (((uint8_t)v29 & 8) == 0) {
                    *(uint32_u *)&local_238[192] = v29 | 8;
                }
                if (!((v28 >> 12) & 1)) {
                    *(uint32_u *)&local_238[184] = v28 | 0x1030;
                }
                v30 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_238)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
                return 0;
            }
        }
    }
    if (v3 != NULL || a1->f0x1c8_8 != 1) {
        return 0;
    }
    v31 = a1->f0x150_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        v33 = NULL;
    } else {
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            v33 = NULL;
        } else {
            v35 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
            if (((v35 >> 17) & 0x3ff) != v31 >> 22) {
                v33 = NULL;
            } else {
                v36 = v34->f0x30_32;
                if ((v35 & v36) != v36) {
                    v33 = NULL;
                } else {
                    v37 = (void *)v34->f0x0_64;
                    if (v37 == NULL) {
                        v33 = NULL;
                    } else {
                        v38 = ((char *)(v37)) + (uint32_t)v32 * v34->f0x8_32;
                        v33 = *(uint8_t *)(((char *)(v38)) + 48) == 3 ? v38 : NULL;
                    }
                }
            }
        }
    }
    local_258 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    local_268 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v30 = (struct class_1466652d0 *)sub_1446945c0(v1, v33, &local_268, &local_258);
    v39 = v1->f0x9c_32;
    if (v30 != NULL) {
        v40 = (struct s_144693540_38 *)sub_144da6540(v39);
        if (v40 != NULL) {
            v40->f0x1ec_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v39) == 0) {
        return 0;
    }
    v21 = *(uint32_u *)&g_149e3f53c;
L_b16:
    if (a1->f0x1a0_32 == v21) {
        return 0;
    }
    a1->f0x1a0_32 = v21;
    return 0;
}

int32_t sub_144693930(struct class_14665c760 *a1)
{
    struct s_144693930_33 *v1;
    uint32_t v2, v8, v9, v11, v13, v15, v16, v19, v21, v22, v23, v25, v41, v42, v43, v45, v47, v50, v52,
        v53, v56, v58, v59, v60, v62, v64;
    struct s_144693930_34 *v3;
    uint64_t v4, v6, v7, v24, v31, v34, v35, v38, v39;
    struct s_145299ca0_0 *v5;
    struct s_144693930_39 *v10;
    void *v12, *v17, *v20, *v28, *v30, *v36, *v40, *v48, *v49, *v54, *v57;
    uint128_t v14, v18, v51, v55;
    struct s_144693930_35 *v26;
    struct s_144693930_36 *v27;
    int32_t v29, v33;
    struct s_144693930_38 *v32;
    uint16_t v37;
    struct class_14633aab0 *v44, *v63;
    struct s_144693930_40 *v46;
    struct s_140b9f420_0 *v61;
    uint8_t local_54[4];
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = (struct s_144693930_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144693930_34 *)sub_144dd7510(v2);
    if ((uint8_t)sub_1446945b0(a1->f0x188_32, a1->f0x1a0_32) != 0) {
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            return 1;
        }
    }
    if (v3 != NULL) {
        if (a1->f0x1f8_8 == 1) {
            *(uint8_t *)local_54 = 0;
            v4 = sub_144e6ea40(v2);
            if (v4 != 0) {
                sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x35b2c91a1, local_54);
            }
            v5 = (struct s_145299ca0_0 *)sub_144ec2d10(v3->f0x9c_32);
            if (v5 != NULL) {
                v6 = *(uint64_u *)&g_146df5b88;
                *(uint32_u *)local_50 = 0;
                v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                sub_144ec2e30(((struct s_140005030_32 *)(local_50)), (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f);
                local_48 = *(uint64_u *)local_50;
                sub_145299a50(v5, 0xea0151dc00000000, &local_48, 2048, 0);
            }
            if (a1->f0xd4_f32 > 1.0f) {
                if (*(uint8_t *)local_54 != 1) {
                    return 1;
                }
            }
            v8 = (uint8_t)sub_1446945b0(a1->f0x188_32, a1->f0x1a0_32);
            return v8;
        }
        v9 = a1->f0x180_32;
        if (v9 != 0) {
            v10 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v11 = v10->f0x20_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x28_64;
                v13 = v11 - 1;
                v14 = (uint8_t)v9 & 0x7f;
                v15 = v9 >> 7;
                for (;;) {
                    v16 = v15 & v13;
                    v17 = ((char *)(v12)) + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v9) goto continue_144693bba;
                            v23 = (v16 << 4) | v22;
                            if (v23 == -1) goto break_b49;
                            v24 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v12)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 20)), ((void *)(&g_14665c73c)))));
                            if (v24 == 0 || a1->f0x2f8_64 != v24) goto break_b49;
                            if (f32_max_x86(as_f32((uint32_t)sub_1401880c0(((struct class_14633aab0 *)(a1->f0x2e8_64)), 0xc152e4fc, 0)), 0.0f) >= 1.0f && (a1->f0x328_8 & 1) != 0) goto break_b49;
                            if ((a1->f0xca_8 & 1) == 0) {
                                return 0;
                            }
                            return 1;
                        continue_144693bba:
                            v25 = (v21 - 1) & v21;
                            v21 = v25;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        }
    break_b49:
        if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0) {
            return 1;
        }
        if ((uint8_t)sub_141365d70(v1) != 0) {
            return 1;
        }
        if ((a1->f0xca_8 & 1) == 0) {
            return 0;
        }
        return 1;
    }
    v26 = (struct s_144693930_35 *)sub_144fdf400(v2);
    v27 = (struct s_144693930_36 *)sub_1450f21c0(v2);
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (((v27 == NULL) | (v26 == NULL)) == 0) {
        if ((uint8_t)sub_144ead4e0(v27->f0x8_64, ((void *)(v27->f0x28_64))) != 0) {
            v28 = ((char *)((void *)v26)) + 768;
            sub_140004b40(((struct s_140004b40_0 *)(v28)));
            v29 = v26->f0x2fc_32;
            if (__builtin_expect(!!(v29 >= 1), 1)) {
                v30 = ((char *)((void *)v26)) + 440;
                v31 = 0;
                for (;;) {
                    v32 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v30)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v26)) + (v31 << 1) + 732) << 4) + 8)));
                    if (v32 != NULL && v32->f0x10_32 == 344) break;
                    v31 = v31 + 1;
                    if ((uint64_t)v29 == v31) goto L_b64;
                }
                sub_140004b40(((struct s_140004b40_0 *)(v28)));
                v33 = v26->f0x2fc_32;
                if (__builtin_expect(!!(v33 >= 1), 0)) {
                    v34 = 0;
                    for (;;) {
                        v35 = (uint64_t)v26 + (v34 << 1) + 732;
                        v36 = *(ptr_u *)(((char *)(v30)) + ((uint32_t)*(uint16_u *)v35 << 4) + 8);
                        if (v36 == v32) break;
                        v34 = v34 + 1;
                        if ((uint64_t)v33 == v34) goto L_b62;
                    }
                    VCALL(v36, 0)(v36, 1);
                    v37 = *(uint16_u *)v35;
                    v38 = (int64_t)(int32_t)v26->f0x2fc_32 - 1;
                    if ((int32_t)v38 > (int32_t)v34) {
                        v39 = (uint32_t)v34;
                        do {
                            v40 = ((char *)((void *)v26)) + (v39 << 1);
                            v39 = v39 + 1;
                            *(uint16_u *)(((char *)(v40)) + 732) = *(uint16_u *)(((char *)(v40)) + 734);
                        } while (v38 != v39);
                    }
                    v26->f0x2fc_32 = v38;
                    *(uint16_u *)(((char *)((void *)v26)) + ((uint64_t)v37 << 1) + 698) = v26->f0x2b8_16;
                    v26->f0x2b8_16 = v37;
                }
            L_b62:
                sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
                sub_144f97c90(v26);
                v41 = a1->f0x1a0_32;
                v42 = f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f);
                v43 = v41 - v42;
                if (v41 > v42) {
                    a1->f0x1a0_32 = v43;
                }
            }
        L_b64:
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
            return 0;
        }
    }
    if ((a1->f0x1f0_8 & 1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else {
        v44 = (struct class_14633aab0 *)a1->f0x2e8_64;
        if (v44 == NULL || (v44->f0x22c_8 & 0xc) != 0 || a1->f0x2f8_64 == 0) {
            v45 = a1->f0x180_32;
            if (v45 != 0) {
                v46 = ((struct s_14020d810_34 *)(*(ptr_u *)&g_14ab73ae8));
                v47 = v46->f0x20_32;
                if (v47 != 0) {
                    v48 = (void *)v46->f0x28_64;
                    v49 = ((char *)((void *)a1)) + 664;
                    v50 = v47 - 1;
                    v51 = (uint8_t)v45 & 0x7f;
                    v52 = v45 >> 7;
                    for (;;) {
                        v53 = v52 & v50;
                        v54 = ((char *)(v48)) + (uint64_t)v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v56 != 0) {
                            v57 = ((char *)(v54)) + 16;
                            v58 = (uint16_t)v56;
                            do {
                                v59 = ctz32(v58);
                                if (*(uint32_u *)(((char *)(v57)) + (v59 << 4)) != v45) goto continue_144693c8b;
                                v60 = (v53 << 4) | v59;
                                if (v60 == -1) goto break_b69;
                                if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v48)) + (uint64_t)(v60 >> 4) * 272 + ((v59 & 0xf) << 4) + 20)), ((void *)(&g_14665c738))) == 0) goto break_b69;
                                *(uint32_u *)local_54 = a1->f0x180_32;
                                if ((uint8_t)sub_143c7f350(((struct s_1400196d0_0 *)(v49)), ((struct s_1400016d0_33 *)(v1)), local_54, ((void *)(&g_14665c738)), 0x40800000, 0xc1000000, 0, 1, 0) == 0) {
                                    return 1;
                                }
                                v61 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
                                sub_140b9df50(v61, ((struct s_14020d810_34 *)(a1->f0x2e8_64)), 0.25f, 0, 0, 0);
                                goto break_b69;
                            continue_144693c8b:
                                v62 = (v58 - 1) & v58;
                                v58 = v62;
                            } while (v58 != 0);
                        }
                        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                        v52 = v53 + 1;
                    }
                }
            }
        }
    break_b69:
        v63 = (struct class_14633aab0 *)a1->f0x2e8_64;
        if (__builtin_expect(!!(v63 != NULL && (v63->f0x22c_8 & 0xc) == 0 && a1->f0x2f8_64 != 0), 0)) {
            if (!(f32_max_x86(as_f32((uint32_t)sub_1401880c0(v63, 0xc152e4fc, 0)), 0.0f) >= 1.0f) || (a1->f0x328_8 & 1) == 0) goto L_b76;
        }
        if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0) {
            return 1;
        }
        if ((uint8_t)sub_141365d70(v1) != 0) {
            return 1;
        }
    L_b76:
        v64 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v64) != 0) {
            sub_1401e8490(v64);
        }
    }
    return 0;
}

void sub_144694010(struct class_14665c760 *a1)
{
    struct s_144694010_32 *v1;
    struct s_144694010_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v16;
    bool v7;
    uint32_t v8, v12, v13, v15, v18, v19;
    void *v10, *v11;
    struct s_144694010_34 *v17;
    struct s_14462f2d0_1 *v20;
    uint32_t local_1c;

    v1 = (struct s_144694010_32 *)a1->f0x10_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v11))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = a1->f0x1c0_32;
            if (v12 == 31) {
                sub_140019da0(a1->f0x15c_32, &local_1c);
                v13 = a1->f0x150_32;
                v14 = a1->f0x1a0_32;
                v15 = local_1c;
                v16 = (uint64_t)v13 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v17 != NULL) {
                        v18 = v17->f0x30_32;
                        v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        v20 = (struct s_14462f2d0_1 *)((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
                        sub_144631570(v1->f0x9c_32, v20, v15, v14);
                        return;
                    }
                }
                v20 = NULL;
                sub_144631570(v1->f0x9c_32, v20, v15, v14);
                return;
            }
            if (v12 == 32) {
                sub_141934ad0(v1->f0x9c_32, a1->f0x1a0_32, 0xffffffff, -1.0f); return;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_144694190(struct class_14665c760 *a1)
{
    uint32_t v1, v4, v5, v9, v19, v22, v27, v28;
    uint64_t v2, v7, v14, v16, v20, v24, v25;
    struct s_144694190_34 *v3;
    uint128_t v6, v10, v12, v13, v15, v21;
    void *v8, *v23;
    struct s_144e43940_1 *v11;
    struct s_144694190_35 *v17;
    uint8_t v18;
    struct s_144694190_36 *v26;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint8_t local_a8[60];
    uint8_t local_68[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = a1->f0x150_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = *(uint128_u *)&g_14ab767a0;
                    v8 = (void *)v3->f0x0_64;
                    v7 = (uint32_t)v2 * v3->f0x8_32;
                    v9 = a1->f0x1c0_32;
                    *(uint64_u *)&local_c8[16] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)local_c8 = v6;
                    if (v8 == NULL) goto L_b9;
                    v10 = *(uint128_u *)&g_14ab767a0;
                    v11 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v8)) + v7 + 56)));
                    *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)local_a8 = v10;
                    if (v11 == NULL) {
                        local_d0 = 0xffffffff00000000;
                        goto L_b11;
                    }
                    sub_144e43930(v11, ((struct s_14016a100_0 *)(&local_d0)));
                    goto L_b11;
                }
            }
        }
    }
    v12 = *(uint128_u *)&g_14ab767a0;
    v9 = a1->f0x1c0_32;
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_c8 = v12;
L_b9:
    v13 = *(uint128_t *)local_c8;
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
    *(uint128_t *)local_a8 = v13;
    local_d0 = 0xffffffff00000000;
L_b11:
    v14 = local_d0;
    v15 = *(uint128_t *)local_a8;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = v9;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = v14;
    v16 = *(uint64_u *)&local_a8[16];
    *(uint128_u *)&local_68[32] = v15;
    *(uint64_u *)&local_68[48] = v16;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    if (a1->f0x1d8_8 == 1) {
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_1403315c0_1 *)(local_68))) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0x1d8_8 = 0;
            return 0;
        }
    }
    v17 = (struct s_144694190_35 *)a1->f0x10_64;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = v17->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v19) == 0) {
            v18 = 0;
        } else {
            v20 = sub_1404cb550(v19);
            v18 = 1;
            if ((uint8_t)v20 != 0) {
                if ((int32_t)sub_1404cb5d0(v19) >= 501) {
                    sub_1414fcdd0(v17);
                }
            }
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        if (v18 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144f68b50(v17->f0x9c_32) == 0), 1)) {
                return 1;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return 0;
        }
        sub_14191d9b0(((struct s_1400016d0_33 *)(v17)), 0.0, 1);
        if ((uint8_t)sub_14506d5a0(v17->f0x9c_32) == 0) {
            return 1;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v21 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_a8[32] = v21;
        *(ptr_u *)local_a8 = local_a8;
        *(uint32_u *)&local_a8[8] = 8;
        *(uint32_u *)&local_a8[24] = 0;
        *(uint8_t *)&local_a8[28] = 0;
        *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_a8[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
        sub_140332520(v17, ((struct s_1403315c0_1 *)(local_a8)));
        *(uint8_t *)local_c8 = 0;
        sub_142c62cc0(((struct s_1400016d0_33 *)(v17)), local_c8, ((struct s_14026d4b0_1 *)(local_a8)));
    } else {
        if ((uint8_t)sub_141365d70(v17) == 0) {
            return 0;
        }
        v22 = a1->f0x150_32;
        v23 = ((char *)((void *)a1)) + 344;
        v24 = (uint64_t)v22 & 0x1ffff;
        if (v24 == 0x1ffff) {
            v25 = 0;
        } else {
            v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v25 = 0;
            } else {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v25 = (((v22 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64 : 0;
            }
        }
        *(uint64_u *)local_a8 = v25;
        sub_142b82e70(((struct s_1400016d0_33 *)(v17)), local_a8, ((struct s_140001830_35 *)(v23)));
    }
    return 1;
}

int8_t sub_1446945b0(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 > a1 + a2;
}

void *sub_1446945c0(struct s_1446945c0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v22, v26;
    struct s_1446945c0_32 *v2;
    void *v4, *v9, *v12, *v24, *v25;
    uint128_t v6, v10;
    struct s_141286820_0 *v15;
    struct s_1446945c0_34 *v16;
    uint64_t v17, v18, v19, v20, v23;
    bool v21;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    sub_14461c3a0(&local_50, ((struct class_1462e6510 *)(a1)), &local_48, &local_38);
    v1 = local_50;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_144694678;
                if ((v14 | (v8 << 4)) == -1) {
                    return NULL;
                }
                v15 = (struct s_141286820_0 *)sub_1450bcca0(a1->f0x9c_32);
                if (v15 != NULL) {
                    sub_1431ad490(&local_4c, *(uint32_u *)(a1->f0x20_64 + 612));
                    sub_141286820(v15, local_4c, 11, 0);
                }
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v17 = v16->f0x20_64;
                for (;;) {
                    if ((uint32_t)v17 == 0x1fffe) break;
                    v18 = (uint64_t)(uint32_t)v17 << 2;
                    v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                    v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                    v21 = v17 == v20;
                    if (v17 == v20) {
                        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                        v23 = v16->f0x28_64 + v18;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                        v24 = (void *)v16->f0x0_64;
                        if (v24 == NULL) break;
                        v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                        if (v16->f0x18_64 != 0) {
                            sub_14004c030(v16, v25);
                        }
                        ((struct class_1466d9260 *)((struct class_1466d9260 *)v25))->ctor(((uint64_t)(a2)), &local_50, ((void *)(&g_14665cb90)), ((uint64_t)(a4)), 0);
                        return v25;
                    }
                    v17 = v21 ? v17 : v20;
                }
                __trap("bp");
            continue_144694678:
                v26 = (v13 - 1) & v13;
                v13 = v26;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void sub_144694790(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144694790_32 *v2;
    void *v5;
    struct s_144694790_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144694790_33 *)sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x5ebc_32 = (uint32_t)sub_144fd53c0();
            }
        }
    }
    return;
}

void sub_144694810(struct s_144694810_0 *a1)
{
    struct s_144694810_32 *v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_48[28];

    if (a1 != NULL) {
        v1 = (struct s_144694810_32 *)sub_144dd30d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142aa7000(local_48);
            *(uint32_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 7;
            sub_142068e30(v1->f0x8_64, v1->f0x60_64, ((struct s_140a60cd0_1 *)(local_48)));
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
            if (v2 != NULL) {
                sub_1452e2b10(v2, *(uint16_u *)local_48);
            }
        }
    }
    return;
}

void sub_144694880(struct class_14665c760 *a1)
{
    int32_t v1, v2;
    uint128_t v3;
    float v4;

    if ((uint8_t)sub_1452cd3a0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = (uint32_t)sub_144dc06c0(a1->f0x188_32);
        v2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x1a0_32);
        if (v1 < v2) {
            if (a1->f0x1a8_32 < *(uint32_u *)&g_14abbef40) {
                ((void (*)(FD_ANYARGS))sub_144694950)(a1->f0x15c_32, a1->f0x1f0_8,   &v3);
                v4 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.75f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32)));
                sub_14112d920(35, f32_fma(-f32_min_x86(1.0f, (float)(int64_t)(uint64_t)v1 / (float)(int64_t)(uint64_t)v2), v4, v4), 0);
                a1->f0x1a8_32 = *(uint32_u *)&g_14abbef40 + 70;
            }
        }
    }
    return;
}

void sub_144694950(uint32_t a1, uint8_t a2)
{
    uint32_t local_14;

    sub_140019da0(a1, &local_14);
    (void)((uint8_t)sub_1407d45a0(local_14) == 0 || (a2 & 1) == 0);
    return;
}

void sub_144694990(struct class_14665c760 *a1)
{
    struct s_144694990_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v13, v15;
    uint128_t v3;
    uint64_t v7;
    bool v8;
    struct s_144694990_33 *v9;
    void *v11;
    float v12;
    struct s_140217560_2 *v14;
    struct s_144694990_34 *v16;
    uint32_t local_5c;
    uint8_t local_58[32];

    v1 = (struct s_144694990_32 *)a1->f0x10_64;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v2 = a1->f0x15c_32;
    ((void (*)(FD_ANYARGS))sub_144694950)(v2, a1->f0x1f0_8,   &v3);
    a1->f0x1fc_32 = v3;
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v4) == 0) {
        v5 = v4;
    } else {
        v6 = *(uint32_u *)&g_14a9adaec;
        sub_140019da0(v2, local_58);
        v7 = sub_1407d45a0(*(uint32_u *)local_58);
        v8 = !(as_f32((uint32_t)v3) > 0.5f);
        if ((uint8_t)v7 != 0) {
            v6 = *(uint32_u *)(g_14a9adaf0 + ((uint64_t)v8 << 2));
        }
        sub_140b2cb00(v6, 0, 0, 1.0f, 0);
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144fd55e0(v5) != 0) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        local_5c = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        *(ptr_u *)local_58 = &local_5c;
        *(ptr_u *)&local_58[8] = (void *)sub_144694ed0;
        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        v5 = v1->f0x9c_32;
    }
    v11 = (void *)sub_144e6ea40(v5);
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0x1fc_f32;
    sub_140917780(v11, 0x7d210529, v12, v12 > 0.5f ? (uint32_t)0x4e20 : 0x2710);
    v13 = v1->f0x9c_32;
    v14 = (struct s_140217560_2 *)sub_144dd7510(v13);
    if (v14 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452cd3a0(v13) == 0) {
        v15 = v13;
    } else {
        if ((uint8_t)sub_140bd27a0(v1, v14, 0xa4ea824f) != 0) {
            sub_140c5aec0(v11, 0xe780befa, 1, *(uint32_u *)&g_149e3f538);
            a1->f0x1c8_8 = 0;
            a1->f0x1f8_8 = 1;
            return;
        }
        v15 = v1->f0x9c_32;
    }
    v16 = (struct s_144694990_34 *)sub_1450f21c0(v15);
    if (__builtin_expect(!!(v16 != NULL && (v16->f0x12_8 & 2) == 0), 0)) {
        if ((uint8_t)sub_145d3bb80(((struct class_1462e6510 *)(v1)), 31) != 0) {
            a1->f0x1c8_8 = 0;
            a1->f0x1f8_8 = 0;
            if (a1->f0x1f0_8 == 0) {
                return;
            }
            a1->f0x1f0_8 = 0;
            return;
        }
    }
    a1->f0x1c8_8 = 0;
    a1->f0x1f8_8 = 0;
    if (a1->f0x1f0_8 == 0) {
        a1->f0x1f0_8 = 1;
    }
    return;
}

int32_t sub_144694bd0(struct class_14665c760 *a1)
{
    struct s_144694bd0_33 *v1;
    struct s_144694bd0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v18, v20, v26, v28;
    bool v7;
    uint32_t v8, v12, v13, v14, v19, v23, v24, v25, v27, v30, v31;
    void *v10, *v11, *v16;
    struct s_144694bd0_35 *v15;
    struct s_144694bd0_36 *v17;
    struct s_1411fd510_2 *v21;
    struct s_144694bd0_37 *v22;
    struct s_144694bd0_38 *v29;
    struct s_14462f2d0_1 *v32;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = (struct s_144694bd0_32 *)a1->f0x10_64;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v11))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = a1->f0x1c0_32;
            if (v12 != 31) {
                if (v12 != 32) {
                    return 0;
                }
                sub_141934ad0(v2->f0x9c_32, a1->f0x1a0_32, 0xffffffff, -1.0f);
                return 0;
            }
            sub_140019da0(a1->f0x15c_32, &local_6c);
            v13 = *(uint32_u *)(v2->f0x20_64 + 556);
            if (v13 != 0) {
                v14 = *(uint32_u *)&g_14a9e88f8;
                if (v14 != 0) {
                    v15 = ((struct s_144694bd0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v13 % v14) << 3))));
                    v16 = ((char *)((void *)a1)) + 344;
                    while (v15 != NULL) {
                        if (v15->f0x0_32 != v13) goto continue_144694d24;
                        v17 = (struct s_144694bd0_36 *)v15->f0x8_64;
                        if (v17 == NULL || v17->f0xc_8 != 4) break;
                        v18 = a1->f0x1d0_64;
                        *(uint64_u *)&local_38[16] = a1->f0x168_64;
                        *(uint128_t *)local_38 = *(uint128_u *)v16;
                        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                        v19 = a1->f0x150_32;
                        v20 = (uint64_t)v19 & 0x1ffff;
                        if (__builtin_expect(!!(v20 == 0x1ffff), 0)) {
                            v21 = NULL;
                        } else {
                            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                            if (v22 == NULL) {
                                v21 = NULL;
                            } else {
                                v23 = v22->f0x30_32;
                                v24 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                                v21 = (struct s_1411fd510_2 *)((((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64 : 0);
                            }
                        }
                        sub_1446312f0(v2, v21, &local_68, &local_58, ((uint64_t)(&local_48)), ((uint64_t)(local_38)), v18);
                        return 0;
                    continue_144694d24:
                        v15 = (struct s_144694bd0_35 *)v15->f0x10_64;
                    }
                }
            }
            v25 = a1->f0x150_32;
            v26 = a1->f0x1a0_32;
            v27 = local_6c;
            v28 = (uint64_t)v25 & 0x1ffff;
            if (v28 != 0x1ffff) {
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v29 != NULL) {
                    v30 = v29->f0x30_32;
                    v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                    v32 = (struct s_14462f2d0_1 *)((((v25 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0);
                    sub_144631570(v2->f0x9c_32, v32, v27, v26);
                    return 0;
                }
            }
            v32 = NULL;
            sub_144631570(v2->f0x9c_32, v32, v27, v26);
            return 0;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144694ed0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144694ed0_32 *v2;
    void *v5;
    struct s_144694ed0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144694ed0_33 *)sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x5eb8_32 = (uint32_t)sub_144fd53c0();
                v6->f0x5ebc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                sub_142dc3ae0(((struct s_142dc3ad0_0 *)(v6)));
                v6->f0x5ec1_8 = 0;
                v6->f0x5edc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                v6->f0x5ee0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            }
        }
    }
    return;
}

struct class_14665c760 *class_14665c760::ctor_2(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint32_t a12)
{
    uint64_t v1, v13, v14;
    uint8_t v2, v10;
    struct s_144694f90_34 *v3;
    void *v4, *v5, *v6;
    struct s_144694f90_33 *v7;
    uint32_t v8, v9, v12;
    struct s_144694f90_32 *v11;

    v1 = a7;
    v2 = a11;
    v3 = (struct s_144694f90_34 *)a6;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (struct s_144694f90_33 *)a5;
    v8 = a12;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665c760_vtbl *)((void *)&g_14665c760));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)v4;
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)v5;
    *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)v6;
    this->f0x150_32 = 0x1ffff;
    if (v7 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v7->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0x150_32 = v9;
    *(uint128_u *)(((char *)((void *)this)) + 344) = *(uint128_u *)v3;
    this->f0x168_64 = v3->f0x10_64;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = a2;
    this->f0x188_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_32 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = a4;
    this->f0x1c8_8 = 1;
    this->f0x1d0_64 = v1;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = v2;
    this->f0x1fc_32 = v8;
    this->f0x1f8_8 = 0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 512)))->ctor();
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 664)))->ctor();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x28;
    if ((*(uint8_t *)&g_14a955015 & 1) == 0) {
        v13 = atomic_or64((uint64_t)&g_14a955010, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x10000000000) == 0) {
        v14 = atomic_or64((uint64_t)&g_14a955090, 0x10000000000);
    }
    return this;
}

void sub_144695190(struct class_14665c760 *a1)
{
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)a1 + 664)))->dtor();
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)a1 + 512)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
