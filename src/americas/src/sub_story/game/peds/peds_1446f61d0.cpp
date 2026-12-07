#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/animation/animation_1426f4250.h"
#include "americas/src/sub_story/game/task/ai_14283f1b0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b920.h"
#include "americas/src/sub_story/game/scene/scene_14296b960.h"
#include "americas/src/sub_story/game/scene/scene_14296b990.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/peds/peds_14304d080.h"
#include "americas/src/sub_story/game/task/ai_143468b00.h"
#include "americas/src/sub_story/game/task/ai_143468b20.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_14372c320.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/task/ai_143a75d80.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"
#include "americas/src/sub_story/game/peds/peds_1446f6180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146666870 *class_146666870::ctor(struct s_140090fb0_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1446f61d0_32 *v1;
    uint32_t v2, v5;
    uint128_t v3, v7;
    struct s_1446f61d0_33 *v4;
    uint8_t v6;
    uint64_t v8, v9;
    uint128_t local_48;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146666870_vtbl *)((void *)&g_146666870));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a3 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0x130_32 = 0x1ffff;
    if (a2 == NULL) {
        *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
        this->f0x148_16 = 0;
        *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
        v3 = 0;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        this->f0x130_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v6 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446f6180)(a2->f0x4c_16, __noarg);
        *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
        this->f0x148_16 = v6;
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_48)));
        v7 = local_48;
        *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
        *(uint128_t *)(((char *)((void *)this)) + 352) = v7;
        *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a2,   &v3);
    }
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a4_32 = v3;
    this->f0x1a8_32 = 0;
    this->f0x1ac_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 445) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = a4;
    this->f0x1e8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0x20ffffffff;
    this->f0x210_32 = 0;
    this->f0x214_8 = 0;
    this->f0x218_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x288_32 = 0;
    this->f0x280_32 = 0;
    this->f0x284_8 = 0;
    this->f0x28c_32 = 0xffffffff;
    this->f0x290_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa9;
    if ((*(uint8_t *)&g_14a955025 & 2) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955020, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x20000000000) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a9550a0, 0x20000000000);
    }
    return this;
}

struct class_146666870 *class_146666870::deleting_dtor(uint32_t a2)
{
    struct s_1446f6430_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446fb1c0(this);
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

uint64_t class_146666870::vf4()
{
    struct s_1446f6500_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v23, v24, v25, v28, v31;
    bool v6, v26;
    uint32_t v7, v11, v14, v15, v17, v19, v20, v21, v27, v30, v33, v34, v36, v39, v40, v41;
    void *v9, *v10, *v29, *v37;
    struct s_1446f6500_34 *v13;
    uint8_t v16, v35;
    struct s_1446f6500_36 *v18;
    struct s_1446f61d0_1 *v22;
    struct s_1446f6500_33 *v32;
    struct s_1446f6500_35 *v38;
    struct s_1446faf50_1 *v42;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (this->f0x218_8 == 0) {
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
        v11 = this->f0x128_32;
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v14 = v11 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
            }
        }
        v16 = this->f0x1e0_8;
        v17 = this->f0x130_32;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if (__builtin_expect(!!((v17 ^ v20) > 0x1ffff || (v21 = v18->f0x30_32, (v20 & v21) != v21)), 0)) {
                v22 = NULL;
            } else {
                v22 = (struct s_1446f61d0_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
            }
        } else {
            v22 = NULL;
        }
        ((struct class_146666870 *)((struct class_146666870 *)v10))->ctor(v22, v12, v16);
    } else {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v2 << 2;
            v24 = (*(uint32_u *)(v1->f0x28_64 + v23) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v24);
            v26 = v2 == v25;
            if (__builtin_expect(!!(v2 != v25), 0)) {
                v2 = v26 ? v2 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v28 = v1->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v1->f0x30_32;
        v29 = (void *)v1->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v29)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        v30 = this->f0x128_32;
        if (v30 == 0x1ffff) {
            v31 = 0;
        } else {
            v32 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v33 = v30 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) != 0) {
                v31 = 0;
            } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                v31 = 0;
            } else {
                v31 = v33 * v32->f0x8_32 + v32->f0x0_64;
            }
        }
        v36 = this->f0x130_32;
        v35 = this->f0x1e0_8;
        v37 = ((char *)((void *)this)) + 544;
        if (v36 != 0x1ffff) {
            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v39 = v36 & 0x1ffff;
            v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
            if (__builtin_expect(!!((v36 ^ v40) > 0x1ffff || (v41 = v38->f0x30_32, (v40 & v41) != v41)), 0)) {
                v42 = NULL;
            } else {
                v42 = (struct s_1446faf50_1 *)(v39 * v38->f0x8_32 + v38->f0x0_64);
            }
        } else {
            v42 = NULL;
        }
        ((struct class_146666870 *)((struct class_146666870 *)v10))->ctor_2(v42, v31, v35, ((uint64_t)(v37)));
    }
    return (uint64_t)v10;
}

int32_t class_146666870::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446f72b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f7270(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_1446f7480(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446f7320(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f72d0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1446f7680(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446f7610(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f7510(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1446f7840(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446f77c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f7790(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1446f7860(this);
            return 0;
        case 5:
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

int32_t class_146666870::vf28()
{
    uint32_t v1, v3, v4, v5, v7, v8, v10;
    struct s_1446f68b0_32 *v2;
    struct s_1446f68b0_33 *v6;
    void *v9;
    uint64_t v11, v12;

    v1 = this->f0x130_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        return 1;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        return 1;
    }
    v5 = this->f0x128_32;
    if (v5 == 0x1ffff) {
        return 1;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
    if ((~v7 & v6->f0x30_32) != 0) {
        return 1;
    }
    if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        v8 = 1;
    } else {
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            v8 = 1;
        } else {
            v10 = *(uint32_u *)(this->f0x10_64 + 156);
            if ((uint8_t)sub_144e52850(v10) == 0) {
                v8 = 1;
            } else {
                v11 = sub_144fa1860(v10) + 3660;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 8;
                v12 = sub_144fa1860(*(uint32_u *)(((char *)(v9)) + (this->f0x128_32 & 0x1ffff) * v6->f0x8_32 + 156)) + 3660;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
                v8 = 0;
            }
        }
    }
    return v8;
}

int32_t class_146666870::vf29()
{
    sub_1446f7120(this);
    return 0;
}

uint64_t class_146666870::vf31()
{
    uint32_t v1, v3, v4;
    struct s_1446f69d0_32 *v2;
    void *v5;
    uint64_t v6, v8, v9;
    struct s_1446f69d0_34 *v7;

    v1 = this->f0x128_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_144fa1860(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) + 3660;
                    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf7;
                    sub_142c95330(*(uint32_u *)(((char *)(v5)) + (this->f0x128_32 & 0x1ffff) * v2->f0x8_32 + 156));
                }
            }
        }
    }
    v7 = (struct s_1446f69d0_34 *)this->f0x10_64;
    if (v7 != NULL) {
        v8 = sub_144fa1860(v7->f0x9c_32) + 3660;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf7;
    }
    sub_1446f6be0(this->f0x128_32, this->f0x1e0_8);
    sub_1446f6c50(this);
    v9 = sub_1446f6cd0(this);
    if (__builtin_expect(!!(this->f0x290_8 != 0 || this->f0x284_8 != 0), 1)) {
        return v9;
    }
    return sub_1446f6d20(this->f0x10_64, this->f0x128_32);
}

void class_146666870::vf33()
{
    struct s_1446f6ac0_32 *v1;
    struct s_1446f6ac0_33 *v2;

    v1 = (struct s_1446f6ac0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1446f6ac0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v2)) + 3960)), 0);
            v2->f0xf88_32 = 0xffffffff;
            v2->f0xf8c_8 = 0;
        }
    }
    return;
}

struct s_1402735c0_35 *class_146666870::vf67(void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446f6b10_32 *v2;
    struct s_1446f6b10_16 *v6;

    v1 = this->f0x130_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1446f6b10_16 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    if (a2 != NULL) {
        *(uint16_u *)a2 = v6->f0x4c_16;
    }
    return v6;
}

int32_t class_146666870::vf68()
{
    uint32_t v1, v3, v4, v5;
    struct s_1446f6b70_32 *v2;
    void *v6;

    v1 = this->f0x130_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        return *(uint16_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 76);
    }
    return 0;
}

int32_t class_146666870::vf118(uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        return this->vf27(a2, a3);
    }
    return 0;
}

void sub_1446f6be0(uint32_t a1, uint8_t a2)
{
    struct s_1446f6be0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1446f6be0_33 *v5;

    if (__builtin_expect(!!(((a1 != 0x1ffff) & a2) != 1), 0)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1446f6be0_33 *)sub_144fdf400(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                v5->f0x60a0_8 = v5->f0x60a0_8 & 0xfc;
            }
        }
    }
    return;
}

void sub_1446f6c50(struct class_146666870 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446f6c50_32 *v2;
    void *v5, *v6;

    a1->f0x283_8 = 0;
    v1 = a1->f0x128_32;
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
            v6 = (void *)sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14004f4b0(v6); return;
            }
        }
    }
    return;
}

