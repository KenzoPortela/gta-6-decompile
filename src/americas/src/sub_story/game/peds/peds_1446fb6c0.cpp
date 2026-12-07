#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446fb6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/streaming/streaming_141c83190.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e8d50.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142970930.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142ca8be0.h"
#include "americas/src/sub_story/game/task/ai_142cf91c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_143537560.h"
#include "americas/src/sub_story/game/peds/peds_143729df0.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_14415a580.h"
#include "americas/src/sub_story/game/peds/peds_14415a600.h"
#include "americas/src/sub_story/game/peds/peds_14415a6a0.h"
#include "americas/src/sub_story/game/peds/peds_14415a740.h"
#include "americas/src/sub_story/game/physics/physics_144687fb0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145974420.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

struct class_1466670f0 *class_1466670f0::ctor()
{
    struct class_1466670f0 *self = this;
    uint64_t v1, v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->ctor(((struct s_140007b80_0 *)(&local_28)));
    self->vt = ((struct class_1466670f0_vtbl *)((void *)&g_1466670f0));
    *(v256_u *)(((char *)((void *)self)) + 456) = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    self->f0x1f8_32 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x200_64))->ctor();
    self->f0x200_64 = (uint64_t)&g_1466c7158;
    self->f0x278_64 = 0;
    sub_145974420(((struct s_145974420_0 *)(((char *)((void *)self)) + 528)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x290_64))->ctor();
    self->f0x290_64 = (uint64_t)&g_1466c7158;
    self->f0x308_64 = 0;
    sub_145974420(((struct s_145974420_0 *)(((char *)((void *)self)) + 672)));
    self->f0x338_64 = 0;
    self->f0x330_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 800) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 912) = 0;
    self->f0x3a0_64 = 0;
    self->f0x3b0_32 = 5;
    self->f0x3a8_64 = 0x23f000000;
    self->f0x440_32 = 0;
    self->f0x444_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 948) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 959) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 992) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1024) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1104) = 0;
    self->f0x460_64 = 0;
    self->f0x468_64 = 0xffffffffffffffff;
    self->f0x470_32 = 0x10000;
    self->f0x474_16 = 0;
    self->f0x4bd_16 = 0;
    self->f0x480_64 = 0x500000002;
    self->f0x478_64 = 0x3f000000bf800000;
    self->f0x488_64 = 0x3f000000bf800000;
    self->f0x490_64 = 0x500000002;
    self->f0x4bf_8 = 0;
    self->f0x4bc_8 = 0;
    self->f0x4a0_64 = 0x500000002;
    self->f0x498_64 = 0x3f000000bf800000;
    self->f0x4b0_32 = 2;
    self->f0x4a8_64 = 0x3f000000bf800000;
    self->f0x4b4_64 = 5;
    self->f0x4c0_16 = 0;
    self->f0x4c2_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xdb;
    if ((*(uint8_t *)&g_14a95502b & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x8000000);
    }
    return self;
}

struct class_1466c7158 *class_1466c7158::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1466c7158_vtbl *)((void *)&g_1466c7158));
    v1 = (struct s_1452e2b10_0 *)this->f0x78_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x70_16);
    }
    this->f0x78_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_1466670f0 *class_1466670f0::deleting_dtor(uint32_t a2)
{
    struct s_1446fb930_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144700220(this);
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

struct class_1466670f0 *class_1466670f0__vf4(void)
{
    struct s_1446fba00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466670f0 *v10;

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
            v10 = ((struct class_1466670f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466670f0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466670f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1446fcf30(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446fcff0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446fcfc0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_1446fd4a0)(this->f0x10_64, (uint8_t)*(uint32_u *)(this->f0x320_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_1446fd460(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446fd410(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_1446fd4c0(this);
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

int32_t class_1466670f0::vf28()
{
    struct s_1446fbb50_32 *v1, *v16, *v27;
    uint32_t v2, v3, v5, v6, v22, v24, v46, v63, v65;
    struct s_1446fbb50_34 *v4;
    void *v7, *v8, *v10, *v11, *v31, *v34, *v41, *v50, *v55;
    struct s_1446fbb50_35 *v9;
    uint8_t v12, v15, v21, v23, v47, v54, v59;
    bool v13;
    uint64_t v14, v19, v20, v26;
    struct s_1446fbb50_36 *v17, *v18, *v25, *v53, *v58;
    struct s_142970930_0 *v28;
    struct s_142970930_0 *v29;
    struct s_1446fbb50_37 *v30;
    struct s_1450caf90_0 *v32, *v39, *v48;
    uint128_t v33, v40, v49;
    v256_t v35, v36, v42, v43, v51, v52, v56, v57;
    struct s_1446aec50_0 *v37, *v44, *v45;
    struct s_145974420_0 *v38;
    struct s_1446fbb50_38 *v60;
    struct s_1446fbb50_39 *v61;
    struct s_1446fbb50_40 *v62;
    struct s_1446fbb50_41 *v64;
    struct s_1446fbb50_42 *v66;
    uint8_t local_345[37];
    uint64_t local_320;
    uint8_t local_318[24];
    uint8_t local_300[38];
    uint8_t local_2d8[38];
    uint8_t local_2b0[38];
    uint8_t local_288[32];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[98];
    uint8_t local_1e0[12];
    uint8_t local_1c8[98];
    uint8_t local_160[12];
    uint8_t local_148[98];
    uint8_t local_e0[12];
    uint8_t local_c8[98];
    uint8_t local_60[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1446fbb50_32 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144f03110(v1->f0x9c_32))) + 80);
    if (v2 == 0x1ffff) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = (struct s_1446fbb50_35 *)sub_144da6540(*(uint32_u *)(((char *)(v8)) + 156));
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    *(uint8_t *)local_345 = 0;
    local_320 = 0;
    v10 = ((char *)((void *)this)) + 672;
    v11 = ((char *)((void *)this)) + 528;
    v12 = this->f0x4bd_8;
    *(ptr_u *)&local_345[29] = v11;
    *(ptr_u *)&local_345[21] = v10;
    v13 = (uint8_t)sub_1446fc810(((struct s_1403c3580_0 *)(((char *)((void *)v9)) + 160)), v1, ((struct s_141c1e060_32 *)(v11)), v10, v12) == 0;
    if (v13) {
        v14 = sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1);
        *(uint32_u *)&local_345[1] = 0;
        *(uint32_u *)&local_345[9] = 0;
        *(uint32_u *)&local_345[5] = 0;
        if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
            v3 = 2;
            sub_144ecf9b0();
            return v3;
        }
        v15 = 0;
        v16 = (struct s_1446fbb50_32 *)this->f0x10_64;
        v17 = NULL;
    } else {
        v18 = (struct s_1446fbb50_36 *)this->f0x308_64;
        v19 = sub_1446aec90(v18, this->f0x310_32, ((void *)(this->f0x278_64)), this->f0x280_32);
        v15 = (uint8_t)v19 ^ 1;
        v20 = sub_1446aedd0(this->f0x2ba_8, v18, &local_320, local_288, ((uint64_t)(local_345)));
        v21 = *(uint8_t *)local_345;
        v22 = ((uint64_t)v18 & 0xffffffffffffff00) | v21;
        *(uint32_u *)&local_345[9] = v20;
        v23 = (uint8_t)v20 & v21;
        v24 = ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | v23;
        if ((uint8_t)v19 != 1 || this->f0x4bf_8 != v23) {
            if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1) != 0), 0)) {
                v3 = 2;
                sub_144ecf9b0();
                return v3;
            }
        }
        v25 = (struct s_1446fbb50_36 *)this->f0x308_64;
        *(uint32_u *)&local_345[1] = v22;
        *(uint32_u *)&local_345[5] = v24;
        if (v25 == NULL) {
            v16 = (struct s_1446fbb50_32 *)this->f0x10_64;
            v17 = NULL;
        } else {
            if (v25->f0x30_8 != 3) {
                v17 = v25;
            } else {
                v17 = (struct s_1446fbb50_36 *)sub_145478e80(v25, 0, 0);
            }
            v16 = (struct s_1446fbb50_32 *)this->f0x10_64;
            v26 = VCALL(v25, 95)(v25, 0);
            if (((v26 == (uint64_t)v16) | (v26 == (uint64_t)v8)) != 0) goto L_b27;
            *(ptr_u *)&local_345[13] = v16;
            v27 = (struct s_1446fbb50_32 *)this->f0x10_64;
            if (v17 != NULL) {
                if ((v17->f0xe9_8 & 2) == 0) {
                    if (VCALL(v17, 95)(v17, 0)   != (uint64_t)v27) {
                        v28 = (struct s_142970930_0 *)sub_144fa1860(v27->f0x9c_32);
                        if (__builtin_expect(!!((uint8_t)sub_142970930(v28, ((struct class_1462f7170 *)(v17))) != 0), 1)) {
                            v3 = 2;
                            sub_144ecf9b0();
                            return v3;
                        }
                    }
                }
                if (v25 == v17) {
                    v16 = ((struct class_1462e6510 *)(*(ptr_u *)&local_345[13]));
                    goto L_b23;
                }
                v27 = (struct s_1446fbb50_32 *)this->f0x10_64;
            }
            if ((v25->f0xe9_8 & 2) != 0) {
                v16 = ((struct class_1462e6510 *)(*(ptr_u *)&local_345[13]));
            } else if (VCALL(v25, 95)(v25, 0)   == (uint64_t)v27) {
                v16 = ((struct class_1462e6510 *)(*(ptr_u *)&local_345[13]));
            } else {
                v29 = (struct s_142970930_0 *)sub_144fa1860(v27->f0x9c_32);
                if ((uint8_t)sub_142970930(v29, ((struct class_1462f7170 *)(v25))) != 0) {
                    v3 = 2;
                    sub_144ecf9b0();
                    return v3;
                }
                v16 = ((struct class_1462e6510 *)(*(ptr_u *)&local_345[13]));
            }
        }
    }
L_b23:
    v30 = (struct s_1446fbb50_37 *)sub_144da10f0(v16->f0x9c_32);
    if ((uint64_t)v17 != (v30->f0x8_64 & 0xfffffffffffffff0)) {
        if (v30->f0xda0_64 == (uint64_t)v17) {
            sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v30)) + 3480)), v17);
        } else {
            v30->f0xdb2_8 = v30->f0xdb2_8 & 0xfe;
            sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v30)) + 3480)), v17);
        }
    }
