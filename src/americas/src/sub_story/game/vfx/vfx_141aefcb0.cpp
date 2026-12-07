#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aefcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abe780.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145834d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/vfx/vfx_145834dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145834e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145834eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145834f20.h"
#include "americas/src/sub_story/game/vfx/vfx_145834f90.h"
#include "americas/src/sub_story/game/vfx/vfx_1458350c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145835230.h"
#include "americas/src/sub_story/game/vfx/vfx_145835360.h"
#include "americas/src/sub_story/game/vfx/vfx_145835390.h"

struct class_146378490 *class_146378490::ctor()
{
    uint64_t v1, v2, v3, v5, v7, v10, v13, v17;
    void *v4, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v16;
    uint64_t local_50;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146378490_vtbl *)((void *)&g_146378490));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    sub_14525fbb0(((char *)((void *)this)) + 24);
    sub_1454f86a0(((struct s_140005030_32 *)(&local_50)), 0, 0);
    this->f0x18_64 = local_50;
    this->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v3 = 78;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(v256_u *)(((char *)(v4)) - 38) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v4)) - 6) = 0x1ffff;
        v3 = v3 + 40;
    } while (v3 != 1358);
    this->f0x528_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 1328) = 0;
    v5 = 1382;
    do {
        v6 = ((char *)((void *)this)) + v5;
        *(v256_u *)(((char *)(v6)) - 38) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v6)) - 6) = 0x1ffff;
        v5 = v5 + 40;
    } while (v5 != 2662);
    this->f0xa40_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 2632) = 0;
    v7 = 2686;
    do {
        v8 = ((char *)((void *)this)) + v7;
        *(v256_u *)(((char *)(v8)) - 38) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v8)) - 6) = 0x1ffff;
        v7 = v7 + 40;
    } while (v7 != 3966);
    this->f0xf58_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 3936) = 0;
    sub_145835390(((struct s_1406710d0_0 *)(((char *)((void *)this)) + 3952)));
    *(uint128_t *)(((char *)((void *)this)) + 4480) = 0;
    sub_145835230(((struct s_145835230_0 *)(((char *)((void *)this)) + 4496)));
    this->f0x144f_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5152) = 0;
    this->f0x1430_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5175) = 0;
    this->f0x1444_64 = 0;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)this + 5216)))->ctor_2();
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)this + 5600)))->ctor_2();
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)this + 5984)))->ctor_2();
    sub_141af03c0(((struct s_141af03c0_0 *)(((char *)((void *)this)) + 6368)));
    sub_1458350c0(((struct s_1458350c0_0 *)(((char *)((void *)this)) + 0x5500)));
    v9 = ((char *)((void *)this)) + 0x5610;
    *(uint128_t *)(((char *)((void *)this)) + 0x5580) = 0;
    this->f0x5590_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x55b8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x55a0) = v256(0, 0, 0, 0);
    this->f0x55d0_32 = 10;
    this->f0x5600_32 = 0;
    this->f0x5608_64 = 0;
    sub_145834e20(((struct s_145834e20_0 *)(v9)));
    this->f0x56e0_32 = *(uint32_u *)&g_14abbef40;
    this->f0x56e4_64 = 0xbf800000;
    sub_145834f90(((struct s_145834f90_0 *)(((char *)((void *)this)) + 0x56f0)));
    sub_145834f90(((struct s_145834f90_0 *)(((char *)((void *)this)) + 0x58d0)));
    sub_145834f90(((struct s_145834f90_0 *)(((char *)((void *)this)) + 0x5ab0)));
    this->f0x5c90_32 = 3;
    this->f0x5ca0_64 = 32;
    this->f0x5d28_32 = 0;
    this->f0x5d2c_32 = *(uint32_u *)&g_14abbef40;
    this->f0x5d30_32 = 0;
    v10 = sub_144fd53c0();
    v11 = ((char *)((void *)this)) + 0x5d40;
    this->f0x5d38_32 = (uint32_t)v10 + 0xdbf37bff;
    *(uint128_t *)v11 = 0;
    this->f0x5d50_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v11)), 0);
    v12 = ((char *)((void *)this)) + 0x5d58;
    *(uint128_u *)v12 = 0;
    this->f0x5d68_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v12)), 0);
    this->f0x5d78_64 = 0;
    this->f0x5d88_64 = 0;
    this->f0x5d90_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 0x5d94) = 0;
    this->f0x5da4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5da8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5dac_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5db0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5db4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5db8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5dbc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5dc0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v13 = sub_144fd53c0();
    v14 = ((char *)((void *)this)) + 0x5df0;
    this->f0x5dc4_32 = (uint32_t)v13 + 0xdbf37bff;
    this->f0x5dc8_32 = 0;
    this->f0x5dcc_8 = this->f0x5dcc_8 & 0xf8;
    this->f0x5dd0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x5dd4) = 0;
    this->f0x5de4_8 = 0;
    sub_14037d980(((struct s_14037d980_0 *)(v14)));
    this->f0x5e70_32 = 0;
    sub_141abe780(((struct s_14037d980_0 *)(v14)));
    v15 = ((char *)((void *)this)) + 0x5e80;
    this->f0x5e50_64 = 0x1ffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x5e60) = 0;
    this->f0x5e74_8 = this->f0x5e74_8 & 0xf0;
    *(uint128_t *)v15 = 0;
    this->f0x5e90_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v15)), 0);
    v16 = ((char *)((void *)this)) + 0x5e98;
    *(uint128_u *)v16 = 0;
    this->f0x5ea8_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v16)), 0);
    this->f0x5eb0_32 = 0xffffffff;
    this->f0x5eb4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5eb8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5ebc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5ec0_32 = 0x1000000;
    this->f0x5ed0_64 = 0;
    this->f0x5ed8_16 = 0;
    this->f0x5f04_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x5f14_32 = 0;
    this->f0x5f18_16 = 0;
    this->f0x5f1c_32 = 0;
    this->f0x5f08_64 = 0;
    this->f0x5f10_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)v1;
    if (v17 == 0) {
        this->f0x5f20_32 = 0;
    }
    this->f0x5f24_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)this)) + 0x5f28) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint64_u *)v1;
    }
    if (v17 == 0) {
        this->f0x5f38_32 = 0;
    }
    this->f0x5f3c_64 = 16;
    this->f0x5f84_64 = 0x800000000;
    this->f0x5f8c_32 = 0;
    sub_145834d50(((char *)((void *)this)) + 0x5fb0);
    sub_145834d50(((char *)((void *)this)) + 0x83c0);
    sub_145834d50(((char *)((void *)this)) + 0xa7d0);
    this->f0xcbe0_32 = 3;
    this->f0xcbf0_32 = 0;
    ((struct class_1463a4510 *)((struct class_1463a4510 *)((uint64_t)this + 0xcbf8)))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0xcc60_32 = 0;
    }
    this->f0xcc64_8 = this->f0xcc64_8 & 0xf0;
    *(uint128_u *)(((char *)((void *)this)) + 0xcc68) = 0;
    sub_145834dc0(((char *)((void *)this)) + 0xcc78);
    sub_145834e00(((struct s_140007210_32 *)(((char *)((void *)this)) + 0xcc90)));
    this->f0xccc8_16 = 0;
    this->f0xcccc_32 = 0;
    this->f0xccd0_16 = 255;
    sub_145834eb0(((struct s_145834eb0_0 *)(this)));
    sub_145834f20(((struct s_145834e20_0 *)(v9)));
    return this;
}