uint64_t sub_1446f6cd0(struct class_146666870 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        v1 = sub_140ac7480(v2, 0xd0423b3f, ((uint64_t)(sub_1446f6db0)), a1, ((uint64_t)(&local_9)));
    }
    return v1;
}

uint64_t sub_1446f6d20(uint64_t a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1446f6d20_32 *v2;
    uint32_t v3, v4, v8, v9;
    void *v5;
    struct s_1446f6d20_33 *v6;
    struct s_1446f6d20_34 *v7;

    v1 = a1 == 0;
    if (__builtin_expect(!!(((a2 == 0x1ffff) | v1) != 0), 0)) {
        return   (rax & 0xffffffffffffff00) | v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return   v3;
    }
    if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return   v3;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = (struct s_1446f6d20_33 *)(uint64_t)v3;
    } else {
        v6 = (struct s_1446f6d20_33 *)sub_144f03110(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_1446f6d20_34 *)v6->f0x38_64;
            if (v7 != NULL) {
                v8 = atomic_and32((uint64_t)&v7->f0x70_32, 0xfffffffe);
                v9 = atomic_and32((uint64_t)&v7->f0x70_32, 0xfffffffb);
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142e7eb10)(v7)));
            }
        }
    }
    return   (uint64_t)v6;
}

uint64_t sub_1446f6db0(struct s_1446f6db0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1446f6dd0(((struct class_146666870 *)(a1)));
    a1->f0x290_8 = 1;
    return v1;
}

uint64_t sub_1446f6dd0(struct s_1446f6dd0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1446f6dd0_32 *v2;
    uint64_t v5, v11;
    void *v7, *v8;
    struct s_1446f5260_1 *v9;
    struct s_1446f6dd0_33 *v10;
    uint128_t v12;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[33];

    local_78 = 0;
    v1 = a1->f0x130_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v7 = (void *)v2->f0x0_64;
                if (v7 == NULL) {
                    v5 = 0;
                } else if (a1->f0x218_8 != 1) {
                    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                    if ((uint8_t)sub_1446f56d0(*(uint16_u *)(((char *)(v8)) + 76)) == 0) {
                        v9 = (struct s_1446f5260_1 *)sub_1446f5220(((struct s_1437b0490_0 *)(v8)));
                        if (v9 == NULL) {
                            v5 = 0;
                        } else {
                            v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v5 = sub_1446f5260(((struct class_1462e6510 *)((a1->f0x128_32 & 0x1ffff) * v10->f0x8_32 + v10->f0x0_64)), v9, &local_78);
                        }
                    } else if (a1->f0x1e8_8 != 1) {
                        v5 = 0;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1446f6f30)(a1, &local_78,   &v11);
                        v5 = (v11 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 544);
                    v5 = 1;
                }
            }
        }
    } else {
        v5 = 0;
    }
    v12 = local_78;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)local_68 = local_48;
    *(uint128_t *)&local_48[16] = v12;
    *(uint8_t *)&local_48[32] = v5;
    *(ptr_u *)&local_68[8] = (void *)sub_1446f70b0;
    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)))));
}

void sub_1446f6f30(struct s_1446f6f30_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v20, v22, v23, v24;
    uint16_t v2;
    struct s_1446f6f30_32 *v10;
    void *v11, *v19;
    uint64_t v12, v13, v14, v15, v21;
    float v16, v18;
    uint8_t v17;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a2 = 0;
    if (a1->f0x1e8_8 != 1) {
        return;
    }
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = local_38;
    v2 = a1->f0x20e_16;
    if (v2 == 0) {
        v3 = 0;
        v4 = v_shuffle32x4(v_fsub32x4(v3, v1), 0, 0, 1, 6, 3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = *(uint32_u *)&g_149e41580;
        *(uint128_t *)a2 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3);
        return;
    }
    v10 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
    v11 = (void *)a1->f0x1f0_64;
    v12 = (uint32_t)v2 << 6;
    v13 = v10->f0x188_64;
    v14 = v10->f0x190_64;
    v15 = 0;
    v16 = as_f32(0x7f800000);
    v17 = 0;
    v18 = as_f32(0x7f800000);
    v3 = 0;
    do {
        v19 = ((char *)(v11)) + v15;
        v20 = *(uint128_t *)v19;
        v21 = *(uint16_u *)(((char *)(v19)) + 28);
        v22 = v_fsub32x4(v1, v20);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (v13 == v21 || v14 == v21 || v10->f0x198_64 == v21) {
            v17 = 1;
            if (v18 > as_f32((uint32_t)v24)) {
                v3 = v20;
                v18 = as_f32((uint32_t)v24);
                goto continue_b10;
            }
        } else if (((!(v16 > as_f32((uint32_t)v24)) | v17) & 1) == 0) {
            v3 = v20;
            v16 = as_f32((uint32_t)v24);
            v17 = 0;
            goto continue_b10;
        }
    continue_b10:
        v15 = v15 + 64;
    } while (v12 != v15);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v1), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = *(uint32_u *)&g_149e41580;
    *(uint128_t *)a2 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3);
    return;
}

uint64_t sub_1446f70b0(struct s_1446f70b0_0 *a1)
{
    struct s_1446f70b0_33 *v1;
    uint8_t v2;
    struct s_14296a380_0 *v3;
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x20_8;
    v3 = (struct s_14296a380_0 *)sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)(a1->f0x0_64 + 296) & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != 1) {
        return sub_14296b920(v3);
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return sub_14296a380(v3, &local_28);
}

void sub_1446f7120(struct class_146666870 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446f7120_32 *v2;
    void *v5;
    struct s_141178370_0 *v6;
    uint128_t v7;
    struct s_1446f7120_33 *v8;
    uint64_t v9;
    uint128_t local_48;
    uint8_t local_38[25];

    if (a1->f0x283_8 != 1) {
        return;
    }
    v1 = a1->f0x128_32;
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
            v6 = (struct s_141178370_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v7 = atan2f((uint128_t)a1->f0x240_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x244_32);
                *(uint128_t *)local_38 = 0;
                *(uint64_u *)&local_38[16] = 0x3f00000000000000;
                *(uint8_t *)&local_38[24] = 2;
                sub_144e2d0f0(local_38, v7);
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                sub_143c95f00(v6, ((struct s_1400044d0_16 *)(&local_48)), ((struct s_140003340_34 *)(local_38)), 1, ((uint64_t)(a1)), 0, 1);
                v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v9 = sub_144fa1860(*(uint32_u *)(v8->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v8->f0x8_32 + 156)) + 3672;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 0x30;
            }
        }
    }
    return;
}