L_b27:
    v31 = ((char *)((void *)v9)) + 1488;
    this->f0x4bc_8 = v9->f0x5e0_8;
    this->f0xdc_8 = this->f0xdc_8 + 1;
    *(ptr_u *)local_288 = local_318;
    *(ptr_u *)local_318 = this;
    *(ptr_u *)&local_318[8] = v31;
    *(ptr_u *)&local_288[8] = (void *)sub_1446fcbe0;
    *(ptr_u *)&local_288[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_288[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_288)));
    this->f0x480_64 = 0x500000002;
    this->f0x478_32 = 0xbf800000;
    if (__builtin_expect(!!(v13), 0)) {
        sub_1446fc650(((struct s_1400016d0_33 *)(this->f0x278_64)), 0);
        v32 = (struct s_1450caf90_0 *)this->f0x450_64;
        *(ptr_u *)local_2b0 = v32;
        if (v32 != NULL) {
            sub_1450caf90(v32, local_2b0);
        }
        v33 = *(uint128_u *)(((char *)((void *)this)) + 1112);
        v34 = *(ptr_u *)&local_345[29];
        *(uint128_u *)&local_2b0[22] = *(uint128_u *)(((char *)((void *)this)) + 1126);
        *(uint128_u *)&local_2b0[8] = v33;
        v35 = *(v256_u *)(((char *)(v34)) + 32);
        v36 = *(v256_u *)(((char *)(v34)) + 64);
        *(v256_u *)local_c8 = *(v256_u *)v34;
        *(v256_u *)&local_c8[32] = v35;
        *(v256_u *)&local_c8[64] = v36;
        v37 = (struct s_1446aec50_0 *)this->f0x278_64;
        *(ptr_u *)local_60 = v37;
        if (v37 != NULL) {
            *(uint16_u *)&local_c8[96] = (uint16_t)sub_1450caf90(v37, local_60);
        }
        *(uint32_u *)&local_60[8] = this->f0x280_32;
        sub_1446fcc00(((struct s_1446fcc00_0 *)(local_c8)), local_2b0);
        v38 = ((struct s_145974420_0 *)(*(ptr_u *)&local_345[21]));
        this->f0x4bf_8 = 0;
        sub_145974420(v38);
        sub_1446fc620(this);
        v3 = 0;
    } else {
        this->f0x4bd_8 = this->f0x4bc_8;
        this->f0xdc_8 = this->f0xdc_8 + 1;
        *(ptr_u *)local_288 = local_318;
        *(ptr_u *)local_318 = this;
        *(ptr_u *)&local_318[8] = v31;
        *(ptr_u *)&local_288[8] = (void *)sub_1446fccb0;
        *(ptr_u *)&local_288[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_288[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_288)));
        if (v15 != 0) {
            sub_1446fc650(((struct s_1400016d0_33 *)(this->f0x278_64)), 0);
            v39 = (struct s_1450caf90_0 *)this->f0x450_64;
            *(ptr_u *)local_2d8 = v39;
            if (v39 != NULL) {
                sub_1450caf90(v39, local_2d8);
            }
            v40 = *(uint128_u *)(((char *)((void *)this)) + 1112);
            v41 = *(ptr_u *)&local_345[29];
            *(uint128_u *)&local_2d8[22] = *(uint128_u *)(((char *)((void *)this)) + 1126);
            *(uint128_u *)&local_2d8[8] = v40;
            v42 = *(v256_u *)(((char *)(v41)) + 32);
            v43 = *(v256_u *)(((char *)(v41)) + 64);
            *(v256_u *)local_148 = *(v256_u *)v41;
            *(v256_u *)&local_148[32] = v42;
            *(v256_u *)&local_148[64] = v43;
            v44 = (struct s_1446aec50_0 *)this->f0x278_64;
            *(ptr_u *)local_e0 = v44;
            if (v44 != NULL) {
                *(uint16_u *)&local_148[96] = (uint16_t)sub_1450caf90(v44, local_e0);
            }
            *(uint32_u *)&local_e0[8] = this->f0x280_32;
            sub_1446fcc00(((struct s_1446fcc00_0 *)(local_148)), local_2d8);
            this->f0x4bf_8 = 0;
            sub_1446fc650(((struct s_1400016d0_33 *)(this->f0x308_64)), 1);
            v45 = (struct s_1446aec50_0 *)this->f0x278_64;
            v46 = this->f0x280_32;
            if ((uint8_t)sub_1446aec50(v45, v46) != 0) {
                if ((uint8_t)sub_1446aee40(((void *)(this->f0x308_64)), this->f0x310_32) != 0) {
                    if ((uint8_t)sub_1446aee40(v45, v46) == 0) {
                        sub_1446fcce0(this);
                    }
                }
            }
        }
        v47 = this->f0x4bf_8;
        if (*(uint8_t *)&local_345[5] == 0) {
            if (v47 != 0) {
                v48 = (struct s_1450caf90_0 *)this->f0x450_64;
                *(ptr_u *)local_300 = v48;
                if (v48 != NULL) {
                    sub_1450caf90(v48, local_300);
                }
                v49 = *(uint128_u *)(((char *)((void *)this)) + 1112);
                v50 = *(ptr_u *)&local_345[21];
                *(uint128_u *)&local_300[22] = *(uint128_u *)(((char *)((void *)this)) + 1126);
                *(uint128_u *)&local_300[8] = v49;
                v51 = *(v256_u *)(((char *)(v50)) + 32);
                v52 = *(v256_u *)(((char *)(v50)) + 64);
                *(v256_u *)&local_248[32] = v51;
                *(v256_u *)local_248 = *(v256_u *)v50;
                *(v256_u *)&local_248[64] = v52;
                v53 = (struct s_1446fbb50_36 *)this->f0x308_64;
                *(ptr_u *)local_1e0 = v53;
                if (v53 != NULL) {
                    *(uint16_u *)&local_248[96] = (uint16_t)sub_1450caf90(v53, local_1e0);
                }
                *(uint32_u *)&local_1e0[8] = this->f0x310_32;
                sub_1446fcc00(((struct s_1446fcc00_0 *)(local_248)), local_300);
                v54 = 0;
                this->f0x4bf_8 = v54;
            }
        } else if (v47 == 0) {
            v55 = *(ptr_u *)&local_345[21];
            v56 = *(v256_u *)v55;
            v57 = *(v256_u *)(((char *)(v55)) + 32);
            *(v256_u *)&local_1c8[64] = *(v256_u *)(((char *)(v55)) + 64);
            *(v256_u *)&local_1c8[32] = v57;
            *(v256_u *)local_1c8 = v56;
            v58 = (struct s_1446fbb50_36 *)this->f0x308_64;
            *(ptr_u *)local_160 = v58;
            if (v58 != NULL) {
                *(uint16_u *)&local_1c8[96] = (uint16_t)sub_1450caf90(v58, local_160);
            }
            *(uint32_u *)&local_160[8] = this->f0x310_32;
            sub_1446fcd40(this, ((struct s_1446fcc00_0 *)(local_1c8)));
            v59 = 1;
            this->f0x4bf_8 = v59;
        }
        if (v16 != NULL) {
            if (v9->f0xb8c_8 == 1) {
                v60 = (struct s_1446fbb50_38 *)sub_144d9f7c0(v16->f0x9c_32);
                v60->f0x14e4_32 = v9->f0xb34_32;
                sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v60)) + 5296)));
            }
            if (v9->f0xb8d_8 == 1) {
                v61 = (struct s_1446fbb50_39 *)sub_144d9f7c0(v16->f0x9c_32);
                v61->f0x14e0_32 = v9->f0xb38_32;
                sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v61)) + 5296)));
            }
        }
        if (*(uint8_t *)&local_345[9] != 0 && (*(uint8_t *)&local_345[1] & 1) != 0 && this->f0x470_8 == 0 && this->f0x471_8 == 0) {
            v62 = (struct s_1446fbb50_40 *)local_320;
            v63 = v62->f0xf40_32;
            if (v63 != 0x1ffff) {
                v64 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v65 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)(v63 & 0x1ffff) << 2));
                if ((~v65 & v64->f0x30_32) == 0) {
                    if ((v65 & 0x7fe0000) == (v63 & 0xfffe0000) && v64->f0x0_64 != 0) {
                        *(ptr_u *)local_318 = ((char *)((void *)v62)) + 32;
                        *(ptr_u *)local_288 = local_318;
                        *(ptr_u *)&local_288[8] = (void *)sub_1446fce70;
                        *(ptr_u *)&local_318[8] = v31;
                        *(ptr_u *)&local_288[16] = (void *)sub_141b7b630;
                        *(ptr_u *)&local_318[16] = v62;
                        *(ptr_u *)&local_288[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_288)));
                    }
                }
            }
        }
        v66 = (struct s_1446fbb50_42 *)sub_1446b27d0(((struct s_14003aff0_32 *)(v9->f0xb00_64)));
        if (v66 == NULL) {
            v3 = 0;
        } else {
            sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 1192)), v66->f0x68_32);
            local_258 = 0;
            local_268 = 0;
            sub_1446b15d0(v66, &local_268, &local_258);
            v3 = 0;
        }
    }
    sub_144ecf9b0();
    return v3;
}

int32_t class_1466670f0::vf29()
{
    v256_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(v256_u *)(((char *)((void *)this)) + 672);
    v2 = *(v256_u *)(((char *)((void *)this)) + 704);
    *(v256_u *)(((char *)((void *)this)) + 592) = *(v256_u *)(((char *)((void *)this)) + 736);
    *(v256_u *)(((char *)((void *)this)) + 560) = v2;
    *(v256_u *)(((char *)((void *)this)) + 528) = v1;
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)this)) + 624)), ((struct s_1400016d0_33 *)(this->f0x308_64)));
    this->f0x280_32 = this->f0x310_32;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = *(uint128_u *)(((char *)((void *)this)) + 1192);
    sub_144ecf9b0();
    return 0;
}

struct s_140f1af60_33 *class_1466670f0::vf31()
{
    struct s_1446fc4c0_33 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1446fc4c0_34 *v4, *v6;
    struct s_1446fc4c0_35 *v5;
    uint8_t local_59;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[10];
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1446fc4c0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1->f0x8_64 >= 16) {
        v1->f0xdb2_8 = v1->f0xdb2_8 | 1;
        sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v1)) + 3480)), 0);
    }
    sub_1446fc650(((struct s_1400016d0_33 *)(this->f0x308_64)), 0);
    v2 = sub_1446aedd0(this->f0x2ba_8, ((struct s_1400016d0_33 *)(this->f0x308_64)), local_48, local_58, ((uint64_t)(&local_59)));
    v3 = local_59;
    *(uint8_t *)&local_48[8] = v2;
    local_50 = (uint64_t)this;
    *(ptr_u *)local_38 = &local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_1446fc6b0;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint8_t *)&local_48[9] = v3;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v4 = (struct s_1446fc4c0_34 *)this->f0x320_64;
    if (v4 == NULL) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    v5 = (struct s_1446fc4c0_35 *)sub_144da6540(v4->f0x9c_32);
    if (v5 != NULL && this->f0x4c0_8 == 1) {
        v5->f0xb08_32 = this->f0x4b8_32;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v6 = (struct s_1446fc4c0_34 *)this->f0x320_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452dfd90(v6, ((char *)((void *)this)) + 800);
    }
    this->f0x320_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

uint64_t class_1466670f0::vf32()
{
    sub_1446fc620(this);
    this->f0x480_64 = 0x500000002;
    this->f0x478_32 = 0xbf800000;
    return 0x500000001;
}

void sub_1446fc620(struct class_1466670f0 *a1)
{
    a1->f0x444_8 = 0;
    sub_145974420(((struct s_145974420_0 *)(((char *)((void *)a1)) + 528)));
    a1->f0x4bd_8 = 0;
    return;
}

void sub_1446fc650(struct s_1446fc650_0 *a1, uint8_t a2)
{
    uint8_t local_38[24];
    uint8_t local_20[32];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        *(ptr_u *)local_38 = a1;
        *(uint8_t *)&local_38[8] = a2;
        *(ptr_u *)&local_38[16] = a1;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_1446fc780;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_1446fc6b0(struct s_1446fc6b0_0 *a1)
{
    struct s_1446fc6b0_32 *v1;
    struct s_1450caf90_0 *v2;
    uint128_t v3;
    uint8_t local_38[38];

    v1 = (struct s_1446fc6b0_32 *)a1->f0x0_64;
    v2 = (struct s_1450caf90_0 *)v1->f0x450_64;
    *(ptr_u *)local_38 = v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, local_38);
    }
    v3 = *(uint128_u *)(((char *)((void *)v1)) + 1112);
    *(uint128_u *)&local_38[22] = *(uint128_u *)(((char *)((void *)v1)) + 1126);
    *(uint128_u *)&local_38[8] = v3;
    sub_1446fc710(((void *)(a1->f0x8_64)), a1->f0x10_8, a1->f0x11_8, ((struct s_1446fc710_3 *)(local_38)));
    return;
}

void sub_1446fc710(void *a1, uint8_t a2, uint8_t a3, struct s_1446fc710_3 *a4)
{
    uint64_t v1, v3;
    void *v2;
    struct s_1450cb0e0_0 *v4;

    if ((a2 & a3) == 1) {
        v1 = a4->f0x0_64;
        v2 = ((char *)(a1)) + 32;
        if (v1 != 0 && a4->f0x25_8 == 0) {
            v3 = sub_145264da0(v2, ((void *)(v1)));
            if ((uint32_t)v3 <= 19) {
                sub_14415a580(((struct class_1465ad8c0 *)(v2)), (uint32_t)v3);
            }
        }
        sub_1414980f0(v2);
    }
    v4 = (struct s_1450cb0e0_0 *)a4->f0x0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, a4);
    }
    a4->f0x0_64 = 0;
    return;
}

uint64_t sub_1446fc780(struct s_1446fc780_0 *a1)
{
    uint64_t v1, v2;
    struct s_145478e80_0 *v3;
    struct s_1446fc780_34 *v4;

    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 3648;
    v2 = -(uint64_t)a1->f0x8_8 & 0x100000000000000;
    *(uint64_u *)v1 = (*(uint64_u *)v1 & 0xfeffffffffffffff) | v2;
    v3 = (struct s_145478e80_0 *)a1->f0x10_64;
    v4 = (struct s_1446fc780_34 *)sub_1446ac320(v3);
    if ((void *)v4 != v3 && v4->f0x30_8 == 3) {
        v4 = (struct s_1446fc780_34 *)sub_144fa1860(v4->f0x9c_32);
        *(uint64_u *)(((char *)((void *)v4)) + 3648) = v2 | (*(uint64_u *)(((char *)((void *)v4)) + 3648) & 0xfeffffffffffffff);
    }
    return (uint64_t)v4;
}