void sub_141af0350(void *a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(*(uint32_u *)a1, (uint32_t)v1) < 0x240c8400) {
        *(uint32_u *)a1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    }
    return;
}

struct s_141af0390_0 *sub_141af0390(struct s_141af0390_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x4_32 = 0;
    sub_1410695e0(((struct s_1404fbb70_58 *)(a1)));
    a1->f0x0_32 = a2;
    a1->f0xc_8 = a3;
    return a1;
}

struct s_141af03c0_0 *sub_141af03c0(struct s_141af03c0_0 *a1)
{
    uint64_t v1, v3;
    struct s_141af03c0_33 *v2;
    void *v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = ((struct s_140086070_2 *)(((char *)((void *)a1)) + 144));
    v3 = 0x3c00;
    do {
        *(uint64_u *)(((char *)((void *)v2)) - 112) = 0x1ffff0001ffff;
        *(uint32_u *)(((char *)((void *)v2)) - 104) = 0x1ffff;
        *(v256_u *)(((char *)((void *)v2)) - 68) = v256(0, 0, 0, 0);
        v4 = ((char *)((void *)v2)) - 100;
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) - 44) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)((void *)v2)) - 12) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)(((char *)((void *)v2)) - 8) = 0;
        *(uint8_t *)(((char *)((void *)v2)) - 6) = 0;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 23;
        *(uint128_u *)(((char *)((void *)v2)) + 12) = 0;
        v2->f0x1c_32 = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(((char *)((void *)v2)) + 32)));
        v2->f0x2c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        v2->f0x30_64 = 0;
        v2->f0x40_8 = v2->f0x40_8 & 0xf8;
        v2->f0x48_32 = 0xffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v1 == 0) {
            v2->f0x4c_64 = 0;
            v2->f0x54_32 = 0;
        }
        *(uint128_t *)(((char *)((void *)v2)) - 144) = 0;
        *(uint64_u *)(((char *)((void *)v2)) - 128) = 0;
        *(uint64_u *)(((char *)((void *)v2)) - 120) = 0xbf800000;
        *(uint64_u *)(((char *)((void *)v2)) - 112) = 0x1ffff0001ffff;
        sub_141620010(((struct s_140128cb0_0 *)(v4)));
        sub_14037d8d0(v2);
        *(uint64_u *)&v2->f0x48_32 = 0xffffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 80) = 0;
        v2 = ((struct s_140086070_2 *)(((char *)((void *)v2)) + 240));
        v3 = v3 - 240;
    } while (v3 != 0);
    a1->f0x3c08_32 = 0;
    a1->f0x3c00_64 = 0;
    a1->f0x3c10_32 = 0;
    a1->f0x3c14_8 = a1->f0x3c14_8 & 0xfc;
    sub_145835360(a1);
    return a1;
}