void sub_1446f7270(struct class_146666870 *a1)
{
    struct s_1446f7270_32 *v1;

    sub_1446faf00(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    sub_1446f6040(((struct s_1437b0490_0 *)((a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64))); return;
}

void sub_1446f72b0(struct class_146666870 *a1)
{
    sub_1446fa500(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1446f72d0(struct class_146666870 *a1)
{
    a1->f0x280_32 = 1;
    a1->f0x288_32 = f32_to_i64_trunc(*(float_u *)(g_149e414c0 + ((uint64_t)a1->f0x1e0_8 << 2)) * 1000.0f);
    a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_1446f98c0)(a1, 32); return;
}

void sub_1446f7320(struct class_146666870 *a1)
{
    struct s_1446f7320_33 *v1;
    uint64_t v2;

    v1 = (struct s_1446f7320_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x16d_8 = v1->f0x16d_8 | 2;
    }
    if (a1->f0x281_8 == 1 && (a1->f0xca_8 & 1) != 0) {
        a1->f0x280_8 = 1;
    }
    if ((uint8_t)sub_1446f8fa0(a1) == 0) {
        a1->f0x288_32 = f32_to_i64_trunc(*(float_u *)(g_149e414c0 + ((uint64_t)a1->f0x1e0_8 << 2)) * 1000.0f);
        a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_1446f92f0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1446f9390(a1) == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x282_8 == 1), 1)) {
            if ((uint8_t)sub_1446f94a0(a1) == 0) goto L_b15;
        }
        if (a1->f0x280_8 == 1) {
            if (__builtin_expect(!!(*(uint8_t *)&g_149e41574 == 1), 1)) {
                a1->f0x283_8 = 1;
            }
            v2 = (uint32_t)a1->f0x1e0_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    L_b15:
        if ((uint8_t)sub_1407caee0(a1->f0x288_32, a1->f0x28c_32) == 0) {
            if ((uint8_t)sub_1446f9740(a1->f0x128_32, a1->f0x1e0_8) == 0) {
                return;
            }
            v2 = 5;
        } else {
            a1->f0x283_8 = 0;
            if (a1->f0x1e0_8 != 1) {
                v2 = 5;
            } else {
                ((void (*)(FD_ANYARGS))sub_1446f96a0)(a1->f0x128_32, 5);
                a1->f0x284_8 = 1;
                v2 = 5;
            }
        }
    } else {
        sub_1446f9400(a1->f0x128_32);
        v2 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446f7480(struct class_146666870 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_1446f7480_32 *v3;
    void *v6;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
        sub_1446f6be0(v2, a1->f0x1e0_8); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = v1;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v2 = v1;
        } else {
            sub_142c95330(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
            v2 = a1->f0x128_32;
        }
    }
    sub_1446f6be0(v2, a1->f0x1e0_8); return;
}

void sub_1446f7510(struct class_146666870 *a1)
{
    uint32_t v1, v3, v7;
    struct s_1446f7510_32 *v2;
    void *v4;
    struct s_1446f7510_33 *v5;
    struct s_1446f7510_34 *v6;
    struct s_1446f7510_35 *v8;
    uint64_t v9;

    sub_1446f8b60(a1);
    sub_1446f8810(a1);
    sub_1446f8730(a1);
    a1->f0x290_8 = 0;
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (struct s_1446f7510_33 *)a1->f0x10_64;
    v4 = (void *)v2->f0x0_64;
    if (((v5 == NULL) | (v4 == NULL)) == 0) {
        v6 = (struct s_1446f7510_34 *)sub_144f62f60(v5->f0x9c_32);
        if (v6 == NULL) {
            v7 = v1;
        } else {
            v6->f0x673_8 = 1;
            v7 = a1->f0x128_32;
        }
        sub_142d4e620(v5, ((struct s_140051d40_34 *)(((char *)(v4)) + (v7 & 0x1ffff) * v2->f0x8_32)));
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = ((uint64_t)(((char *)(sub_1403fe0d0(*(uint32_u *)(v8->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v8->f0x8_32 + 156)))) + 16));
        *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    }
    return;
}

void sub_1446f7610(struct class_146666870 *a1)
{
    struct s_1446f7610_33 *v1;

    if ((uint8_t)sub_1446f7900(a1) != 0) {
        sub_1446f7940(a1);
    }
    v1 = (struct s_1446f7610_33 *)sub_144f62f60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x673_8 = 1;
    }
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_1446f7a60(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_1446f7680(struct class_146666870 *a1)
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_1446f7680_32 *v2;
    void *v5;
    struct s_14384e650_0 *v6;
    struct s_1446f7680_33 *v8;
    struct s_1446f7680_34 *v9;
    struct s_1446f7680_35 *v11;
    struct s_1446f7680_36 *v12;
    struct s_1446f7680_37 *v13;
    uint64_t v14;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        sub_1446f6c50(a1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_1446f6c50(a1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_1446f6c50(a1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_1446f6c50(a1); return;
    }
    v6 = (struct s_14384e650_0 *)a1->f0x10_64;
    sub_14384e650(v6, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), *(uint32_u *)&g_14a9ae034);
    v7 = a1->f0x128_32;
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v9 = (struct s_1446f7680_34 *)sub_144fc0920(*(uint32_u *)(v8->f0x0_64 + (v7 & 0x1ffff) * v8->f0x8_32 + 156));
    if (v9 == NULL) {
        v10 = v7;
    } else {
        v11 = (struct s_1446f7680_35 *)sub_140113b30(v9->f0x14_32, ((void *)(v9->f0x18_64)));
        if (v11 == NULL) {
            v10 = v7;
        } else {
            v12 = (struct s_1446f7680_36 *)sub_144f62f60(v11->f0x9c_32);
            if (v12 == NULL) {
                v10 = v7;
            } else {
                v12->f0x673_8 = 0;
                v10 = a1->f0x128_32;
            }
        }
    }
    v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v14 = ((uint64_t)(((char *)(sub_1403fe0d0(*(uint32_u *)(v13->f0x0_64 + (v10 & 0x1ffff) * v13->f0x8_32 + 156)))) + 16));
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfe;
    sub_1446f6c50(a1); return;
}

void sub_1446f7790(struct class_146666870 *a1)
{
    a1->f0x290_8 = 0;
    sub_1446f8730(a1);
    sub_1446f8810(a1); return;
}

void sub_1446f77c0(struct class_146666870 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_1446f7900(a1);
    if ((uint8_t)v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_1446f7940)(a1,   &v1);
    }
    v2 = a1->f0x290_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1446f7a20(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v3 = a1->f0x290_8;
    }
    if ((v3 & 1) == 0) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149e41570)) {
            return;
        }
        sub_1446f6dd0(a1);
    }
    sub_1446f7a60(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_1446f7840(struct class_146666870 *a1)
{
    sub_1446f6cd0(a1);
    sub_1446f6c50(a1); return;
}

void sub_1446f7860(struct class_146666870 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446f7860_32 *v2;
    void *v5;
    struct s_1446f7860_33 *v6;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v6 = (struct s_1446f7860_33 *)sub_144e23bb0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL || (v6->f0x10_8 & 0x10) == 0) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149e415e8)) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

int32_t sub_1446f7900(struct class_146666870 *a1)
{
    struct s_1446f7900_32 *v1;

    if (__builtin_expect(!!(a1->f0x1e8_8 != 0 || a1->f0x218_8 != 0), 1)) {
        return 0;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    return sub_1446f56d0(*(uint16_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 76));
}

void sub_1446f7940(struct class_146666870 *a1)
{
    uint32_t v1;
    bool v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (a1->f0x1e8_8 != 0) {
        return;
    }
    v1 = a1->f0x210_32;
    if (v1 == 3) {
        return;
    }
    if (v1 != 4) {
        sub_1446f7e70(a1); return;
    }
    v2 = a1->f0x20e_16 != 0;
    a1->f0x1e8_8 = v2;
    if (v2) {
        return;
    }
    sub_144e71130(a1->f0x208_32);
    a1->f0x20e_16 = 0;
    a1->f0x210_32 = 0;
    v3 = (void *)a1->f0x1f0_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x20c_16 << 6);
        if (a1->f0x20c_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x1f0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x20c_16);
        }
    }
    return;
}

void sub_1446f7a20(struct s_1446f7a20_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    local_1 = 1;
    sub_140264ac0(v1, 0x73e4c5b0, &local_1, 1);
    return;
}

void sub_1446f7a60(struct class_146666870 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v15, v18, v19;
    struct s_1446f7a60_32 *v2;
    void *v6, *v11, *v12;
    struct s_1446f7a60_33 *v8;
    struct class_1462b03e0 *v13;
    uint64_t v14;
    struct s_1426f4250_2 *v16;
    struct s_1446f7a60_34 *v17;
    uint8_t local_f0[216];

    v1 = a1->f0x130_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x128_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_1446f7bd0(((struct s_140090fb0_0 *)(v12)), ((struct s_140001440_32 *)(((char *)(v11)) + v9 * v8->f0x8_32)));
    v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v14 = sub_1446f6180(*(uint16_u *)(((char *)(v12)) + 76));
    v15 = a1->f0x128_32;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = NULL;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = NULL;
        } else {
            v16 = (struct s_1426f4250_2 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
        }
    }
    ((struct class_146225d30 *)((struct class_146225d30 *)local_f0))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)), v16, 1, (uint8_t)v14);
    v13->vt->vf1(v13, local_f0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    return;
}