int32_t sub_1446fc810(struct s_1446fc810_0 *a1, void *a2, struct s_1446fc810_2 *a3, void *a4, uint8_t a5)
{
    int32_t v1;
    uint32_t v2, v4, v12, v24, v26;
    uint128_t v3, v13, v17, v18, v19, v20, v21;
    void *v5, *v6;
    int64_t v7;
    uint8_t v8, v15;
    uint64_t v9, v16, v22;
    struct s_1446fc810_32 *v10;
    struct s_1446aec50_0 *v11;
    struct s_1446aec50_0 *v14;
    float v23, v25;
    struct s_1446fc810_34 *v27;
    v256_t v28, v29, v30, v31;
    struct s_1446fc810_35 *v32;
    struct s_1452e2b10_0 *v33;
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[96];
    uint8_t local_138[20];
    uint128_t local_f8;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x980_32 == 0), 1)) {
        return 0;
    }
    *(ptr_u *)&local_208[48] = a4;
    *(uint64_u *)&local_138[8] = 0;
    sub_145974420(((struct s_145974420_0 *)(local_198)));
    local_f8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_f8, &local_1a8);
    v1 = a1->f0x980_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = local_1a8;
        v4 = a3->f0x70_32;
        v5 = ((char *)((void *)a1)) + 1328;
        v6 = ((char *)((void *)a1)) + 1408;
        *(uint64_u *)&local_208[56] = a3->f0x68_64;
        *(uint32_u *)&local_208[44] = v4;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = (uint64_t)local_208 + (v7 << 2) + 240;
            *(uint32_u *)v9 = 0;
            v10 = (struct s_1446fc810_32 *)sub_1432e8e40(v6, (uint32_t)v7);
            v11 = (struct s_1446aec50_0 *)v10->f0x68_64;
            v12 = v10->f0x70_32;
            if ((uint8_t)sub_1446aec50(v11, v12) != 0) {
                if (__builtin_expect(!!(*(uint32_u *)(sub_1446b0290(v5, (uint32_t)v7) + 12) == 0), 1)) {
                    sub_1446aece0(v10, &local_1b8);
                    sub_1446aed40(v10, &local_1c8);
                    v13 = local_1b8;
                    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[56]));
                    if ((uint8_t)sub_1446aec50(v14, *(uint32_u *)&local_208[44]) == 0) {
                        v15 = 0;
                    } else {
                        v16 = sub_1446aec90(v14, *(uint32_u *)&local_208[44], v11, v12);
                        v15 = (uint8_t)v16 & a5;
                    }
                    v17 = v_fsub32x4(v3, v13);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, v3), local_1c8), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    *(float_u *)v9 = f32_fma(as_f32((uint32_t)(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 0, 32) & 0x3f800000)), 1000.0f, f32_fma((float)(int32_t)v10->f0xc_32, 10000.0f, f32_fma((float)(int32_t)(uint32_t)v15, 5.0f, 100.0f / f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0.01f))));
                    v7 = v7 + 1;
                    if (__builtin_expect(!!(v7 < v1), 0)) {
                        v8 = 1;
                        continue;
                    }
                    break;
                }
            }
            v7 = v7 + 1;
            if (v7 < v1) continue;
            if ((v8 & 1) != 0) break;
            v2 = 0;
            goto L_b23;
        }
        v22 = 0;
        v23 = -1.0f;
        v24 = 8;
        do {
            v25 = *(float_u *)(local_208 + (v22 << 2) + 240);
            v26 = v25 > v23 ? (uint32_t)v22 : v24;
            v22 = v22 + 1;
            v23 = f32_max_x86(v25, v23);
            v24 = v26;
        } while ((uint64_t)v1 != v22);
        v27 = (struct s_1446fc810_34 *)sub_1432e8e40(v6, v26);
        v28 = *(v256_u *)(((char *)((void *)v27)) + 32);
        v29 = *(v256_u *)(((char *)((void *)v27)) + 64);
        *(v256_u *)local_198 = *(v256_u *)v27;
        *(v256_u *)&local_198[32] = v28;
        *(v256_u *)&local_198[64] = v29;
        if ((void *)local_198 != v27) {
            sub_140019720(((struct s_140019720_0 *)(local_138)), ((struct s_1400016d0_33 *)(v27->f0x68_64)));
        }
        *(uint32_u *)&local_138[16] = v27->f0x70_32;
        sub_1446b0560(((struct s_1446b0560_0 *)(local_198)));
        v30 = *(v256_u *)local_198;
        v31 = *(v256_u *)&local_198[32];
        v32 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_208[48]));
        *(v256_u *)(((char *)((void *)v32)) + 64) = *(v256_u *)&local_198[64];
        *(v256_u *)(((char *)((void *)v32)) + 32) = v31;
        *(v256_u *)v32 = v30;
        if ((void *)local_198 != v32) {
            sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v32)) + 96)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[8])));
            v32 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_208[48]));
        }
        v32->f0x70_32 = *(uint32_u *)&local_138[16];
        v2 = ((uint64_t)local_198 & 0xffffffffffffff00) | 1;
    }
L_b23:
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
    if (v33 == NULL) {
        return v2;
    }
    sub_1452e2b10(v33, *(uint16_u *)local_138);
    return v2;
}

void sub_1446fcbe0(struct s_1446fcbe0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64 + 220;
    *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    sub_14589bbd0(((void *)(a1->f0x8_64 + 1344)), 0); return;
}

void sub_1446fcc00(struct s_1446fcc00_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1450caf90_0 *v2, *v7;
    uint128_t v3;
    uint8_t v4;
    void *v5;
    struct s_1446aedd0_1 *v6;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[38];

    v1 = sub_1446aedd0(a1->f0x1a_8, ((struct s_1400016d0_33 *)(a1->f0x68_64)), &local_50, local_48, ((uint64_t)(&local_51)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    *(ptr_u *)local_40 = v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, local_40);
    }
    v3 = *(uint128_u *)(((char *)(a2)) + 8);
    v4 = local_51;
    v5 = (void *)local_50;
    *(uint128_u *)&local_40[22] = *(uint128_u *)(((char *)(a2)) + 22);
    *(uint128_u *)&local_40[8] = v3;
    sub_1446fc710(v5, (uint8_t)v1, v4, ((struct s_1446fc710_3 *)(local_40)));
    v6 = (struct s_1446aedd0_1 *)a1->f0x68_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x60_16);
    }
    a1->f0x68_64 = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, a2);
    }
    *(uint64_u *)a2 = 0;
    return;
}

void sub_1446fccb0(struct s_1446fccb0_0 *a1)
{
    struct s_1446fccb0_32 *v1;

    v1 = (struct s_1446fccb0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_14589bbd0(((void *)(a1->f0x8_64 + 1344)), ((struct s_1400016d0_33 *)(((char *)((void *)v1)) + 656))); return;
}

void sub_1446fcce0(struct class_1466670f0 *a1)
{
    uint64_t v1;
    struct s_1446fcce0_33 *v2;

    sub_14181e5f0(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 808)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = (struct s_1446fcce0_33 *)sub_144edcaf0(((void *)(v1)));
        if ((void *)v2 != &a1->f0x488_64) {
            a1->f0x488_64 = v2->f0x0_64;
            a1->f0x490_64 = v2->f0x8_64;
        }
    }
    return;
}

void sub_1446fcd40(struct class_1466670f0 *a1, struct s_1446fcd40_1 *a2)
{
    struct s_1446fcd40_33 *v1;
    void *v2;
    struct s_144148e60_2 *v3;
    uint32_t v4, v7, v8;
    struct s_144148e60_1 *v5;
    struct s_1446fcd40_37 *v6;
    struct s_1446fcd40_35 *v9;
    struct s_1446aedd0_1 *v10;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[8];

    if ((uint8_t)sub_1446aedd0(a2->f0x1a_8, ((struct s_1400016d0_33 *)(a2->f0x68_64)), &local_38, local_30, ((uint64_t)(&local_39))) != 0 && local_39 == 1) {
        v1 = (struct s_1446fcd40_33 *)local_38;
        v2 = ((char *)((void *)v1)) + 32;
        v3 = ((struct s_140e6e5a0_32 *)(*(ptr_u *)(v1->f0x1250_64 + 1144)));
        v4 = *(uint32_u *)(((char *)(sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156)))) + 80);
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_144148e60_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
        sub_144148e60(((struct class_1465ad8c0 *)(v2)), v5, v3);
        v9 = (struct s_1446fcd40_35 *)v1->f0x1250_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14127f5d0(v9, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    }
    v10 = (struct s_1446aedd0_1 *)a2->f0x68_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, a2->f0x60_16);
    }
    a2->f0x68_64 = 0;
    return;
}

uint64_t sub_1446fce70(struct s_1446fce70_0 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3, v5, v6, v8;
    uint8_t v7;

    sub_14415a580(((struct class_1465ad8c0 *)(a1->f0x0_64)), 18);
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)(((char *)(v1)) + 1464);
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        sub_14415a600(((struct class_1465ad8c0 *)(a1->f0x0_64)), 18, *(uint32_u *)(a1->f0x8_64 + (v3 << 2) + 1388));
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    v1 = (void *)a1->f0x10_64;
    v4 = *(ptr_u *)(((char *)(v1)) + 4688);
    if (v4 != NULL) {
        v5 = sub_1453c3690(((struct class_1465ad8c0 *)(a1->f0x0_64)), 18);
        v6 = VCALL(v4, 38)(v4);
        v7 = ((uint32_t)v6 > 19) | ((uint32_t)v6 != (uint32_t)v5);
        if (v7 == 0) {
            v8 = ((uint64_t (*)(FD_ANYARGS))sub_14415a740)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 4688), (uint32_t)v5);
            return sub_14415a600(((struct class_1465ad8c0 *)(a1->f0x0_64)), 18, (uint32_t)v8);
        }
        v1 = (void *)((v6 & 0xffffffffffffff00) | v7);
    }
    return (uint64_t)v1;
}

void sub_1446fcf30(struct class_1466670f0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_145302dc0_1 *v2;
    struct s_1446fcf30_34 *v3;

    v1 = *(uint32_u *)(((char *)(sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156)))) + 80);
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145302dc0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_145302dc0(((char *)((void *)a1)) + 800, v2);
    v6 = (uint32_t)(uint8_t)sub_1446fd540(a1) + 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_1446fcfc0(struct class_1466670f0 *a1)
{
    sub_1446fd610(a1, a1->f0x2ba_8, ((struct s_1400016d0_33 *)(a1->f0x308_64)));
    sub_1446fcce0(a1); return;
}

void sub_1446fcff0(struct class_1466670f0 *a1)
{
    uint64_t v1, v10, v15;
    struct s_1446fcff0_32 *v2;
    uint32_t v3, v6, v7;
    struct s_1446fcff0_35 *v4;
    struct s_1446fcff0_34 *v5;
    struct s_1446fcff0_36 *v8;
    void *v9;
    uint128_t v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    struct s_1446fcff0_38 *v12;
    bool v13;
    struct s_1446fcff0_39 *v16;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[25];
    uint128_t local_98;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_1446fd500(a1);
    if ((uint32_t)v1 != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    } else {
        v2 = (struct s_1446fcff0_32 *)a1->f0x10_64;
        v3 = *(uint32_u *)(((char *)(sub_144f03110(v2->f0x9c_32))) + 80);
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_1446fcff0_35 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
        v8 = (struct s_1446fcff0_36 *)sub_144d9f7c0(v2->f0x9c_32);
        v9 = ((char *)((void *)a1)) + 672;
        if ((uint8_t)sub_1446fd670(a1, ((struct s_1400016d0_33 *)(a1->f0x308_64))) != 0) {
            v10 = sub_144fa1860(v4->f0x9c_32) + 3682;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
        }
        sub_1446fd710(a1, v9);
        if ((uint8_t)sub_1446fd7a0(a1->f0x308_64, a1->f0x310_32) != 0) {
            sub_1446fd7b0(a1);
            sub_14181e290(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)a1)) + 1144)));
            v11 = a1->f0x478_64;
            local_d8 = a1->f0x480_64;
            local_c8 = v11;
            sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v8)) + 5296)), &local_c8, &local_d8);
        }
        sub_1446fd980(a1);
        v12 = (struct s_1446fcff0_38 *)sub_144da6540(v4->f0x9c_32);
        if (a1->f0x2bb_8 == 0) {
            if ((uint8_t)sub_144fa7490() == 0) {
                sub_144ecf9b0();
                return;
            }
            if (a1->f0x4c2_8 != 1) {
                sub_144ecf9b0();
                return;
            }
        }
        v13 = a1->f0x310_32 == 2;
        if ((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(sub_144edcaf0(v8))), v2) <= v13) {
            sub_144ecf9b0();
            return;
        }
        v14 = sub_1446fdc20(a1);
        v15 = sub_1446ad680(v4);
        v16 = (struct s_1446fcff0_39 *)sub_1446b27d0(((struct s_14003aff0_32 *)(v12->f0xb00_64)));
        if (__builtin_expect(!!((uint8_t)v15 != 0 || v16 == NULL || !(v16->f0x14_f32 > 0.7f)), 0)) {
            v17 = (uint32_t)v14;
            v18 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 0.63661975f);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
            v22 = v_sitof32x4(v21);
            v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
            v26 = v21 & u128(0x100000001, 0x100000001);
            v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
            v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
            v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
            v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v32 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
            v33 = v_fadd32x4(v31, v32);
            local_98 = v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 0, 6, 5), v_fsub32x4(v32, v31), 5, 1, -1, 3);
            if ((uint8_t)sub_1446fdf70(v2->f0x9c_32, &local_98) == 0) {
                sub_144ecf9b0();
                return;
            }
        }
        if ((v8->f0x173_8 & 0x20) != 0) {
            *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
            *(uint128_t *)local_b8 = 0;
            *(uint8_t *)&local_b8[24] = 2;
            sub_144e2d0f0(local_b8, v14);
            sub_144e2dd40(v8, ((struct s_144e2c710_1 *)(local_b8)));
        } else {
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_b8[24] = 2;
            sub_144e2d0f0(local_b8, v14);
            sub_144e2c700(v8, ((struct s_144e2c710_1 *)(local_b8)));
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1446fd410(struct class_1466670f0 *a1)
{
    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return;
    }
    sub_1446fd610(a1, a1->f0x2ba_8, ((struct s_1400016d0_33 *)(a1->f0x308_64)));
    sub_1446fcce0(a1); return;
}