void sub_1446f7bd0(struct s_1446f7bd0_0 *a1, struct s_1446f7bd0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    struct s_1446f7bd0_33 *v2;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20, *v21;
    struct s_1446f7bd0_34 *v12;
    struct class_146216120 *v22;
    uint128_t v23;
    uint8_t local_b8[16];
    uint128_t local_88;
    uint8_t local_78[60];

    v1 = sub_140a2f020(a1->f0x4c_16);
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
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
            local_88 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->ctor((uint32_t)v1, 2176, a1, ((uint64_t)(&local_88)), 0, 0);
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) break;
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 == v16) {
                    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v19 = v12->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                    v20 = (void *)v12->f0x0_64;
                    if (v20 == NULL) break;
                    v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v21);
                    }
                    *(uint128_u *)local_b8 = 0;
                    ((struct class_146519000 *)((struct class_146519000 *)v21))->ctor(((struct class_1463fc300 *)(v11)), a1, (uint16_t)v1, *(uint64_u *)local_b8, *(uint64_u *)&local_b8[8]);
                    v22 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v22 == NULL), 0)) {
                        sub_141010140(a2->f0x9c_32, 0, 1, 1); return;
                    }
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v23 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_78[32] = v23;
                    *(ptr_u *)local_78 = local_78;
                    *(uint32_u *)&local_78[8] = 0;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = 0;
                    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_78[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                    ((struct class_146216120 *)(v22))->ctor(3, ((struct s_1400016d0_33 *)(v21)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                    sub_141010140(a2->f0x9c_32, v22, 1, 1);
                    return;
                }
                v13 = v17 ? v13 : v16;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1446f7e70(struct class_146666870 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7, v18, v19, v20, v21, v23, v27;
    struct s_1446f7e70_32 *v3;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15;
    struct s_1446f7e70_34 *v16;
    struct s_1446f7e70_36 *v17, *v24, *v26;
    uint16_t v22;
    void *v25;
    uint32_t local_e0c;
    uint8_t local_e08[16];
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint64_u *)local_e08 = a1->f0x10_64;
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    *(uint64_u *)&local_e08[8] = v2;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v6 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8c8[32] = v6;
            }
            memcpy(local_8a0, local_db0, v7);
            *(uint32_u *)&local_8c8[36] = v6;
        }
        v8 = *(v256_u *)&local_db0[1056];
        v9 = *(v256_u *)&local_db0[1088];
        v10 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v9;
        *(v256_u *)&local_8a0[1056] = v8;
        v11 = *(v256_u *)&local_db0[1144];
        v12 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v10;
        *(v256_u *)local_428 = v11;
        *(v256_u *)&local_428[32] = v12;
        v13 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v13;
    }
    *(ptr_u *)local_8c8 = local_428;
    sub_1446f82b0(a1, ((struct s_1401a1ca0_37 *)(local_dd8)), ((struct s_1401a1ca0_37 *)(&local_df8)), &local_e0c);
    v14 = local_df8;
    v15 = local_e0c;
    v16 = (struct s_1446f7e70_34 *)sub_144febb80(local_8c8);
    *(uint128_t *)&local_dd8[16] = v14;
    local_de8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    sub_1453159b0(v16, local_dd8, &local_de8);
    v16->f0x60_8 = 0;
    *(uint64_u *)&local_8a0[1096] = 0x82002;
    *(uint64_u *)&local_8a0[1112] = 0x50000;
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_e08, 2, 0);
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 496;
    if (a1->f0x210_32 == 3) {
        sub_144e71130(a1->f0x208_32);
        a1->f0x20e_16 = 0;
        a1->f0x210_32 = 0;
        v17 = (struct s_1446f7e70_36 *)a1->f0x1f0_64;
        if (v17 == NULL) goto L_b23;
        memset(v17, 0, (uint32_t)a1->f0x20c_16 << 6);
        if (a1->f0x20c_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0x1f0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0x20c_16);
        }
    }
    v21 = a1->f0x1f0_64;
    if (v21 == 0) {
    L_b23:
        sub_144ec6720();
        v22 = a1->f0x20c_16;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_1446f7e70_36 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = ((char *)((void *)v24)) + v23;
            v26 = v24;
            do {
                *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
            } while (v26 != v25);
        }
        a1->f0x1f0_64 = (uint64_t)v24;
        sub_144ec6670();
        a1->f0x214_8 = 1;
        v21 = a1->f0x1f0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v21)), a1->f0x20c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 496;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v27 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v27 && v27 != 0), 1)) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_1446f82b0(struct class_146666870 *a1, struct s_1446f82b0_1 *a2, struct s_1446f82b0_2 *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v39;
    struct s_1446f82b0_38 *v2;
    void *v6, *v8, *v11, *v12, *v16, *v17, *v18;
    struct s_1446f82b0_40 *v7;
    uint64_t v9;
    uint128_t v10, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_1446f82b0_33 *v38;
    float v40;
    struct s_1446f82b0_37 *v41;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x130_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_1446f5720(*(uint16_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 76)) != 0) {
                        if (__builtin_expect(!!(*(int32_u *)&g_149e41730 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_149e41730);
                            if (*(uint32_u *)&g_149e41730 == -1) {
                                sub_1455db934(&g_149e41730);
                            }
                        }
                        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v9 = (a1->f0x128_32 & 0x1ffff) * v7->f0x8_32;
                        v8 = (void *)v7->f0x0_64;
                        *(uint128_t *)a2 = 0;
                        a2->f0x4_32 = *(uint32_u *)&g_149e417f4;
                        a2->f0x8_32 = *(uint32_u *)&g_149e417f8;
                        v10 = a2->f0x0_32;
                        v11 = ((char *)(v8)) + v9;
                        v12 = ((char *)(v11)) + 112;
                        v13 = *(uint128_t *)v12;
                        v14 = a2->f0x4_32;
                        v15 = a2->f0x8_32;
                        v16 = ((char *)(v11)) + 64;
                        v17 = ((char *)(v11)) + 80;
                        v18 = ((char *)(v11)) + 96;
                        v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v16, v13)));
                        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v21 = v_shuffle32x4(v19, v13, 0, 1, 2, 7);
                        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
                        v23 = v_fround_rtz32x4(v_fmul32x4(v22, v21));
                        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                        v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v13), 0, 1, 2, 7);
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)a2 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
                        *(uint128_t *)a3 = 0;
                        a3->f0x4_32 = *(uint32_u *)&g_149e417f4;
                        a3->f0x8_32 = *(uint32_u *)&g_149e417fc ^ 0x80000000;
                        v27 = a3->f0x0_32;
                        v28 = *(uint128_t *)v12;
                        v29 = a3->f0x4_32;
                        v30 = a3->f0x8_32;
                        v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v17, v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v16, v28)));
                        v32 = v_shuffle32x4(v31, v28, 0, 1, 2, 7);
                        v33 = v_fround_rtz32x4(v_fmul32x4(v32, v22));
                        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                        v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v37 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35);
                        goto L_b2;
                    }
                }
            }
        }
    }
    v38 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v39 = a1->f0x128_32 & 0x1ffff;
    v40 = *(float_u *)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)(v38->f0x0_64 + v38->f0x8_32 * v39 + 156)) + 2344) + 40);
    sub_1446f8670(*(uint32_u *)(a1->f0x10_64 + 156), v1, &local_58);
    v41 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_78 = *(uint128_t *)(v41->f0x0_64 + v39 * v41->f0x8_32 + 112);
    sub_144dc3790(&local_78, local_68);
    v42 = *(uint128_t *)local_68;
    v43 = v_fsub32x4(local_58, v_shuffle32x4(v_shuffle32x4(v42, (uint128_t)as_u32(*(float_u *)&local_68[8] - v40), 0, 1, 4, 3), v42, 0, 1, 2, 4));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = *(uint32_u *)&g_149e41500;
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    a2->f0x8_f32 = a2->f0x8_f32 + *(float_u *)&g_149e414fc;
    *(uint128_t *)a2 = *(uint128_t *)local_68;
    *(uint128_t *)a2 = v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)a2);
    v50 = *(uint32_u *)&g_149e41504;
    *(uint128_t *)a3 = local_58;
    a3->f0x8_f32 = v40 + *(float_u *)&g_149e414fc + a3->f0x8_f32;
    v37 = v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)a3);
L_b2:
    *(uint128_t *)a3 = v37;
    *(uint32_u *)a4 = *(uint32_u *)&g_149e414f8;
    return;
}

void sub_1446f8670(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1446f8670_32 *v1;
    struct s_1446f8670_33 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8;

    v1 = (struct s_1446f8670_32 *)sub_144da6540(a1);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1->f0x3e0_f32;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 976);
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)((a2 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64,   &v5);
    v6 = cosf(v5);
    v7 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = (uint128_t)as_u32(v3 + 0.4f);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v7, 0, 1, -1, 4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4);
    return;
}

void sub_1446f8730(struct class_146666870 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1446f8730_33 *v3;
    void *v6;
    struct s_1446f8730_34 *v7;
    struct s_1455b9fd0_0 *v8;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x128_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_1446f8730_34 *)sub_1403fe0d0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                    if (v7 != NULL) {
                        sub_14296b960(v7);
                        sub_14296b990(((struct s_14296b960_32 *)(v7->f0x38_64)));
                    }
                }
            }
        }
    }
    v8 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_19 = 255;
    sub_14077c630(v8, 0xd0423b3f, ((uint64_t)(sub_1446f6db0)), a1, ((uint64_t)(&local_19)));
    return;
}