void sub_1446fd460(struct class_1466670f0 *a1)
{
    uint64_t v1;

    v1 = sub_1446fd500(a1);
    if ((uint32_t)v1 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
    }
    return;
}

void sub_1446fd4a0(struct s_1446fd4a0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_1403fe0d0(a1->f0x9c_32))) + 16));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    return;
}

void sub_1446fd4c0(struct class_1466670f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x480_64 = 0x500000002;
    a1->f0x478_32 = 0xbf800000;
    sub_144ecf9b0(); return;
}

int32_t sub_1446fd500(struct class_1466670f0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1446aec50(((struct s_1400016d0_33 *)(a1->f0x308_64)), a1->f0x310_32) == 0) {
        v1 = 3;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1446fd540(a1) + 1;
    }
    return v1;
}

int8_t sub_1446fd540(struct class_1466670f0 *a1)
{
    uint64_t v1;
    struct s_1446aedd0_1 *v2;
    struct s_1446fd540_33 *v3;
    struct s_1446fd540_34 *v4;
    struct s_1446fd540_35 *v5;
    uint8_t v6, v7;
    uint8_t local_19;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint8_t)sub_144fa7490() == 0) {
    L_b12:
        return 0;
    }
    v1 = sub_1446ad680(((struct s_1400016d0_33 *)(a1->f0x320_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1446aedd0_1 *)a1->f0x308_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 1;
    }
    if (a1->f0x2bc_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1446aedd0(a1->f0x2ba_8, v2, &local_18, local_10, ((uint64_t)(&local_19))) == 0 || local_19 != 1) {
        return 0;
    }
    v3 = ((struct s_1446fd540_33 *)(*(ptr_u *)(local_18 + 4688)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 26))(v3)   == 0) {
        return 0;
    }
    v4 = (struct s_1446fd540_34 *)v3->f0x478_64;
    if (v4 == NULL || v4->f0xcfc_32 < 2) {
        return 0;
    }
    v5 = (struct s_1446fd540_35 *)v3->f0x4b0_64;
    if (v5 != NULL) {
        v6 = v5->f0xd00_8;
        v7 = (v6 >> 5) | ~v6;
        if ((v7 & 1) != 0) goto L_b12;
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | v7;
        return 1;
    }
    return 0;
}

void sub_1446fd610(struct class_1466670f0 *a1, uint8_t a2, struct s_1446aedd0_1 *a3)
{
    uint8_t local_19;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint8_t)sub_1446aedd0(a2, a3, &local_18, local_10, ((uint64_t)(&local_19))) != 0 && local_19 == 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 1024) = *(uint128_t *)sub_1404856a0(((struct class_1465abf80 *)(*(uint64_u *)(local_18 + 4688))), 18);
    }
    return;
}

int32_t sub_1446fd670(struct class_1466670f0 *a1, struct s_1446fd670_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1446fd670_34 *v2;
    void *v5;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156)))) + 80);
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                return sub_1446ae120(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 808)), v5, a2);
            }
        }
        v5 = NULL;
    } else {
        v5 = NULL;
    }
    return sub_1446ae120(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 808)), v5, a2);
}

uint64_t sub_1446fd710(struct class_1466670f0 *a1, void *a2)
{
    uint8_t local_30[35];

    *(uint64_u *)local_30 = a1->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(ptr_u *)&local_30[16] = ((char *)((void *)a1)) + 528;
    *(uint16_u *)&local_30[32] = 257;
    *(uint8_t *)&local_30[34] = 1;
    *(uint32_u *)&local_30[28] = 0x3ff99999;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_30[24] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    return sub_1446b05c0(((struct s_1446ae890_0 *)(((char *)((void *)a1)) + 992)), ((struct s_1446b0600_1 *)(local_30)));
}

int8_t sub_1446fd7a0(uint64_t a1, uint32_t a2)
{
    return sub_1446aee40(((void *)(a1)), a2);
}

void sub_1446fd7b0(struct class_1466670f0 *a1)
{
    uint32_t v1, v4, v5, v8;
    struct s_1446fd7b0_35 *v2;
    struct s_1446fd7b0_34 *v3;
    struct s_1446fd7b0_36 *v6;
    float v7;
    uint8_t local_39[1];
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = *(uint32_u *)(((char *)(sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156)))) + 80);
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1446fd7b0_35 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1446fd7b0_36 *)sub_144da6540(v2->f0x9c_32);
    if ((uint8_t)sub_1446b28e0(((struct s_14007a9f0_0 *)(((char *)((void *)v6)) + 1488)), ((struct s_1400016d0_33 *)(a1->f0x308_64)), a1->f0x310_32) == 0) {
        sub_1446fe1c0(a1, ((struct s_1446fe1c0_1 *)(((char *)((void *)a1)) + 672)));
    } else {
        v7 = a1->f0x488_f32;
        if (v7 >= 0.0f) {
            a1->f0x478_f32 = v7;
            a1->f0x47c_32 = a1->f0x48c_32;
            a1->f0x480_64 = a1->f0x490_64;
        } else {
            sub_1446fe1c0(a1, ((struct s_1446fe1c0_1 *)(((char *)((void *)a1)) + 672)));
        }
    }
    if (v6->f0xb08_32 != 6) {
        if ((*(uint8_t *)(sub_144fa1860(v2->f0x9c_32) + 3682) & 1) != 0) {
            sub_1446fe360(a1, ((struct s_140341340_1 *)(local_30)), ((struct s_140341340_1 *)(((char *)((void *)a1)) + 1144)));
            a1->f0x478_64 = *(uint64_u *)local_30;
            a1->f0x480_64 = *(uint64_u *)&local_30[8];
            if (v6->f0xb08_32 == 6) goto L_b14;
        }
        if ((uint8_t)sub_1446fe450(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1446fe450_1 *)(a1->f0x18_64)), &local_38, local_39, ((uint64_t)(local_34))) != 0) {
            v8 = local_38;
            sub_1446fe500(a1, v8);
            sub_1446fe650(a1, v8, ((struct s_140341340_1 *)(((char *)((void *)a1)) + 1144)));
            sub_1446ff160(a1, ((struct s_140007b80_0 *)(local_30)), ((struct s_140341340_1 *)(((char *)((void *)a1)) + 1144)), v8);
            a1->f0x478_64 = *(uint64_u *)local_30;
            a1->f0x480_64 = *(uint64_u *)&local_30[8];
        }
    }
L_b14:
    a1->f0x488_64 = a1->f0x478_64;
    a1->f0x490_64 = a1->f0x480_64;
    return;
}

void sub_1446fd980(struct class_1466670f0 *a1)
{
    struct s_1446fd980_32 *v1;
    struct s_1446fd980_33 *v2;
    struct s_1446fd980_34 *v3;
    struct s_1446fd980_35 *v4;
    struct s_1446fd980_36 *v5;
    uint128_t v6, v9, v10, v11, v14, v18;
    struct s_1446fd980_37 *v7;
    uint32_t v8;
    float v12, v13, v15, v16, v17, v19;
    uint64_t v20, v21, v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1446fd980_32 *)a1->f0x10_64;
    v2 = (struct s_1446fd980_33 *)sub_144f03110(v1->f0x9c_32);
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_1446fd980_35 *)sub_144da6540(*(uint32_u *)(v3->f0x0_64 + (v2->f0x50_32 & 0x1ffff) * v3->f0x8_32 + 156));
    v5 = (struct s_1446fd980_36 *)sub_1446b27d0(((struct s_14003aff0_32 *)(v4->f0xb00_64)));
    if (v5 == NULL) {
        return;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, &local_f8);
    v6 = local_f8;
    v7 = (struct s_1446fd980_37 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
    local_e8 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v8, 1,   &v9);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
    v11 = v_fsub32x4(v10, v6);
    v12 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v6) - as_f32((uint32_t)v10), v_shuffle32x4(v11, v11, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v5->f0xc_32 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    v16 = as_f32((uint32_t)sub_1446fdc20(a1)) - as_f32((uint32_t)v9);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v5->f0x24_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    if (a1->f0x445_8 != 1) {
        local_b8 = 0;
        local_c8 = 0;
        v20 = (uint64_t)&local_c8;
        v21 = (uint64_t)&local_b8;
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 1072);
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 1056);
        v20 = (uint64_t)&local_a8;
        v21 = (uint64_t)&local_98;
    }
    sub_1446b15d0(v5, ((void *)(v20)), ((void *)(v21)));
    if (v4->f0xb08_32 == 6) {
        if ((uint8_t)sub_1446aee40(((void *)(a1->f0x308_64)), a1->f0x310_32) == 0) goto L_b9;
    }
    if ((uint8_t)sub_1446fe0a0(a1, &local_f8) != 0) {
        if (a1->f0x4c0_8 != 0) {
            v22 = (uint64_t)&local_f8;
            v4->f0xb08_32 = *(uint32_u *)v22;
            return;
        }
        a1->f0x4b8_32 = v4->f0xb08_32;
        a1->f0x4c0_8 = 1;
        v22 = (uint64_t)&local_f8;
        v4->f0xb08_32 = *(uint32_u *)v22;
        return;
    }
L_b9:
    if (a1->f0x4c0_8 == 1) {
        a1->f0x4c0_8 = 0;
        v22 = (uint64_t)&a1->f0x4b8_32;
        v4->f0xb08_32 = *(uint32_u *)v22;
    }
    return;
}

uint128_t sub_1446fdc20(struct class_1466670f0 *a1)
{
    struct s_1446fdc20_32 *v1;
    uint32_t v2, v29, v39;
    struct s_1446fdc20_33 *v3;
    struct s_1446fdc20_34 *v4;
    struct s_1446fdc20_36 *v5;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v30, v31, v34, v37;
    float v9, v32, v33, v35, v36;
    bool v10;
    struct s_1446fdc20_38 *v28;
    struct s_1446fdc20_37 *v38;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1446fdc20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446fdc20_33 *)sub_144f03110(v2);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_1446fdc20_36 *)sub_1446b27d0(((struct s_14003aff0_32 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(v4->f0x0_64 + (v3->f0x50_32 & 0x1ffff) * v4->f0x8_32 + 156)))) + 2816))));
    if (v5 == NULL) {
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)(((char *)((void *)a1)) + 1040));
        return atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    }
    v9 = v5->f0x10_f32;
    v10 = f32_unordered(v9, 1.0f);
    local_c0 = as_u32(v9);
    if (f32_lessgreater(v9, 1.0f) || v10) {
        local_bc = v5->f0x14_32;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
        v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_98 = v11;
        local_88 = v12;
        sub_1446fdfd0(&local_88, &local_98, &local_c0, &local_bc);
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
        v14 = v_fsub32x4(v13, v11);
        v15 = v_fmul32x4(v14, v14);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = rcpps(v19);
        v21 = v_fmul32x4(v19, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v12);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v14);
        v25 = v_fmul32x4(v_fsub32x4(v23, v11), v24);
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v21, v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = v_shuffle32x4(v_fmuladd32x4(v24, v_fsub32x4(v_fadd32x4(v19, v27), v21), v11), v13, 0, 1, 6, 6);
        }
        v28 = (struct s_1446fdc20_38 *)sub_144ecfea0(sub_144d9f7c0(v2));
        local_a8 = *(uint128_t *)v28;
        v29 = v28->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v29, 1,   &v30);
        v31 = v_fsub32x4(v13, v23);
        v32 = as_f32((uint32_t)as_u128(atan2f(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v31, v31, 1, 1, 3, 3)))) - as_f32((uint32_t)v30);
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v34 = fmodf(v33 + v32, 6.2831855f);
        v35 = as_f32((uint32_t)v34) - v33;
        v36 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32))), as_f32(local_bc), f32_fma(as_f32(local_c0), v5->f0x8_f32, as_f32((uint32_t)v30)));
        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v36), (uint128_t)as_u32(v36), (uint128_t)as_u32(v36 + 6.2831855f)), (uint128_t)as_u32(v36 + -6.2831855f));
    } else {
        v38 = (struct s_1446fdc20_37 *)sub_144e2c880(sub_144d9f7c0(v2));
        local_b8 = *(uint128_t *)v38;
        v39 = v38->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v39, 1,   &v37);
    }
    return v37;
}