void sub_1446f8810(struct s_1446f8810_0 *a1)
{
    uint32_t v1, v3, v4, v6, v12;
    struct s_1446f8810_33 *v2;
    struct s_1446f8810_35 *v5;
    void *v7, *v11;
    uint64_t v8;
    struct s_1446f8810_36 *v9;
    struct s_1446f8810_37 *v10;
    struct s_1446f8810_38 *v13;
    uint128_t v14, v15, v18;
    struct class_1466652d0 *v16;
    struct class_146216120 *v17;
    uint32_t local_2cc;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[60];
    uint128_t local_278;
    uint8_t local_268[208];

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = a1->f0x128_32;
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = (void *)(v5->f0x8_32 * v6 + v5->f0x0_64);
    local_278 = *(uint128_t *)(a1->f0x10_64 + 112);
    v8 = sub_14361f9d0(&local_278, ((struct s_1400016d0_33 *)(v7)));
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = (struct s_1446f8810_37 *)sub_144eb3780(*(uint32_u *)(v9->f0x0_64 + v6 * v9->f0x8_32 + 156));
    if (v10 == NULL) {
        return;
    }
    local_2c8 = (uint64_t)a1;
    v11 = ((char *)((void *)v10)) + 64;
    local_2cc = ((uint32_t)(uint8_t)v8 << 9) + 512;
    v12 = 0;
    for (;;) {
        if (v12 >= (uint32_t)sub_144db6280(v10->f0x8_64)) break;
        v13 = (struct s_1446f8810_38 *)sub_144db6390(v11, v12);
        if (v13 == NULL || (a1->f0x1e0_8 == 0 && (uint64_t)v13 == a1->f0x10_64)) goto continue_b20;
        if ((uint8_t)sub_14506d5a0(v13->f0x9c_32) == 0) goto continue_b20;
        ((struct class_14666b770 *)((struct class_14666b770 *)local_268))->ctor();
        v14 = *(uint64_u *)&local_268[200];
        *(uint128_u *)&local_2b8[20] = 0;
        *(uint32_u *)&local_2b8[16] = local_2cc;
        *(uint32_u *)&local_2b8[36] = 0;
        if ((((uint128_t)*(uint64_u *)&local_2b8[32] ^ v14) | (*(uint128_u *)&local_2b8[16] ^ *(uint128_u *)&local_268[184])) != 0) {
            v15 = *(uint128_u *)&local_2b8[16];
            *(uint64_u *)&local_268[200] = *(uint64_u *)&local_2b8[32];
            *(uint128_u *)&local_268[184] = v15;
        }
        v16 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_268)));
        v17 = (struct class_146216120 *)sub_140871a00();
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            a1 = (struct s_1446f8810_0 *)local_2c8;
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v16->vt->vf0_deleting_dtor(v16, 1);
            }
        } else {
            local_2c0 = (uint64_t)v16;
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v18 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_2b8[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_2b8[32] = v18;
            *(ptr_u *)local_2b8 = local_2b8;
            *(uint32_u *)&local_2b8[8] = 0;
            *(uint32_u *)&local_2b8[24] = 0;
            *(uint8_t *)&local_2b8[28] = 0;
            *(uint64_u *)&local_2b8[16] = 0xffffffff00000000;
            *(uint32_u *)&local_2b8[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_2b8)));
            ((struct class_146216120 *)(v17))->ctor(1, ((struct s_1400016d0_33 *)(local_2c0)), 0, 405, ((uint64_t)(local_2b8)), 0, 0, 0);
            sub_140871790(v13->f0x9c_32, v17);
            a1 = (struct s_1446f8810_0 *)local_2c8;
        }
    continue_b20:
        v12 = v12 + 1;
    }
    return;
}

void sub_1446f8b60(struct class_146666870 *a1)
{
    struct s_1446f8b60_34 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v13, v14, v16, v17, v19;
    uint64_t v3;
    uint8_t v4;
    struct s_1446f8b60_35 *v5;
    void *v11, *v18;
    uint16_t v12;
    struct s_1446f8b60_36 *v15;
    uint128_t v20;
    uint8_t local_271[41];
    uint8_t local_248[208];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)local_271 = 0;
    v1 = (struct s_1446f8b60_34 *)a1->f0x10_64;
    v2 = a1->f0x130_32;
    v3 = sub_1446f8d80(v1, v2, local_271);
    v4 = *(uint8_t *)local_271;
    if (v2 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v2 ^ v7) > 0x1ffff) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v5->f0x30_32;
            if ((v7 & v10) != v10) {
                v8 = 0;
                v9 = 0;
            } else {
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    v12 = *(uint16_u *)(((char *)(v11)) + v6 * v5->f0x8_32 + 76);
                    if (__builtin_expect(!!((uint8_t)sub_1446f5700(v12) != 0), 0)) {
                        v8 = 0x80000000;
                        v9 = 0;
                    } else {
                        v9 = (uint8_t)sub_1446f5720(v12);
                        v8 = 0;
                    }
                    v3 = (uint32_t)v3;
                }
            }
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            v13 = 0x10000;
        } else {
            v14 = a1->f0x128_32;
            if (v14 == 0x1ffff) {
                v13 = 0x10000;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v13 = 0x10000;
                } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v13 = 0x10000;
                } else {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v13 = 0x10000;
                    } else {
                        *(uint8_t *)local_248 = 0;
                        v19 = (uint32_t)sub_14283f5b0(v1, ((struct s_1405aa050_34 *)(((char *)(v18)) + v16 * v15->f0x8_32)), local_248);
                        v13 = *(uint8_t *)local_248 != 0 ? (v19 != 1 ? ((uint32_t)(v19 == 2) | 0x40) << 10 : 0x10200) : 0x10000;
                    }
                }
            }
        }
    } else {
        v13 = (((uint32_t)v4 & 1) << 9) + 0x10200;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    *(uint32_u *)&local_271[17] = v13;
    *(uint32_u *)&local_271[21] = 0;
    *(uint32_u *)&local_271[25] = v8;
    *(uint32_u *)&local_271[29] = v9;
    *(uint64_u *)&local_271[33] = 0;
    if (((uint128_t)*(uint64_u *)&local_248[200] | (*(uint128_u *)&local_271[17] ^ *(uint128_u *)&local_248[184])) != 0) {
        v20 = *(uint128_u *)&local_271[17];
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_271[33];
        *(uint128_u *)&local_248[184] = v20;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_248))))), 0);
    return;
}

int8_t sub_1446f8d80(struct s_1446f8d80_0 *a1, uint32_t a2, void *a3)
{
    struct s_1446f8d80_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    float v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (void *)((a2 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
    v3 = sub_1446f8f70(((struct s_140090fb0_0 *)(v2)));
    if (v3 == 0) {
        if ((uint8_t)sub_1446f5700(*(uint16_u *)(((char *)(v2)) + 76)) != 0) {
            v4 = ((uint64_t)(sub_144da6540(a1->f0x9c_32)));
            if (v4 != 0) {
                v5 = *(uint128_t *)(v4 + 976);
                v6 = sub_140440d80(a1);
                v7 = cosf(v6);
                v8 = as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v9 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, -1, 4);
                local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_98, &local_a8);
                v10 = v_shuffle32x4(v_fsub32x4(v5, local_a8), 0, 0, 1, 6, 3);
                v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
                v12 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
                *(uint8_t *)a3 = 0.0f > v12;
                return 1;
            }
        }
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_a8);
    local_88 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_88, &local_68);
    v13 = sub_140440d80(a1);
    v14 = cosf(v13);
    v15 = as_u128(sinf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, -1, -1), v15, 0, 1, -1, 4);
    v17 = v_shuffle32x4(v_fsub32x4(local_68, local_a8), 0, 0, 1, 6, 3);
    v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
    v12 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
    *(uint8_t *)a3 = 0.0f > v12;
    return 1;
}

uint64_t sub_1446f8f70(struct s_1446f8f70_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1446f56d0(a1->f0x4c_16) == 0), 0)) {
        return ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64)));
    }
    return 0;
}

int32_t sub_1446f8fa0(struct class_146666870 *a1)
{
    struct s_1446f8fa0_32 *v1;
    uint32_t v2, v4, v5, v6, v17;
    struct s_1446f8fa0_33 *v3;
    void *v7, *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v28, v30, v31, v32,
        v33, v34, v35, v36;
    struct s_1446f8fa0_34 *v10;
    struct s_1446f8fa0_35 *v16;
    float v26, v27, v29;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1446f8fa0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x130_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    if ((uint8_t)sub_1446f97d0(((struct s_140090fb0_0 *)(v8))) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v8,   &v9);
    } else if ((uint8_t)sub_1446f97f0(((struct s_140090fb0_0 *)(v8))) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v8,   &v9);
    } else {
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_78 = *(uint128_t *)(v10->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v10->f0x8_32 + 112);
        v9 = sub_1446f9820(((struct s_140090fb0_0 *)(v8)), &local_78);
    }
    v11 = cosf(v9);
    v12 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144f92060(((uint64_t)(v8)), ((struct s_1401a1ca0_37 *)(local_a8)));
    v13 = *(uint32_u *)&g_149e41520;
    v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, 4, 4), v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_a8);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_a8);
    v15 = v_fsub32x4(v14, *(uint128_u *)local_a8);
    v16 = (struct s_1446f8fa0_35 *)sub_1450718b0(v1, 1);
    if (v16 != NULL) {
        sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_90, v16->f0x2b58_16, v16->f0x2b5a_8);
        v17 = *(uint32_u *)&g_14a9b3f50;
        v18 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v17);
        sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_98, v16->f0x2b54_16, v16->f0x2b56_8);
        *(uint32_u *)local_a8 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_98))))), v17);
        *(uint32_u *)&local_a8[4] = (uint32_t)v18 ^ 0x80000000;
        ((void (*)(FD_ANYARGS))sub_1401fedb0)(local_a8, &local_a8[4], 0.1f, 0.0f,   &v19);
        if (as_f32((uint32_t)v19) > 1e-6f) {
            v20 = v_fmul32x4(v15, v15);
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = rsqrtps(v22);
            v24 = atan2f((uint128_t)*(uint32_u *)local_a8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[4]);
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v25);
            v26 = as_f32((uint32_t)v25) + as_f32((uint32_t)v24);
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v28 = fmodf(v27 + v26, 6.2831855f);
            v29 = as_f32((uint32_t)v28) - v27;
            v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
            v31 = cosf(v30);
            v32 = sinf(v30);
            v33 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v15);
            v34 = (uint64_t)v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 4, -1, -1);
            v35 = v_fmul32x4(v_shuffle64x2(v33, v33, 0, 0), v_shuffle64x2(v34, v34, 0, 0));
            v36 = acosf(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            return (uint32_t)(as_f32((uint32_t)v36) > *(float_u *)(g_149e414b8 + ((uint64_t)a1->f0x1e0_8 << 2)));
        }
    }
    return 0;
}

void sub_1446f92f0(struct class_146666870 *a1)
{
    struct s_1446f92f0_32 *v1;
    uint32_t v2;
    struct s_1446f92f0_33 *v3;
    struct s_1446f92f0_34 *v4;
    struct s_1446f92f0_35 *v5;
    void *v6;

    if (__builtin_expect(!!((uint8_t)sub_1446f94a0(a1) != 0), 0)) {
        return;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x128_32 & 0x1ffff;
    v3 = (struct s_1446f92f0_33 *)sub_144dd79f0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    if (v3 != NULL) {
        v4 = (struct s_1446f92f0_34 *)v3->f0x11e8_64;
        if (v4 != NULL && v4->f0x276b_8 == 1) {
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(v5->f0x0_64 + v2 * v5->f0x8_32 + 156)))) + 5520);
            sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
            *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)v6;
        }
    }
    return;
}

int8_t sub_1446f9390(struct class_146666870 *a1)
{
    struct s_1446f9390_32 *v1;
    uint64_t v2;

    if (a1->f0x1e0_8 == 1 && a1->f0x282_8 == 1) {
        if (a1->f0xd4_f32 > *(float_u *)&g_149e415ec) {
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v2 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v1->f0x8_32 + 156)) + 1616))), 11);
            return v2 == 0;
        }
    }
    return 0;
}

void sub_1446f9400(uint32_t a1)
{
    struct s_1446f9400_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1446f9400_34 *v3;
    void *v6;
    struct s_1446f9400_36 *v7;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(((char *)(sub_144f03110(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156)))) + 76);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_1446f9400_36 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) + 1616))), 6);
            if (v7 != NULL) {
                v7->f0x2a8_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_1446f94a0(struct class_146666870 *a1)
{
    uint8_t v1;
    struct s_1446f94a0_32 *v2;
    uint32_t v3, v5, v7, v8, v9;
    struct s_1446f94a0_34 *v4;
    struct s_1446f94a0_35 *v6;
    void *v10, *v11;
    struct s_1446f94a0_36 *v12;
    uint128_t v13, v14, v16, v17, v20;
    struct s_1446f94a0_37 *v15;
    float v18, v19, v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x1e0_8 != 1) {
        v1 = a1->f0xca_8 & 1;
    } else {
        if (!(a1->f0xd4_f32 > 0.5f)) {
            return 0;
        }
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1->f0x128_32 & 0x1ffff;
        v4 = (struct s_1446f94a0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3 + 156)) + 1616))), 11);
        if (v4 != NULL) {
            if (__builtin_expect(!!(v4->f0x110_8 != 0), 0)) {
                return 1;
            }
        }
        v5 = a1->f0x130_32;
        if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
            return 0;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) {
            return 0;
        }
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) {
            return 0;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
        if ((uint8_t)sub_1446f56d0(*(uint16_u *)(((char *)(v11)) + 76)) == 0) {
            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_78 = *(uint128_t *)(v12->f0x0_64 + v3 * v12->f0x8_32 + 112);
            sub_144dc3790(&local_78, &local_58);
            sub_144f92060(((uint64_t)(v11)), ((struct s_1401a1ca0_37 *)(&local_68)));
            v13 = v_fsub32x4(local_58, local_68);
            v14 = v_fmul32x4(v13, v13);
            if (*(float_u *)&g_149e415d4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v16 = sub_140440d80(((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v15->f0x8_32 + v15->f0x0_64)));
                ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v11,   &v17);
                v18 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v20 = fmodf(v19 + v18, 6.2831855f);
                v21 = as_f32((uint32_t)v20) - v19;
                v1 = 1;
                if (__builtin_expect(!!(*(float_u *)&g_149e414b4 > as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0)) {
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_1446f96a0(uint32_t a1)
{
    struct s_1446f96a0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1446f96a0_34 *v3;
    void *v6;
    struct s_1446f96a0_36 *v7;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(((char *)(sub_144f03110(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156)))) + 76);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_1446f96a0_36 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) + 1616))), 6);
            if (v7 != NULL) {
                v7->f0x2a7_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_1446f9740(uint32_t a1, uint8_t a2)
{
    struct s_1446f9740_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1446f9740_33 *v5;
    uint64_t v6;
    uint8_t v7;

    if (__builtin_expect(!!(((a1 != 0x1ffff) & a2) != 1), 0)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_1446f9740_33 *)sub_144fdf400(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (v5 != NULL) {
            v5->f0x60a0_8 = v5->f0x60a0_8 | 3;
            v6 = sub_1406d87b0(v5->f0x6080_16);
            v7 = 1;
            if ((int32_t)v6 >= 120) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_1446f97d0(struct s_1446f8f70_0 *a1)
{
    bool v1;

    v1 = sub_1446f8f70(a1) != 0;
    return v1;
}

int32_t sub_1446f97f0(struct s_1446f8f70_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1446f8f70(a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1446f9890(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

float sub_1446f9820(struct s_1446f8f70_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];
    uint8_t local_38[8];

    v1 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)(sub_1446f8f70(a1) + 112);
    sub_144dc3790(&local_58, local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, local_48);
    return atan2f(*(float_u *)local_48 - *(float_u *)local_38, *(float_u *)&local_38[4] - *(float_u *)&local_48[4]);
}

int8_t sub_1446f9890(void *a1)
{
    uint128_t v1;

    v1 = VCALL(a1, 66)(a1);
    return *(float_u *)&g_149e41564 > as_f32((uint32_t)v1);
}

void sub_1446f98c0(struct class_146666870 *a1)
{
    void *v1, *v2;
    struct s_1446f98c0_33 *v3;
    struct s_1446f98c0_32 *v4;
    struct s_1446f98c0_34 *v5;
    struct s_1446f98c0_35 *v6;
    struct s_1446f98c0_36 *v7;
    uint128_t v8;
    struct s_1446f98c0_37 *v9;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 576;
    v2 = ((char *)((void *)a1)) + 560;
    if (a1->f0x1e0_8 != 1) {
        v3 = (struct s_1446f98c0_33 *)sub_1446f9a20(a1, ((void *)(a1->f0x10_64)), v2, ((struct s_140005030_32 *)(v1)));
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (struct s_1446f98c0_33 *)sub_1446f9a20(a1, ((void *)((a1->f0x128_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), v2, ((struct s_140005030_32 *)(v1)));
        if (v3 == NULL) {
            return;
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
        if ((uint8_t)sub_1446f9d70(((void *)((a1->f0x128_32 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64)), ((struct s_140090fb0_0 *)((a1->f0x130_32 & 0x1ffff) * v6->f0x8_32 + v6->f0x0_64))) != 0) {
            return;
        }
    }
    a1->f0x282_8 = 1;
    if ((v3->f0xd0_32 & 0x7ff) != 197) {
        return;
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14361fac0(*(uint32_u *)(v7->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v7->f0x8_32 + 156), local_2c, &local_38, local_30, ((uint64_t)(local_34))) == 0) {
        return;
    }
    v8 = local_38;
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), *(uint128_t *)v1, *(uint128_u *)v2);
    sub_1446f9ec0(*(uint32_u *)(v9->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v9->f0x8_32 + 156), &local_28, v1);
    return;
}

void *sub_1446f9a20(struct class_146666870 *a1, void *a2, void *a3, struct s_1446fa030_1 *a4)
{
    uint32_t v1, v3, v4, v6;
    struct s_1446f9a20_32 *v2;
    struct s_1446f9a20_33 *v5;
    uint8_t v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    bool v10;
    float v17, v18, v23, v24, v26;
    struct class_14640c2d0 *v36;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x130_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1446f9a20_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = (uint8_t)sub_1446f5700(v5->f0x4c_16);
    if (__builtin_expect(!!(v7 == 0), 1)) {
        if ((uint8_t)sub_1446f97f0(v5) == 0) {
            if ((uint8_t)sub_1446f56d0(v5->f0x4c_16) != 0) {
                return NULL;
            }
            local_78 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_78, &local_a8);
            v8 = *(uint128_t *)a4;
            v9 = v_fsub32x4(local_a8, *(uint128_u *)a3);
            v10 = a1->f0x1e0_8 != 0;
            v11 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (!(*(float_u *)(v10 ? (uint64_t)&g_149e415e0 : (uint64_t)&g_149e41568) > as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                if (__builtin_expect(!!(!(as_f32((uint32_t)v13) >= 0.0f)), 0)) {
                    return NULL;
                }
            } else {
                v14 = (uint32_t)v13;
                v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v8, v9);
                v16 = v_fmul32x4(v15, v15);
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                v18 = as_f32(rsqrtss(as_u32(v17)));
                if (*(float_u *)(v10 ? (uint64_t)&g_149e415e4 : (uint64_t)&g_149e4156c) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)))) {
                    return NULL;
                }
                if ((uint8_t)sub_1446fa140(v5, a2) != 0) {
                    return NULL;
                }
                if (!(as_f32((uint32_t)v13) >= 0.0f)) {
                    return NULL;
                }
            }
            if (a1->f0x1e0_8 == 0) {
                if ((uint8_t)sub_1446fa140(v5, a2) == 0) {
                    return NULL;
                }
            }
            return sub_1446fa030(a3, a4);
        }
    }
    local_88 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    v19 = local_a8;
    v20 = *(uint128_t *)a3;
    v21 = v_fsub32x4(v20, v19);
    v22 = v_fmul32x4(v21, v21);
    v23 = *(float_u *)&g_149e415d4;
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    if (v23 * v23 >= v24) {
        return NULL;
    }
    if (v7 == 0) {
        local_98 = *(uint128_t *)(sub_1446f8f70(v5) + 112);
        sub_144dc3790(&local_98, &local_b8);
    } else {
        sub_1446f8670(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x130_32, &local_b8);
    }
    v25 = local_b8;
    v26 = *(float_u *)&g_149e415dc;
    v27 = v_fsub32x4(v25, v20);
    v28 = v_fsub32x4(v25, v19);
    v29 = v_fmul32x4(v27, v27);
    v30 = v_fmul32x4(v28, v28);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    if (v26 * v26 >= v24) {
        v35 = v_fsqrt32x4(v_shuffle32x4(v32, v34, 0, 4, -1, -1));
        if (__builtin_expect(!!(*(float_u *)&g_149e415d8 >= as_f32((uint32_t)(v_fsub32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 1)) {
            return NULL;
        }
    }
    if (as_f32((uint32_t)v32) >= as_f32((uint32_t)v34)) {
        v36 = (struct class_14640c2d0 *)sub_1446fa030(a3, a4);
        return (void *)v36;
    }
    return NULL;
}

int8_t sub_1446f9d70(void *a1, struct s_1446f9d70_1 *a2)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v4, v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[20];

    if (__builtin_expect(!!((uint8_t)sub_1446f56d0(a2->f0x4c_16) != 0), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64)));
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1446f97f0(a2) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a2,   &v2);
        v3 = cosf(v2);
        v4 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_a8 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_88 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_88, local_78);
        ((struct s_140e7f960_0 * (*)(FD_ANYARGS))sub_140e7f960)(local_68, local_78, &local_a8,   &v5);
        local_98 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_98, &local_a8);
        v6 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_68, local_a8), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + *(float_u *)&local_68[16])) {
            return 0;
        }
    } else {
        v5 = sub_1446f9f20(a2, a1);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
            return 0;
        }
    }
    return 1;
}