int32_t sub_1446fdf70(uint32_t a1, void *a2)
{
    uint64_t rdi;
    struct s_1446fdf70_32 *v1;
    uint32_t v2;
    struct s_142c8fc30_0 *v3;
    uint128_t local_28;

    v1 = (struct s_1446fdf70_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142c8fc30_0 *)v1->f0x20_64;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (v3 != NULL) {
            if ((uint8_t)sub_142c8fc30(v3) != 0) {
                local_28 = *(uint128_t *)a2;
                v2 = (uint32_t)sub_142ca8f60(v3, &local_28);
            }
        }
    }
    return v2;
}

void sub_1446fdfd0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) + -25.0f;
    if (v6 != 0.0f) {
        v7 = v6 * 0.06666667f;
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
        if (v8 > 0.0f && v8 > *(float_u *)a3) {
            *(float_u *)a3 = v8;
            *(float_u *)a4 = 1.0f - v8;
        }
    }
    return;
}

int8_t sub_1446fe0a0(struct class_1466670f0 *a1, void *a2)
{
    struct s_1446fe0a0_33 *v1;
    struct s_1446fe0a0_34 *v2;
    struct s_1446fe0a0_35 *v3;
    struct s_1446fe0a0_36 *v4;
    uint32_t v5;

    v1 = (struct s_1446fe0a0_33 *)sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_1446fe0a0_35 *)sub_144da6540(*(uint32_u *)(v2->f0x0_64 + (v1->f0x50_32 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 != NULL) {
        v4 = (struct s_1446fe0a0_36 *)v3->f0x1080_64;
        if (v4 != NULL) {
            if ((v4->f0x10_8 & 4) != 0) {
                v5 = 5;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    v4 = (struct s_1446fe0a0_36 *)sub_144fa7490();
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
        v5 = 3;
        *(uint32_u *)a2 = v5;
        return 1;
    }
    if (a1->f0x2ac_32 == 0) {
        v5 = 4;
        *(uint32_u *)a2 = v5;
        return 1;
    }
    v4 = (struct s_1446fe0a0_36 *)sub_1446fe160(a1->f0x2ba_8, ((struct s_1400016d0_33 *)(a1->f0x308_64)));
    if ((uint8_t)(uint64_t)v4 != 0) {
        v5 = 2;
        *(uint32_u *)a2 = v5;
        return 1;
    }
    if (*(uint64_u *)&g_149e41c28 != 0) {
        v5 = 1;
        *(uint32_u *)a2 = v5;
        return 1;
    }
    return 0;
}

int32_t sub_1446fe160(uint8_t a1, struct s_1446aedd0_1 *a2)
{
    struct s_1446fe160_33 *v1;
    uint8_t local_19;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint8_t)sub_1446aedd0(a1, a2, &local_18, local_10, ((uint64_t)(&local_19))) != 0 && local_19 == 1) {
        v1 = ((struct s_1441513c0_0 *)(*(ptr_u *)(local_18 + 4688)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 26))(v1)   != 0) {
            return sub_1441513c0(v1);
        }
    }
    return 0;
}

void sub_1446fe1c0(struct class_1466670f0 *a1, struct s_1446fe1c0_1 *a2)
{
    struct s_1446fe1c0_34 *v1;
    uint32_t v2, v5, v8, v9, v10;
    struct s_1446fe1c0_33 *v3, *v4;
    struct s_1446fe1c0_37 *v6;
    struct s_1446fe1c0_36 *v7;
    uint8_t local_88[71];

    if ((uint8_t)sub_1446fffe0(a1, a2->f0x1a_8, ((struct s_1400016d0_33 *)(a2->f0x68_64))) != 0) {
        return;
    }
    v1 = (struct s_1446fe1c0_34 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144f03110(v2) == 0) {
        return;
    }
    v3 = (struct s_1446fe1c0_33 *)a2->f0x68_64;
    if (v3->f0x30_8 != 3) {
        v4 = v3;
        v3 = NULL;
    } else {
        v4 = (struct s_1446fe1c0_33 *)sub_145478e80(v3, 0, 0);
    }
    v5 = *(uint32_u *)(((char *)(sub_144f03110(v2))) + 80);
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1446fe1c0_37 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[64] = 0xffffffff;
    *(uint8_t *)&local_88[70] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_88[52] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    *(ptr_u *)&local_88[16] = v1;
    *(ptr_u *)&local_88[32] = v4;
    *(ptr_u *)&local_88[24] = v3;
    *(uint32_u *)&local_88[48] = a1->f0x440_32;
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)&local_88[60] = 0;
    *(uint8_t *)&local_88[68] = 0;
    v10 = v6->f0x9c_32;
    *(uint8_t *)&local_88[69] = *(uint8_t *)(sub_144fa1860(v10) + 3682) & 1;
    *(uint32_u *)&local_88[56] = *(uint32_u *)(((char *)(sub_144da6540(v10))) + 2864);
    sub_1446ac330(((struct s_1446ac330_0 *)(local_88)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 808)));
    *(uint128_u *)(((char *)((void *)a1)) + 1144) = *(uint128_u *)(((char *)((void *)a1)) + 932);
    return;
}

void sub_1446fe360(struct class_1466670f0 *a1, struct s_1446fe360_1 *a2, struct s_1446fe360_2 *a3)
{
    uint128_t v1, v4;
    uint64_t v2;
    float v3;
    uint8_t local_2c[4];

    v1 = sub_144e2d5a0(a3, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_2c, 0, 0);
    if ((int32_t)a1->f0x3d8_32 >= (int32_t)a1->f0x3d4_32) {
        if (a1->f0x3dc_8 != 0) {
            v2 = 972;
            goto L_b6;
        }
    }
    v3 = a1->f0x3c8_f32;
    if (!(v3 > 0.0f)) {
        v2 = 960;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = a1->f0x3c8_f32;
        }
        a1->f0x3c8_f32 = v3 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        v2 = 972;
    }
L_b6:
    v4 = sub_1446ae0e0(v1, *(uint32_u *)(((char *)((void *)a1)) + v2));
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_64 = a3->f0x8_64;
    sub_1446ae5e0(a2, v4); return;
}

int8_t sub_1446fe450(uint32_t a1, struct s_1446fe450_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1446fe450_32 *v1;
    struct s_1446fe450_33 *v2;
    struct s_1446fe450_35 *v3;
    uint8_t v4;
    void *v5;
    uint32_t v6;
    uint64_t v7;
    uint32_t local_30;

    v1 = (struct s_1446fe450_32 *)sub_144f03110(a1);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_1446fe450_35 *)sub_1446b27d0(((struct s_14003aff0_32 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(v2->f0x0_64 + (v1->f0x50_32 & 0x1ffff) * v2->f0x8_32 + 156)))) + 2816))));
    if (((a2 == NULL) | (v3 == NULL)) != 0 || (a2->f0xd0_32 & 0x7ff) != 15) {
        v4 = 0;
    } else {
        v5 = (void *)a5;
        sub_1446fff30(((struct s_140001440_32 *)(a2->f0x10_64)), ((struct s_140037f30_1 *)(&local_30)));
        *(uint32_u *)a3 = local_30;
        v6 = v3->f0x68_32;
        *(uint32_u *)v5 = v6;
        v7 = sub_140a422f0(v6);
        *(uint8_t *)a4 = v7;
        v4 = 1;
    }
    return v4;
}

void sub_1446fe500(struct class_1466670f0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v13;
    struct s_1446fe500_32 *v3;
    void *v4, *v10, *v15;
    uint128_t v5;
    uint64_t v6, v7, v8, v11, v12;
    int32_t v9;
    v256_t v14;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[8];

    if ((uint8_t)sub_1446aedd0(a1->f0x2ba_8, ((struct s_1400016d0_33 *)(a1->f0x308_64)), &local_38, local_30, ((uint64_t)(&local_39))) == 0) {
        v1 = 0xffffffff;
        v2 = 0xffffffff;
    } else if (local_39 != 1) {
        v1 = 0xffffffff;
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1446fe500_32 *)local_38;
        if (v3->f0x1250_64 == 0) {
            v1 = 0xffffffff;
            v2 = 0xffffffff;
        } else {
            v4 = ((char *)((void *)v3)) + 32;
            v1 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v4)), 18);
            if ((uint32_t)sub_140e6ee90(((struct class_1465ad8c0 *)(v4)), 18) != 1) {
                v2 = 0xffffffff;
            } else {
                v2 = (uint32_t)sub_1441453b0(((struct class_1465ad8c0 *)(v4)), 18, 0);
            }
        }
    }
    v5 = a1->f0x498_64;
    v6 = a1->f0x4a8_64;
    v7 = a1->f0x4a0_64;
    v8 = a1->f0x4b0_64;
    v9 = a1->f0x1f8_32;
    v10 = ((char *)((void *)a1)) + 456;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = (int64_t)v9 * 48 + (uint64_t)v10;
        if (*(uint32_u *)(v12 - 16) == a2 && v1 == *(uint32_u *)(v12 - 12) && v2 == *(uint32_u *)(v12 - 8)) {
            return;
        }
        v11 = (uint32_t)(v9 != 1 ? v9 : 0);
    }
    v13 = *(uint32_u *)&g_14abbef40;
    a1->f0x1f8_32 = v11 + 1;
    v14 = v_shuffle64x4(concat256_128((uint128_t)v7, v5), concat256_128((uint128_t)v8, (uint128_t)v6), 0, 4, 2, 6);
    v15 = ((char *)(v10)) + (int64_t)(int32_t)v11 * 48;
    *(v256_u *)v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
    *(uint32_u *)(((char *)(v15)) + 32) = a2;
    *(uint32_u *)(((char *)(v15)) + 36) = v1;
    *(uint32_u *)(((char *)(v15)) + 40) = v2;
    *(uint32_u *)(((char *)(v15)) + 44) = v13;
    return;
}