void sub_1446f9ec0(uint32_t a1, void *a2, void *a3)
{
    struct s_1446f9ec0_32 *v1;
    struct s_140bfa800_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1446f9ec0_32 *)sub_1403fe0d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140bfa800_0 *)v1->f0x30_64;
        if (v2 != NULL) {
            local_28 = *(uint128_t *)a3;
            local_38 = *(uint128_t *)a2;
            sub_140bfa800(v2, 0, &local_38, &local_28, 0x40a00000, 1);
        }
    }
    return;
}

int8_t sub_1446f9f20(struct s_1446f8f70_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_1446f8f70(a1);
    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_68)));
    v2 = *(uint128_t *)(v1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = v_shuffle32x4(v_fsub32x4(local_68, v4), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    local_88 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, (uint128_t)(uint64_t)v_fsub32x4(local_78, v4)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.0f;
}

struct class_14640c2d0 *sub_1446fa030(void *a1, struct s_1446fa030_1 *a2)
{
    int32_t v1, v4, v10;
    struct s_1446fa030_32 *v2;
    uint128_t v3;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12;
    struct class_14640c2d0 *v13;
    uint8_t local_44[12];

    sub_143468b00(((struct s_143468b00_0 *)(local_44)));
    v1 = *(uint32_u *)&g_149e414b4;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_44[4] = *(uint32_u *)&g_149e415d4;
    *(uint32_u *)&local_44[8] = v1;
    *(uint16_u *)local_44 = 257;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v2->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v11 = v2->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v2->f0x30_32;
            v12 = (void *)v2->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((struct class_14640c2d0 *)(((char *)(v12)) + v2->f0x8_32 * (uint32_t)v5));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v13);
            }
            ((struct class_14640c2d0 *)(v13))->ctor(a1, atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v4), ((struct s_14001b020_1 *)(local_44)));
            return v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int8_t sub_1446fa140(struct s_1446f8f70_0 *a1, void *a2)
{
    struct s_1446fa220_0 *v1;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[52];

    v1 = (struct s_1446fa220_0 *)sub_1446f8f70(a1);
    if (v1 != NULL) {
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_f8))->ctor_5();
        *(uint32_u *)&local_f8[32] = 1;
        *(uint64_u *)&local_f8[40] = 0;
        *(uint32_u *)&local_f8[48] = 0;
        *(uint8_t *)&local_f8[36] = 1;
        *(ptr_u *)local_f8 = (void *)&g_1466dfc30;
        sub_1446fa1f0(v1, a1, ((struct class_1466dfc30 *)(local_f8)));
        local_118 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_118, local_108);
        a2 = (void *)(uint64_t)(uint32_t)class_1466dfc30__vf22((struct class_1466dfc30 *)local_f8, ((struct s_140005a50_0 *)(local_108)));
        ((struct class_146719690 *)((struct class_146719690 *)local_f8))->dtor();
    }
    return (v1 != NULL) & (uint8_t)(uint64_t)a2;
}

void sub_1446fa1f0(struct s_1446fa220_0 *a1, void *a2, struct class_1466dfc30 *a3)
{
    sub_1446fa220(a1, ((uint64_t)(a2)), *(uint32_u *)&g_149e41470, *(uint32_u *)&g_149e4146c, ((uint64_t)(a3)));
    return;
}

void sub_1446fa220(struct s_1446fa220_0 *a1, uint64_t a2, float a3, float a4, uint64_t a5)
{
    struct s_1446fa220_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct class_1466dfc30 *v3;
    void *v4;
    struct s_1446fa220_34 *v18;
    float v24;
    uint64_t v33;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1446fa220_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v3 = (struct class_1466dfc30 *)a5;
        v4 = ((char *)((void *)a1)) + 64;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v2);
        sub_144f92060(a2, ((struct s_1401a1ca0_37 *)(&local_b8)));
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = v_fsub32x4(local_b8, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        v14 = v_fmul32x4(v13, v7);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            v14 = v_fmuladd32x4(v_fneg32x4(v13), v7, u128(0x8000000080000000, 0x8000000080000000));
        }
        v17 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
        v18 = ((struct s_1446fa220_34 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v18->f0x30_32;
        v21 = v18->f0x34_32;
        v22 = v18->f0x38_32;
        v23 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v23) + a4;
        v25 = (uint128_t)as_u32(v18->f0x20_f32 - v18->f0x30_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v27 = insert128(v25, as_u32(f32_fma(a3, 2.0f, as_f32((uint32_t)v25))), 0, 32);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v26);
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
        v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = ((uint128_t)v33 << 64) | v33;
        v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
        v36 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 112), 4, 5, 6, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 96), 4, 5, 6, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v35)));
        v37 = v_shuffle32x4(v36, v34, 0, 1, 2, 4);
        v38 = v_fround_rtz32x4(v_fmul32x4(v37, v31));
        v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35), 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v40);
        local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, insert128(v23, as_u32(v24), 0, 32), 0, 4, 2, 3), 0x4029999a, 0, 1, 4, 3), v27, 0, 1, 2, 4);
        v43 = (uint128_t)as_u32(v24 * 0.5f);
        v44 = v_shuffle64x2(v42, v42, 1, 2);
        local_d8 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v6), insert128(v44, as_u32(as_f32((uint32_t)v44) + 1.325f), 0, 32), 0, 1, 4, 3);
        sub_144ea6fe0(((struct class_1466d3c90 *)(v3)), &local_d8, v4, &local_c8);
    }
    return;
}