void sub_1446fe650(struct class_1466670f0 *a1, uint32_t a2, struct s_144e2d5a0_0 *a3)
{
    struct s_1446fe650_34 *v1;
    struct s_1446fe650_35 *v2;
    uint64_t v3, v19, v22, v26, v30, v58, v65, v66, v67, v80, v81, v84, v85, v99, v101, v102, v103;
    struct s_1446fe650_37 *v4;
    struct s_1446fe650_38 *v5;
    struct s_1446fe650_39 *v6;
    float v7, v12, v13, v18;
    uint32_t v8, v9, v10, v14, v16, v27, v37, v57, v64, v75, v78, v83, v86, v87, v89, v90, v96, v100;
    uint128_t v11, v15, v21, v24, v29, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v53, v54, v55, v60, v61, v62;
    struct s_1446fe650_33 *v17, *v20, *v31;
    uint8_t v23, v52, v59, v68, v69, v70, v71, v72, v73, v76, v94, v97;
    void *v25, *v28, *v38, *v91, *v92, *v93;
    struct s_1446fe650_43 *v56;
    struct s_1446fe650_44 *v63;
    struct s_1446fe650_45 *v74;
    uint32_t v77, v79;
    struct s_140e6eef0_0 *v82;
    struct s_1446fe650_46 *v88;
    struct s_1446fe650_47 *v95;
    struct s_1446fe650_48 *v98;
    uint8_t local_54a;
    uint8_t local_549[41];
    uint8_t local_520[24];
    uint8_t local_500[8];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[228];
    uint8_t local_3a8[184];
    uint8_t local_2d8[228];
    uint8_t local_1b8[193];

    v1 = (struct s_1446fe650_34 *)sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2->f0x0_64 + (v1->f0x50_32 & 0x1ffff) * v2->f0x8_32;
    v4 = ((struct s_14061c460_0 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(v3 + 156)))) + 760)));
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1446aedd0(a1->f0x2ba_8, ((struct s_1400016d0_33 *)(a1->f0x308_64)), local_520, local_500, ((uint64_t)(local_549))) == 0), 1)) {
        return;
    }
    if (*(uint8_t *)local_549 != 1) {
        return;
    }
    v5 = ((struct s_143729df0_33 *)(*(ptr_u *)local_520));
    v6 = (struct s_1446fe650_39 *)v5->f0x1250_64;
    *(ptr_u *)&local_549[17] = v5;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x45c_f32;
    v8 = *(uint32_u *)&g_14a9502ec;
    v9 = *(uint32_u *)&g_14a9502f0;
    v10 = *(uint32_u *)&g_14a9502f4;
    v11 = *(uint32_u *)&g_14a9502f8;
    v12 = *(float_u *)&g_14a9502fc;
    v13 = *(float_u *)&g_14a950300;
    v14 = *(uint32_u *)&g_14a950304;
    v15 = *(uint32_u *)&g_14a950308;
    v16 = *(uint32_u *)&g_14a95030c;
    v17 = (struct s_1446fe650_33 *)a1->f0x10_64;
    if (v7 > 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = a1->f0x45c_f32;
        }
        a1->f0x45c_f32 = v7 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    v18 = a1->f0x458_f32;
    if (v18 > 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = a1->f0x458_f32;
        }
        a1->f0x458_f32 = v18 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    v19 = ((uint64_t)(sub_144d9f7c0(v17->f0x9c_32)));
    v20 = (struct s_1446fe650_33 *)a1->f0x10_64;
    *(uint64_u *)&local_549[1] = v19;
    v21 = sub_144e2d5a0(a3, v20, local_4c8, 0, 0);
    local_54a = (uint8_t)sub_140a422f0(v21);
    a1->f0x468_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 36))(v6);
    a1->f0x46c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 37))(v6);
    v22 = ((uint64_t)(sub_1404856a0(v6, 18)));
    v23 = a1->f0x470_8;
    if (v23 == 0) {
        v13 = v12;
    }
    v24 = *(uint128_t *)v22;
    v25 = *(ptr_u *)&local_549[17];
    v26 = a1->f0x450_64;
    v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_549[9] = v6;
    v28 = ((char *)(v25)) + 32;
    *(ptr_u *)&local_549[33] = v28;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v29 = v14;
    } else {
        v30 = sub_145264da0(v28, ((void *)(v26)));
        if ((uint32_t)v30 > 19) {
            v29 = v14;
        } else {
            v31 = (struct s_1446fe650_33 *)a1->f0x10_64;
            *(uint32_u *)&local_549[29] = v14;
            *(uint128_t *)&local_520[8] = v11;
            local_4e8 = *(uint128_t *)(((char *)((void *)v31)) + 112);
            sub_144dc3790(&local_4e8, local_4c8);
            local_4f8 = *(uint128_t *)(v26 + 112);
            sub_144dc3790(&local_4f8, local_2d8);
            v32 = *(uint128_t *)local_2d8;
            v33 = *(uint128_t *)local_4c8;
            v34 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, v33), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1040), v33)), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if ((uint8_t)(a1->f0x471_8 != 0 ? (uint32_t)((v_fcmp_uge32x4(0, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) : (uint32_t)((v23 ^ 1) | ((v_fcmp_uge32x4(v36, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) != 1) {
                v27 = 0;
            } else {
                v37 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(*(uint64_u *)&local_549[33])), (uint32_t)v30);
                if (v37 <= 19) {
                    v38 = *(ptr_u *)&local_549[9];
                    VCALL(v38, 15)(v38, &local_4d8, v37, 0);
                    v39 = local_4d8;
                    v40 = v_fsub32x4(v33, v24);
                    v41 = v_fsub32x4(v32, v24);
                    v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v46 = v_fsub32x4(v33, v39);
                    v47 = v_fsub32x4(v32, v39);
                    v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v27 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) | v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                }
            }
            v11 = *(uint128_t *)&local_520[8];
            v6 = (struct s_1446fe650_39 *)(uint64_t)(uint32_t)v30;
            v26 = (uint64_t)local_2d8;
            v29 = *(uint32_u *)&local_549[29];
        }
    }
    if (__builtin_expect(!!(!(v13 > a1->f0x440_f32)), 0)) {
        v52 = 0;
    } else {
        v53 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1024), v24);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v52 = 0;
        } else {
            v56 = ((struct s_1446fe650_43 *)(*(ptr_u *)&local_549[1]));
            if (!(v56->f0x14a0_f32 - as_f32((uint32_t)v21) > as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
                v52 = 0;
            } else {
                v57 = v56->f0x149c_32;
                if (!(v57 < 5)) {
                    v58 = sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v56)) + 5264)), ((struct s_1400016d0_33 *)(v56->f0x8_64 & 0xfffffffffffffff0)), local_4c8, 0, 0));
                    v27 = v27;
                } else {
                    v58 = v57;
                }
                if ((int8_t)v58 < (int8_t)local_54a) {
                    v52 = 0;
                } else if (((a1->f0x471_8 ^ 1) & (uint8_t)v27) != 1) {
                    v52 = 0;
                } else {
                    v52 = 0.0f >= a1->f0x45c_f32;
                }
            }
        }
    }
    a1->f0x473_8 = v52;
    if (a1->f0x471_8 == 0) {
        v15 = v29;
    }
    if (!(a1->f0x440_f32 > as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
        v59 = 0;
    } else {
        v60 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1024), v24);
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v59 = 0;
        } else {
            v63 = ((struct s_1446fe650_43 *)(*(ptr_u *)&local_549[1]));
            if (!(as_f32((uint32_t)v11) > v63->f0x14a0_f32 - as_f32((uint32_t)v21))) {
                v59 = 0;
            } else {
                v64 = v63->f0x149c_32;
                if (!(v64 < 5)) {
                    v65 = sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v63)) + 5264)), ((struct s_1400016d0_33 *)(v63->f0x8_64 & 0xfffffffffffffff0)), local_4c8, 0, 0));
                    v27 = v27;
                } else {
                    v65 = v64;
                }
                if (__builtin_expect(!!((((uint8_t)v27 ^ 1) | ((int8_t)v65 > (int8_t)local_54a)) != 0), 0)) {
                    v59 = 0;
                } else {
                    v59 = 0.0f >= a1->f0x45c_f32;
                }
            }
        }
    }
    a1->f0x474_8 = v59;
    v66 = sub_14036d3f0(v4->f0x24_16);
    v67 = sub_1446ffca0(((struct s_1446ffca0_0 *)(v4)));
    v68 = (a2 == 4) & (uint8_t)v67;
    if (v68 != 0) {
        v69 = 1;
    } else {
        v69 = 0.0f >= a1->f0x458_f32;
    }
    v70 = a1->f0x470_8;
    if (v70 != 1 || v69 == 0) {
        v71 = a1->f0x471_8;
        v72 = v71;
        v73 = 0.0f >= a1->f0x458_f32;
        if (__builtin_expect(!!(v71 == 1), 1)) {
            if ((v73 | (uint8_t)v66) != 0) {
                a1->f0x471_8 = 0;
                v74 = ((struct s_143475d00_33 *)(*(ptr_u *)&local_549[9]));
                a1->f0x45c_32 = v8;
                v75 = 0xffffffff;
                goto L_b49;
            }
        }
        if (__builtin_expect(!!(v52 == 0), 1)) {
            v75 = 0xffffffff;
            v76 = 0;
        } else if (v70 == 0) {
            if ((uint8_t)v66 == 0) {
                v75 = 0xffffffff;
                v76 = 0;
            } else {
                v77 = a1->f0x468_32;
                if (v77 < 0) {
                    v75 = v77;
                    v76 = 0;
                } else {
                    a1->f0x470_16 = 1;
                    v72 = 0;
                    v75 = v77;
                    a1->f0x458_32 = v9;
                    v76 = 1;
                }
            }
        } else {
            a1->f0x470_8 = 0;
            a1->f0x45c_32 = v8;
            v78 = 0;
            v75 = 0xffffffff;
            a1->f0x458_32 = v78;
            v76 = 1;
        }
        if (v59 == 0) {
            v74 = ((struct s_143475d00_33 *)(*(ptr_u *)&local_549[9]));
        } else {
            v74 = ((struct s_143475d00_33 *)(*(ptr_u *)&local_549[9]));
            if (__builtin_expect(!!(v72 != 0), 0)) {
                a1->f0x471_8 = 0;
                a1->f0x45c_32 = v8;
                a1->f0x458_32 = 0;
                goto L_b49;
            }
            if (__builtin_expect(!!(v68 != 0), 1)) {
                v79 = a1->f0x46c_32;
                if (v79 >= 0) {
                    a1->f0x470_16 = 256;
                    a1->f0x458_32 = v10;
                    v75 = v79;
                    goto L_b49;
                }
                v75 = v79;
            }
        }
        if (__builtin_expect(!!(v76 == 0), 1)) {
            return;
        }
    } else {
        a1->f0x470_8 = 0;
        v74 = ((struct s_143475d00_33 *)(*(ptr_u *)&local_549[9]));
        a1->f0x45c_32 = v8;
        v75 = 0xffffffff;
    }
L_b49:
    v80 = a1->f0x450_64;
    if (v80 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v81 = a1->f0x450_64;
        if (v81 != 0) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v81)), ((char *)((void *)a1)) + 1104);
        }
        a1->f0x450_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v82 = ((struct class_1465ad8c0 *)(*(ptr_u *)&local_549[33]));
    if ((int32_t)v75 >= 0) {
        v83 = (uint32_t)sub_14415a6a0(v82, v75);
        if (v83 <= 19) {
            *(uint32_u *)&local_549[1] = v83;
            v84 = sub_1453c3690(v82, 18);
            v85 = sub_144149790(((struct s_140e6e5a0_32 *)(v74->f0x478_64)), (uint32_t)v84, *(uint32_u *)&local_549[1]);
            v86 = *(uint32_u *)&local_549[1];
            if ((uint8_t)v85 != 0) {
                v87 = *(uint32_u *)(*(uint64_u *)&local_549[17] + (uint64_t)v86 * 192 + 64);
                if (v87 == 0x1ffff) {
                    sub_14546b690(((char *)((void *)a1)) + 1104, 0);
                } else {
                    v88 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v89 = v87 & 0x1ffff;
                    v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2));
                    if ((~v90 & v88->f0x30_32) != 0) {
                        sub_14546b690(((char *)((void *)a1)) + 1104, 0);
                    } else if ((v90 & 0x7fe0000) != (v87 & 0xfffe0000)) {
                        sub_14546b690(((char *)((void *)a1)) + 1104, 0);
                    } else {
                        v91 = (void *)v88->f0x0_64;
                        v92 = ((char *)(v91)) + v89 * v88->f0x8_32;
                        sub_14546b690(((char *)((void *)a1)) + 1104, ((struct s_1400016d0_33 *)(v92)));
                        v74 = ((struct s_143475d00_33 *)(*(ptr_u *)&local_549[9]));
                        if (v91 != NULL && a1->f0x470_8 == 1) {
                            v93 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                            if (v93 != NULL) {
                                sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_4c8)));
                                *(uint64_u *)&local_3a8[176] = v3;
                                *(uint32_u *)&local_3a8[16] = 0x853a3f5b;
                                v94 = *(uint8_t *)(((char *)(v92)) + 48);
                                v95 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v94 << 3))));
                                v96 = (uint32_t)(((uint64_t)v92 - v95->f0x0_64) / v95->f0x8_32) & 0x1ffff;
                                *(uint32_u *)&local_4c8[56] = (((uint32_t)v94 & 0x1f) << 17) | v96 | ((*(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2)) << 5) & 0xffc00000);
                                *(uint8_t *)&local_3a8[172] = 1;
                                ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_2d8, 0);
                                *(ptr_u *)&local_1b8[176] = v92;
                                *(uint8_t *)&local_1b8[192] = 0;
                                *(uint32_u *)&local_1b8[16] = 0xefbfe8c4;
                                v97 = *(uint8_t *)(v3 + 48);
                                v98 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v97 << 3))));
                                v99 = v98->f0x8_32;
                                v100 = (uint32_t)((v3 - v98->f0x0_64) / v99) & 0x1ffff;
                                *(uint32_u *)&local_2d8[56] = (((uint32_t)v97 & 0x1f) << 17) | v100 | ((*(uint32_u *)(v98->f0x28_64 + ((uint64_t)v100 << 2)) << 5) & 0xffc00000);
                                *(uint8_t *)&local_1b8[172] = 1;
                                VCALL(v93, 2)(v93, local_4c8, v98, v99);
                                VCALL(v93, 2)(v93, local_2d8);
                                sub_140364880(((struct class_146627d10 *)(((char *)(v93)) + 16)));
                                sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
                                if (*(uint16_u *)&local_2d8[226] != 0) {
                                    v101 = *(uint64_u *)&local_2d8[216];
                                    if (v101 != 0) {
                                        sub_144d9c130(v101);
                                    }
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_3a8)));
                                if (*(uint16_u *)&local_4c8[226] != 0) {
                                    v102 = *(uint64_u *)&local_4c8[216];
                                    if (v102 != 0) {
                                        sub_144d9c130(v102);
                                    }
                                }
                            }
                        }
                    }
                }
                a1->f0x475_8 = (int32_t)sub_140e6eef0(v82, *(uint32_u *)&local_549[1]) > 0;
            }
        }
    }
    v103 = *(uint64_u *)&local_549[17];
    *(ptr_u *)local_2d8 = local_4c8;
    *(ptr_u *)&local_2d8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_2d8[8] = (void *)sub_1446ffd00;
    *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
    *(uint64_u *)local_4c8 = v103;
    *(uint32_u *)&local_4c8[8] = v75;
    *(ptr_u *)&local_4c8[16] = a1;
    *(ptr_u *)&local_4c8[24] = v82;
    *(uint64_u *)&local_4c8[32] = v80;
    *(ptr_u *)&local_4c8[40] = v74;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2d8)));
    return;
}

__regs_t sub_1446ff160(struct class_1466670f0 *a1, struct s_1446ff160_1 *a2, struct s_1446ff160_2 *a3, uint32_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v12, v27, v61, v73, v97, v98, v99;
    struct s_1446ff160_33 *v2, *v13;
    struct s_1446ff160_34 *v3;
    struct s_1446ff160_35 *v4;
    struct s_1446ff160_36 *v5;
    struct s_1446ff160_37 *v6;
    struct s_1446ff160_38 *v7;
    struct s_1446ff160_39 *v8;
    int32_t v9;
    float v10, v23, v24, v31, v32, v38, v39, v41, v42, v43, v45, v50, v51, v53, v54, v56, v57, v58, v59,
        v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v81, v85, v86,
        v88, v89, v90, v91, v92, v96, v107;
    uint32_t v11, v16, v52, v103, v104, v105;
    uint128_t v14, v15, v17, v19, v20, v21, v22, v26, v28, v29, v34, v35, v36, v40, v44, v47, v48, v49,
        v60, v68, v80, v82, v83, v84, v87, v93, v94, v95, v101, v102, v106, v108;
    void *v18, *v25;
    uint8_t v30, v100;
    bool v33, v37;
    struct s_1446ff160_44 *v46;
    struct s_1446ff160_43 *v55;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[48];
    uint8_t local_118[8];
    uint8_t local_110[4];
    uint32_t local_10c;
    uint128_t local_108;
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
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x0_64;
    a2->f0x8_64 = a3->f0x8_64;
    a2->f0x0_64 = v1;
    v2 = (struct s_1446ff160_33 *)a1->f0x10_64;
    v3 = (struct s_1446ff160_34 *)sub_144f03110(v2->f0x9c_32);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_1446ff160_36 *)sub_144da6540(*(uint32_u *)(v4->f0x0_64 + (v3->f0x50_32 & 0x1ffff) * v4->f0x8_32 + 156));
    v6 = (struct s_1446ff160_37 *)sub_1446b27d0(((struct s_14003aff0_32 *)(v5->f0xb00_64)));
    if (v6 != NULL) {
        v7 = (struct s_1446ff160_38 *)v5->f0x2f8_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return __regs(  (uint64_t)v6,   v1);
        }
        v8 = (struct s_1446ff160_39 *)a1->f0x308_64;
        if (v8->f0x30_8 == 3) {
            v8 = (struct s_1446ff160_39 *)sub_145478e80(v8, 0, 0);
        }
        *(ptr_u *)&local_148[32] = v8;
        v9 = a1->f0x1f8_32;
        if (v9 == 0) {
            v10 = 0.0f;
            v11 = a4;
        } else {
            v12 = (int64_t)v9 * 48 + (uint64_t)a1;
            v10 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(*(uint32_u *)(v12 + 452)) * 0.001f;
            v11 = *(uint32_u *)(v12 + 440);
        }
        local_154 = as_u32(v10);
        v6->f0x6c_32 = (uint32_t)sub_144e2d5a0(a3, v2, local_148, 0, 0);
        v13 = (struct s_1446ff160_33 *)a1->f0x10_64;
        v14 = sub_144e2d5a0(a3, v13, local_148, 0, 0);
        v15 = v7->f0x100_32;
        v16 = v13->f0x9c_32;
        *(uint32_u *)&local_148[44] = v14;
        v17 = sub_144e2eab0(v16, v15, 0);
        v18 = ((char *)((void *)a1)) + 1192;
        v19 = sub_144e2d5a0(((struct s_140341340_1 *)(v18)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_148, 2, 0);
        v20 = sub_144e2d5a0(((struct s_140341340_1 *)(v18)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_148, 0, 0);
        v21 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1176)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_148, 0, 0);
        v22 = sub_144e2d5a0(a3, v13, local_148, 2, 0);
        v23 = as_f32((uint32_t)v20) - as_f32((uint32_t)v21);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v24 = a1->f0x440_f32;
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
        v26 = (uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = *(uint64_u *)v25 + 4768;
        v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v_shuffle32x4(insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), v24)), 0, 32), insert128(v20, as_u32(v23 + v23), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < v24), 0, 32), 0x41f00000, 0x41400000), (uint128_t)*(uint32_u *)v27, 0, 4, -1, -1)));
        v29 = v_fcmp_olt32x4(v28, 0x3dcccccd);
        v30 = movemask64x2(v_shuffle32x4(v29, v29, 0, 0, 5, 5));
        if ((v30 & 2) != 0) {
            v31 = 0.0f;
        } else {
            v31 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)));
        }
        if ((v30 & 1) != 0) {
            v32 = 0.1f;
        } else {
            v32 = f32_min_x86(1.0f, as_f32((uint32_t)v28));
        }
        v33 = a1->f0x471_8 != 0;
        if (v33) {
            v34 = 0x40000000;
        } else {
            v34 = 0x3f400000;
        }
        local_150 = (uint64_t)a2;
        if (v33) {
            v35 = 0x3f000000;
        } else {
            v35 = 0x3f800000;
        }
        v36 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v22)), 0, 32), v34, v35);
        v37 = v11 == 16;
        if (v37) {
            v38 = 0.0f;
        } else {
            v38 = 1.0f;
        }
        v39 = as_f32((uint32_t)v19) - as_f32((uint32_t)v17);
        v40 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1160)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_148, 2, 0);
        v41 = as_f32((uint32_t)sub_144e2d5a0(a3, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_148, 2, 0)) - as_f32((uint32_t)v40);
        v42 = 1.0f - v38;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = f32_max_x86(0.0f, f32_fma(v31 * v42 * (v41 * (v32 * as_f32((uint32_t)v36))), *(float_u *)v27, f32_fma(v39, v38, as_f32((uint32_t)v40))));
        if (a1->f0x2b0_32 != 4) {
            v44 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a94ff78)), v13, local_148, 2, 0);
            v45 = a1->f0x460_f32;
            v46 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_148[32]));
            if (!(v45 > 0.0f)) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v46->f0x9c_32))), &local_f8);
                v47 = local_f8;
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                v51 = as_f32(rsqrtss(as_u32(v50)));
                v52 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32);
                v53 = a1->f0x440_f32;
                if (!(1.0f > v53)) {
                    v54 = v53 + -1.0f;
                    v55 = (struct s_1446ff160_43 *)local_150;
                    if (v54 != 0.0f) {
                        v56 = v54 * 0.11111111f;
                        v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56)));
                    } else {
                        v57 = 0.0f;
                    }
                    v58 = as_f32(v52);
                    v59 = 1.0f - v57;
                    a3 = (struct s_1446ff160_2 *)&local_f8;
                    v60 = insert128(0x47c35000, as_u32(f32_min_x86(100000.0f, f32_fma(v59, v58 - as_f32((uint32_t)v44), as_f32((uint32_t)v44)))), 0, 32);
                } else {
                    *(uint32_u *)local_148 = v52;
                    *(uint32_u *)&local_148[12] = 5;
                    *(uint64_u *)&local_148[4] = 0x23f000000;
                    v61 = sub_1454198e0(((struct s_140341340_1 *)(local_148)), v13);
                    sub_144e2e330(v13->f0x9c_32, (uint32_t)v61, local_148, local_118, 0);
                    v55 = (struct s_1446ff160_43 *)local_150;
                    v63 = *(float_u *)local_118 - *(float_u *)local_148;
                    v62 = a1->f0x440_f32 + -1.0f;
                    if (v62 != 0.0f) {
                        v64 = v62 * -0.2f;
                        v65 = as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64)));
                    } else {
                        v65 = 0.0f;
                    }
                    v66 = v63 * -0.3f;
                    v67 = as_f32(v52);
                    v68 = 0x47c35000;
                    a3 = (struct s_1446ff160_2 *)local_148;
                    v25 = (void *)local_118;
                    v60 = insert128(v68, as_u32(f32_min_x86(as_f32((uint32_t)v68), f32_fma(v65, v66, v67))), 0, 32);
                }
            } else {
                v69 = a1->f0x440_f32;
                if (!(0.0f > v69)) {
                    v55 = (struct s_1446ff160_43 *)local_150;
                    if (v69 != 0.0f) {
                        v70 = v69 * 0.1f;
                        v71 = as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70)));
                    } else {
                        v71 = 0.0f;
                    }
                    v72 = 1.0f - v71;
                    v60 = insert128(0x47c35000, as_u32(f32_min_x86(100000.0f, f32_fma(v72, v45 - as_f32((uint32_t)v44), as_f32((uint32_t)v44)))), 0, 32);
                } else {
                    *(float_u *)local_148 = v45;
                    *(uint32_u *)&local_148[12] = 5;
                    *(uint64_u *)&local_148[4] = 0x23f000000;
                    v73 = sub_1454198e0(((struct s_140341340_1 *)(local_148)), v13);
                    sub_144e2e330(v13->f0x9c_32, (uint32_t)v73, local_148, local_118, 0);
                    v74 = *(float_u *)local_148 - *(float_u *)local_118;
                    sub_144e2e330(v13->f0x9c_32, 1, &local_10c, local_110, 0);
                    v75 = a1->f0x440_f32;
                    v55 = (struct s_1446ff160_43 *)local_150;
                    v76 = f32_max_x86(as_f32(local_10c), f32_fma(v74, 0.5f, v45));
                    if (v75 != 0.0f) {
                        v77 = v75 * -0.33333334f;
                        v78 = as_f32((uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(f32_min_x86(1.0f, v77)));
                    } else {
                        v78 = 0.0f;
                    }
                    v79 = v76 - v45;
                    v80 = 0x47c35000;
                    v46 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_148[32]));
                    a3 = (struct s_1446ff160_2 *)&local_10c;
                    v25 = (void *)local_118;
                    v60 = insert128(v80, as_u32(f32_min_x86(as_f32((uint32_t)v80), f32_fma(v78, v79, v45))), 0, 32);
                }
            }
            v81 = as_f32(local_154);
            if (__builtin_expect(!!(a1->f0x460_f32 > 0.0f && v81 > 0.2f), 0)) {
                if (__builtin_expect(!!(a1->f0x464_f32 > 0.0f && v37), 0)) {
                    *(uint64_u *)local_148 = 0;
                    *(uint32_u *)&local_148[8] = 0;
                    *(uint64_u *)&local_148[16] = 0;
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v46->f0x9c_32))), &local_108);
                    v82 = local_108;
                    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                    v86 = as_f32(rsqrtss(as_u32(v85)));
                    sub_1457c8c20(((struct s_1457c8c20_0 *)(local_148)), ((struct class_1463e5de0 *)(v13->f0x20_64)), v13->f0x9c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v85), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v86 * v86 * v85, -0.5f, 0.5f), v86, v86) * v85), 0, 32));
                    v87 = sub_1457c8c00(((struct s_14001b8c0_0 *)(local_148)), a1->f0x440_32, a1->f0x464_f32 - v43, 0.0f);
                    v88 = v81 + -0.2f;
                    v89 = v43 + as_f32((uint32_t)v87);
                    if (v88 != 0.0f) {
                        v90 = v88 * 0.2631579f;
                        v91 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v90 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v90)), 0, 32)));
                    } else {
                        v91 = 0.0f;
                    }
                    v92 = a1->f0x460_f32;
                    v60 = insert128(v60, as_u32(f32_min_x86(as_f32((uint32_t)v60), f32_fma(v91, v89 - v92, v92))), 0, 32);
                    a3 = (struct s_1446ff160_2 *)local_148;
                    v25 = (void *)&local_108;
                }
            }
        } else {
            v81 = as_f32(local_154);
            v60 = 0x47c35000;
            v46 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_148[32]));
            v55 = (struct s_1446ff160_43 *)local_150;
        }
        v93 = insert128(0x3f333333, (uint32_t)-(int32_t)(0.7f < v81), 0, 32);
        if (v11 == 128) {
            v94 = insert128(v60, as_u32(f32_min_x86(as_f32((uint32_t)v60), as_f32((uint32_t)v19))), 0, 32);
        } else {
            v94 = v60;
        }
        v95 = v_select32x4(v93, v94, v60);
        if (v46->f0x30_8 == 3) {
            if ((*(uint8_t *)(sub_144fa1860(v46->f0x9c_32) + 3658) & 4) != 0) {
                v96 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1144)), v13, local_148, 2, 0));
                v95 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v96), insert128(v95, as_u32(f32_min_x86(as_f32((uint32_t)v95), v96)), 0, 32), v95);
            }
        }
        v97 = sub_140a422f0(v20);
        v98 = (uint8_t)v97;
        v99 = *(int32_u *)(g_14676c198 + (v98 << 2)) + (uint64_t)g_14676c198;
        switch (v98) {
        case 0:
            v100 = 1;
            break;
        case 1:
            v98 = 1;
            v100 = 0;
            break;
        case 2:
            v98 = 2;
            v100 = 0;
            break;
        case 3:
            v98 = 3;
            v100 = 0;
            break;
        case 4:
            v98 = 4;
            v100 = 0;
            break;
        default:
            __indirect_jump(__undef64(),   v97,   v99,   g_14676c198,   v6,   v11,   a1,   v55,   a3,   v25,   v13,   v98);
        }
        if ((!(v81 > 1.5f) & (v100 ^ 1)) == 0 && v11 == 16) {
            ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(v13->f0x9c_32, v43, 0,   &v101);
            v98 = (uint8_t)sub_140a422f0(f32_min_x86(*(float_u *)&local_148[44], as_f32((uint32_t)v101)));
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(v13->f0x9c_32, v95, 0,   &v102);
        v103 = (uint8_t)sub_140a422f0(v102);
        v104 = (uint32_t)v98 < v103 ? (uint32_t)v98 : v103;
        v105 = !(2.001f > as_f32((uint32_t)v20)) ? v104 : (v104 < 3 ? v104 : 3);
        if (!(as_f32((uint32_t)v19) > 0.0f)) {
            v106 = (uint128_t)as_u32(v43);
        } else {
            v106 = (uint128_t)as_u32(f32_max_x86(v43, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), v13, local_148, 2, 0))));
        }
        v107 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v95)), v106, insert128(v106, as_u32(f32_min_x86(as_f32((uint32_t)v106), as_f32((uint32_t)v95))), 0, 32)));
        a1->f0x4c1_8 = f32_lessgreater(as_f32((uint32_t)v106), v107) | f32_unordered(as_f32((uint32_t)v106), v107);
        v55->f0x8_32 = 2;
        v55->f0x0_f32 = v107;
        v55->f0xc_32 = v105;
        v6->f0x70_32 = (uint32_t)sub_144e2d5a0(v55, v13, local_148, 0, 0);
    }
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    *(ptr_u *)local_118 = a1;
    *(ptr_u *)local_148 = local_118;
    *(ptr_u *)&local_148[8] = (void *)sub_1446ffc30;
    *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_148,   &v108,   &v6);
    return __regs(  (uint64_t)v6,   v108);
}