void sub_1446fa500(struct class_146666870 *a1)
{
    struct s_1446fa500_32 *v1;
    struct s_1446fa500_33 *v2;
    void *v3, *v8, *v103;
    uint64_t v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24, v25, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124;
    struct s_1446fa500_36 *v16;
    float v19, v22, v53, v54, v76;
    struct s_1446fa500_37 *v27;
    struct s_1446fa500_34 *v49;
    struct s_1446fa500_35 *v109;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[20];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;

    v1 = (struct s_1446fa500_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v3 = (void *)(v2->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v2->f0x8_32);
    v4 = sub_1446f5700(*(uint16_u *)(((char *)(v3)) + 76));
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v3,   &v5);
    v6 = cosf(v5);
    v7 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1f8 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v7, 0, 1, -1, 4);
    sub_144f92060(((uint64_t)(v3)), ((struct s_1401a1ca0_37 *)(&local_208)));
    v8 = ((char *)((void *)v1)) + 112;
    local_108 = *(uint128_t *)v8;
    sub_144dc3790(&local_108, &local_218);
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)sub_1446f97f0(((struct s_140090fb0_0 *)(v3))) == 0) {
            if (a1->f0x1e0_8 == 1) {
                v9 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                *(uint128_t *)local_178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
                v14 = *(uint128_t *)v8;
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)local_1a8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                sub_140e7f960(((struct s_140003340_34 *)(local_1e8)), local_1a8, local_178);
                v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                sub_143628b10(((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v16->f0x8_32 + v16->f0x0_64)), &local_188, 1);
                v17 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_1e8, local_188), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) + *(float_u *)&local_1e8[16];
                sub_140e7f960(((struct s_140003340_34 *)(local_1a8)), &local_208, &local_1f8);
                v20 = local_218;
                v21 = *(uint128_t *)local_1a8;
                v22 = *(float_u *)&local_1a8[16];
                v23 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = (uint128_t)as_u32(v22 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                v26 = v_fneg32x4(v21);
                local_e8 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20);
                local_118 = u128(0x3f800000, 0x0);
                sub_143628530(local_178, &local_e8, &local_1f8, &local_118);
                v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                sub_14361fc00(((struct s_140005a50_0 *)(local_f8)), v1, ((void *)((a1->f0x128_32 & 0x1ffff) * v27->f0x8_32 + v27->f0x0_64)), ((struct s_140005a50_0 *)(&g_149e41590)), 0, 0, v19 >= 0.0f);
                v28 = *(uint32_u *)local_f8;
                v29 = *(uint32_u *)&local_f8[4];
                v30 = *(uint32_u *)&local_f8[8];
                v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_178[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)local_178, *(uint128_u *)&local_178[48])));
                v32 = v_shuffle32x4(v_fmul32x4(v21, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = (uint128_t)as_u32(v22 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
                *(uint128_t *)(((char *)((void *)a1)) + 560) = v_fmuladd32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v31);
                *(uint128_t *)(((char *)((void *)a1)) + 576) = local_1f8;
                *(uint128_t *)(((char *)((void *)a1)) + 592) = local_218;
                v35 = local_1f8;
                *(uint128_t *)(((char *)((void *)a1)) + 608) = v35;
                return;
            }
            if ((uint8_t)sub_1446fa140(((struct s_140090fb0_0 *)(v3)), v1) == 0) {
                sub_144f92060(((uint64_t)(v3)), ((struct s_1401a1ca0_37 *)(local_178)));
                *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)local_178;
            } else {
                sub_140e7f960(((struct s_140003340_34 *)(local_178)), &local_208, &local_1f8);
                v37 = *(uint128_t *)local_178;
                v36 = local_218;
                v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) + *(float_u *)&local_178[16]);
                *(uint128_t *)(((char *)((void *)a1)) + 560) = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36);
            }
            v41 = local_1f8;
            goto L_b17;
        }
        local_128 = *(uint128_t *)(sub_1446f8f70(((struct s_140090fb0_0 *)(v3))) + 112);
        sub_144dc3790(&local_128, local_1e8);
    } else {
        sub_1446f8670(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x130_32, local_1e8);
    }
    if (a1->f0x1e0_8 == 1) {
        v42 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        *(uint128_t *)local_1a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
        v47 = *(uint128_t *)v8;
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_188 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
        sub_140e7f960(((struct s_140003340_34 *)(local_178)), &local_188, local_1a8);
        v49 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_143628b10(((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v49->f0x8_32 + v49->f0x0_64)), local_1a8, 1);
        v50 = *(uint32_u *)&g_149e415cc;
        v51 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_178, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) + *(float_u *)&local_178[16];
        v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v55 = (uint128_t)as_u32(v54 * 0.63661975f);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v58 = v_sitof32x4(v57);
        *(uint64_u *)&local_1e8[48] = 0x100000001;
        *(uint64_u *)&local_1e8[56] = 0x100000001;
        v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = v57 & u128(0x100000001, 0x100000001);
        v64 = v_select32x4(v_eq32x4(v63, 0), v61, v62);
        v65 = v_select32x4(v_sub32x4(0, v63), v61, v62);
        v66 = local_218;
        v67 = *(uint128_t *)local_1e8;
        *(uint128_t *)&local_1e8[32] = v66;
        v68 = v_shuffle32x4(v_fsub32x4(v66, v67), 0, 0, 1, 6, 3);
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rsqrtps(v71);
        v73 = v_fcmp_olt32x4(0, v71) & v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v71, v_fmul32x4(v72, v72)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
        v74 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v73);
        v75 = v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), v73);
        v76 = *(float_u *)&g_149e415d0;
        v77 = v_shuffle32x4(v74, v74, 1, 0, 7, 7);
        v78 = v_fadd32x4(v75, v77);
        v79 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v77, v75), v78, 0, 4, 1, 5), v_shuffle32x4(v73, v78, 2, 1, 5, 7), 2, 1, 4, 6);
        if (v53 >= 0.0f) {
            v76 = as_f32(as_u32(v76) ^ 0x80000000);
        }
        v80 = (uint128_t)as_u32(v76 * 0.63661975f);
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_ftosi_rtz32x4(v_fadd32x4((v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v81));
        v83 = v_sitof32x4(v82);
        v84 = v_fmuladd32x4(v83, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v83, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0)));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v88 = v82 & *(uint128_u *)&local_1e8[48];
        v89 = v_select32x4(v_sub32x4(0, v88), v87, v86);
        v90 = v_select32x4(v_eq32x4(v88, 0), v87, v86);
        v91 = v_fsub32x4(v67, local_208);
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = (uint32_t)v93;
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        v96 = rsqrtps(v95);
        v97 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v93);
        *(uint128_t *)(((char *)((void *)a1)) + 560) = v_fmuladd32x4(v79, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v67);
        v98 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
        v99 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v82, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), v98);
        v100 = v_fmul32x4(v_select32x4(v_eq32x4(v82 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v98);
        v101 = v_shuffle32x4(v99, v99, 1, 0, 7, 7);
        v102 = v_fadd32x4(v100, v101);
        *(uint128_t *)(((char *)((void *)a1)) + 576) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v101, v100), v102, 0, 4, 1, 5), v_shuffle32x4(v98, v102, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)(((char *)((void *)a1)) + 592) = local_218;
        v103 = ((char *)((void *)a1)) + 608;
        *(uint128_t *)v103 = v_fsub32x4(v67, *(uint128_u *)&local_1e8[32]);
        a1->f0x268_32 = 0;
        v104 = *(uint128_t *)v103;
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v35 = v_fcmp_olt32x4(0, v107) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        *(uint128_t *)(((char *)((void *)a1)) + 608) = v35;
        return;
    }
    v109 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_138 = *(uint128_t *)(v109->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v109->f0x8_32 + 112);
    sub_144dc3790(&local_138, local_178);
    v110 = *(uint128_t *)local_1e8;
    v111 = local_208;
    v112 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_178, v110), 0, 0, 1, 6, 3);
    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = rsqrtps(v115);
    v117 = v_fsub32x4(v110, v111);
    v118 = v_fmul32x4(v117, v117);
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = (uint32_t)v119;
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = rsqrtps(v121);
    v123 = v_fcmp_olt32x4(0, v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112);
    v124 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v119);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = v_fmuladd32x4(v123, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v110);
    a1->f0x238_32 = (uint32_t)(v111 >> 64);
    v41 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
L_b17:
    *(uint128_t *)(((char *)((void *)a1)) + 576) = v41;
    *(v256_u *)(((char *)((void *)a1)) + 592) = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_1446faf00(struct s_1446faf00_0 *a1)
{
    uint64_t v1;
    uint8_t local_58[72];

    v1 = sub_144da28f0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a1);
        v1 = sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc414ae7a, ((struct s_1404e9720_34 *)(local_58)));
    }
    return v1;
}

struct class_146666870 *class_146666870::ctor_2(struct s_140090fb0_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1446faf50_32 *v1;
    uint32_t v2, v4, v6;
    void *v3;
    struct s_1446faf50_33 *v5;
    uint8_t v7;
    uint128_t v8, v9;
    uint64_t v10, v11;
    uint128_t local_48;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146666870_vtbl *)((void *)&g_146666870));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a3 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    v3 = (void *)a5;
    this->f0x130_32 = 0x1ffff;
    if (a2 == NULL) {
        *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
        this->f0x148_16 = 0;
        *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
        v4 = 0;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        this->f0x130_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v7 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446f6180)(a2->f0x4c_16, __noarg);
        *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
        this->f0x148_16 = v7;
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_48)));
        v8 = local_48;
        *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
        *(uint128_t *)(((char *)((void *)this)) + 352) = v8;
        *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a2,   &v9);
        v4 = v9;
    }
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a4_32 = v4;
    this->f0x1a8_32 = 0;
    this->f0x1ac_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 445) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = a4;
    this->f0x1e8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0x20ffffffff;
    this->f0x210_32 = 0;
    this->f0x214_8 = 0;
    this->f0x218_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)v3;
    this->f0x288_64 = 0xffffffff00000000;
    this->f0x284_8 = 0;
    this->f0x280_32 = 0;
    this->f0x290_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa9;
    if ((*(uint8_t *)&g_14a955025 & 2) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a955020, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x20000000000) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a9550a0, 0x20000000000);
    }
    return this;
}

void sub_1446fb1c0(struct class_146666870 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 496)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