void sub_1446ffc30(void *a1)
{
    struct s_1446ffc30_32 *v1;
    struct s_1446ffc30_33 *v2;
    struct s_1446ffc30_34 *v3;
    struct s_1446ffc30_36 *v4;

    v1 = ((struct s_1446ffc30_32 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_1446ffc30_33 *)v1->f0x308_64;
    if (v2->f0x30_8 == 3) {
        v3 = (struct s_1446ffc30_34 *)sub_145478e80(v2, 0, 0);
        if (v3->f0x30_8 == 3) {
            v4 = (struct s_1446ffc30_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1632))), 255);
            if (v4 != NULL) {
                v1->f0x460_64 = v4->f0x2d4_64;
            }
        }
    }
    return;
}

int8_t sub_1446ffca0(struct s_1446ffca0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64)));
    if ((uint8_t)v1 == 0) {
        v2 = sub_1446ffe90(((struct s_1400016d0_33 *)(a1->f0x18_64)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    } else {
        v3 = 1;
        if (*(uint32_u *)&g_14abbef40 - a1->f0x68_32 >= *(uint32_u *)&g_149e41884) {
            return v3;
        }
        if (1.0f >= a1->f0xfc_f32) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_1446ffd00(struct s_1446ffd00_0 *a1)
{
    struct s_1446ffd00_32 *v1;
    struct s_1446ffd00_33 *v2;
    void *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8, v9, v10;

    v1 = (struct s_1446ffd00_32 *)a1->f0x0_64;
    v2 = (struct s_1446ffd00_33 *)a1->f0x10_64;
    v3 = ((char *)((void *)v1)) + 32;
    sub_14415a580(((struct class_1465ad8c0 *)(v3)), 18);
    v4 = a1->f0x8_32;
    if (v4 < 0) {
        if (v2->f0x475_8 == 0) {
            v5 = a1->f0x20_64;
            if (v5 != 0) {
                v6 = sub_145264da0(((void *)(a1->f0x18_64)), ((void *)(v5)));
                if ((uint32_t)v6 <= 19) {
                    sub_14415a580(((struct class_1465ad8c0 *)(v3)), (uint32_t)v6);
                }
            }
        }
        v2->f0x475_8 = 0;
    } else {
        if (v2->f0x450_64 != 0 && v2->f0x475_8 == 0) {
            v7 = sub_14415a6a0(((struct class_1465ad8c0 *)(v3)), (uint32_t)v4);
            ((int32_t (*)(FD_ANYARGS))sub_1453c3690)(v3, 18,   &v8);
            v9 = ((uint64_t (*)(FD_ANYARGS))sub_14415a740)(*(uint64_u *)(v1->f0x28_64 + 4688), (uint32_t)v8);
            sub_14415a600(((struct class_1465ad8c0 *)(v3)), (uint32_t)v7, (uint32_t)v9);
        }
        v10 = sub_14415a740(((struct class_1465abf80 *)(*(uint64_u *)(v1->f0x28_64 + 4688))));
        sub_14415a600(((struct class_1465ad8c0 *)(v3)), 18, (uint32_t)v10);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144151250)(((struct s_14005d3e0_34 *)(*(uint64_u *)(a1->f0x28_64 + 1144))))));
}

uint64_t sub_1446ffdf0(struct s_1450718c0_0 *a1)
{
    struct s_1446ffdf0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = (struct s_1446ffdf0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x288_8;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, *(uint16_u *)(v2 != 0 ? (uint64_t)v1 + 0x2e88 : (uint64_t)v1 + 0x2ce8), *(uint8_t *)(v2 == 0 ? (uint64_t)v1 + 0x2cea : (uint64_t)v1 + 0x2e8a));
    v3 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v3);
}

uint64_t sub_1446ffe90(struct s_1450718c0_0 *a1)
{
    struct s_1446ffe90_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = (struct s_1446ffe90_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x288_8;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, *(uint16_u *)(v2 != 0 ? (uint64_t)v1 + 0x2e88 : (uint64_t)v1 + 0x2ce8), *(uint8_t *)(v2 == 0 ? (uint64_t)v1 + 0x2cea : (uint64_t)v1 + 0x2e8a));
    v3 = *(uint32_u *)&g_14a9b3f50;
    return sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v3);
}

uint64_t sub_1446fff30(struct s_1446fff30_0 *a1, struct s_1446fff30_1 *a2)
{
    struct s_1446fff30_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        rax = (struct s_1446fff30_32 *)sub_144f03110(a1->f0x9c_32);
        if (rax != NULL) {
            v1 = rax->f0x50_32;
            if (v1 != 0x1ffff) {
                rax = ((struct s_140082520_32 *)(*(ptr_u *)&g_14abb6918));
                v2 = v1 & 0x1ffff;
                v3 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)rax)) + 40) + ((uint64_t)v2 << 2));
                if ((~v3 & *(uint32_u *)(((char *)((void *)rax)) + 48)) == 0) {
                    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                        v4 = *(ptr_u *)rax;
                        if (v4 != NULL) {
                            rax = (struct s_1446fff30_32 *)sub_144da6540(*(uint32_u *)(((char *)(v4)) + v2 * *(uint32_u *)(((char *)((void *)rax)) + 8) + 156));
                            if (rax != NULL) {
                                rax = ((struct s_140082520_32 *)(*(ptr_u *)(((char *)((void *)rax)) + 760)));
                                if (rax != NULL) {
                                    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1446af260)(*(uint32_u *)(((char *)((void *)rax)) + 32), *(uint16_u *)(((char *)((void *)rax)) + 36), a2)));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a2->f0x0_32 = 128;
    a2->f0x4_16 = 0;
    return   (uint64_t)rax;
}

int8_t sub_1446fffe0(struct class_1466670f0 *a1, uint8_t a2, struct s_1446aedd0_1 *a3)
{
    struct s_1446fffe0_33 *v1;
    struct s_1446fffe0_34 *v2;
    struct s_1446fffe0_35 *v3;
    uint8_t v4;
    uint32_t v5, v8, v9, v15;
    struct s_1446fffe0_38 *v6;
    struct s_1446fffe0_37 *v7;
    struct s_145478e80_0 *v10;
    uint64_t v11, v13;
    void *v12;
    struct s_145464da0_0 *v14;
    uint8_t local_a1;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[71];

    if (__builtin_expect(!!((uint8_t)sub_1446aedd0(a2, a3, &local_98, &local_90, ((uint64_t)(&local_a1))) == 0), 1)) {
        return 0;
    }
    if (local_a1 != 1) {
        return 0;
    }
    v1 = (struct s_1446fffe0_33 *)local_98;
    v2 = (struct s_1446fffe0_34 *)a1->f0x10_64;
    v3 = (struct s_1446fffe0_35 *)sub_1404856a0(((struct class_1465abf80 *)(v1->f0x1250_64)), 18);
    if ((v3->f0x2c_8 & 0x20) != 0) {
        v4 = 1;
        if ((void *)&v3->f0x10_64 == &a1->f0x478_64) {
            return v4;
        }
        a1->f0x478_64 = v3->f0x10_64;
        a1->f0x480_64 = v3->f0x18_64;
        return v4;
    }
    v5 = *(uint32_u *)(((char *)(sub_144f03110(v2->f0x9c_32))) + 80);
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1446fffe0_38 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    v10 = (struct s_145478e80_0 *)local_90;
    v11 = ((uint64_t)(sub_145478e80(v10, 0, 0)));
    local_a0 = v11;
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[56] = 0xbf800000;
    *(uint32_u *)&local_88[64] = 0xffffffff;
    *(uint16_u *)&local_88[68] = 0;
    *(uint8_t *)&local_88[70] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_88[52] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    *(ptr_u *)&local_88[16] = v2;
    *(uint64_u *)&local_88[32] = v11;
    *(ptr_u *)&local_88[24] = v10;
    *(ptr_u *)&local_88[40] = &local_a0;
    *(uint32_u *)&local_88[48] = a1->f0x440_32;
    *(uint32_u *)&local_88[60] = 1;
    v12 = (void *)v1->f0x1258_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v13 = sub_143537560(((struct s_140e6fa40_0 *)(((char *)(v12)) + 3936)), v14);
        }
    }
    *(uint8_t *)&local_88[68] = v13;
    v15 = v6->f0x9c_32;
    *(uint8_t *)&local_88[69] = *(uint8_t *)(sub_144fa1860(v15) + 3682) & 1;
    *(uint32_u *)&local_88[56] = *(uint32_u *)(((char *)(sub_144da6540(v15))) + 2864);
    *(uint8_t *)&local_88[70] = 1;
    sub_1446ac330(((struct s_1446ac330_0 *)(local_88)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 808)));
    *(uint128_u *)&a1->f0x478_64 = *(uint128_u *)(((char *)((void *)a1)) + 932);
    return 1;
}

void sub_144700220(struct class_1466670f0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x450_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1104);
    }
    a1->f0x450_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x320_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 800);
    }
    a1->f0x320_64 = 0;
    a1->f0x290_64 = (uint64_t)&g_1466c7158;
    v3 = (struct s_1452e2b10_0 *)a1->f0x308_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x300_16);
    }
    a1->f0x308_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&a1->f0x290_64))->dtor();
    a1->f0x200_64 = (uint64_t)&g_1466c7158;
    v4 = (struct s_1452e2b10_0 *)a1->f0x278_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0x270_16);
    }
    a1->f0x278_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&a1->f0x200_64))->dtor();
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
