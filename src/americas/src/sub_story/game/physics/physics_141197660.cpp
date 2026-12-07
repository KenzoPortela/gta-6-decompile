#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_1408afb40.h"
#include "americas/src/sub_story/game/system/system_1420c7d50.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465e2320 *class_1465e2320::ctor(uint8_t a2)
{
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2320_vtbl *)((void *)&g_1465e2320));
    this->f0x78_64 = 0;
    return this;
}

struct class_1465e22a0 *class_1465e22a0::ctor(uint8_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1465e22a0_vtbl *)((void *)&g_1465e22a0));
    this->f0x18_32 = 0x7f7fffff;
    this->f0x58_64 = 127;
    this->f0x50_64 = 0xffffffff00000000;
    this->f0x60_32 = 0;
    this->f0x6c_64 = 0x7f7fffff000003e8;
    this->f0x20_64 = 0;
    this->f0x75_8 = a2 & 0x7f;
    this->f0x76_8 = this->f0x76_8 & 0xfc;
    this->f0x74_8 = 0;
    return this;
}

uint64_t sub_141197710(void)
{
    struct class_1465e3840 *v1;

    if (*(uint64_u *)&g_149aaebb0 != 0) {
        return ((uint64_t)(sub_141197750()));
    }
    v1 = (struct class_1465e3840 *)sub_1407f2880(240);
    if (v1 != NULL) {
        ((struct class_1465e3840 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1463d1510 *sub_141197750(void)
{
    struct class_1463d1510 *v1;

    v1 = (struct class_1463d1510 *)sub_1407f2880(3536);
    if (v1 != NULL) {
        ((struct class_1463d1510 *)(v1))->ctor();
    }
    return v1;
}

uint64_t sub_141197780(void)
{
    struct class_1465e38c0 *v1;

    v1 = (struct class_1465e38c0 *)sub_1407f2880(1344);
    if (v1 != NULL) {
        ((struct class_1465e38c0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

uint64_t sub_1411977b0(void)
{
    struct class_1465e3740 *v1;

    v1 = (struct class_1465e3740 *)sub_1407f2880(2048);
    if (v1 != NULL) {
        ((struct class_1465e3740 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

uint64_t sub_1411977e0(void)
{
    struct class_1465e3a50 *v1;

    v1 = (struct class_1465e3a50 *)sub_1407f2880(1584);
    if (v1 != NULL) {
        ((struct class_1465e3a50 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1465e38c0 *class_1465e38c0::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(8);
    this->vt = ((struct class_1465e38c0_vtbl *)((void *)&g_1465e38c0));
    this->f0x100_64 = 0xffffffff00000000;
    sub_1408afb40(((struct s_1408afb40_0 *)(((char *)((void *)this)) + 192)));
    this->f0x130_64 = 256;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 272) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7f7fffff7f7fffff;
    return this;
}

struct class_1465e23a0 *class_1465e23a0::ctor(uint8_t a2)
{
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e23a0_vtbl *)((void *)&g_1465e23a0));
    this->f0xb8_32 = 0;
    return this;
}

struct class_1465e3740 *class_1465e3740::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(5);
    this->vt = ((struct class_1465e3740_vtbl *)((void *)&g_1465e3740));
    this->f0xe0_64 = 16;
    this->f0x3f0_64 = 256;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 192) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0x7f8_32 = 0;
    this->f0x7fd_8 = (this->f0x7fd_8 & 0xfc) | 2;
    return this;
}

struct class_1465e3a50 *class_1465e3a50::ctor()
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(10);
    this->vt = ((struct class_1465e3a50_vtbl *)((void *)&g_1465e3a50));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 224) = v4;
    this->f0xf0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 288) = v4;
    this->f0x130_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 352) = v4;
    this->f0x170_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 416) = v4;
    this->f0x1b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 480) = v4;
    this->f0x1f0_32 = 0;
    this->f0x220_64 = 256;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x628_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 512) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x62c_32 = 0;
    return this;
}

struct class_1463d1510 *class_1463d1510::ctor()
{
    struct class_1463d1510 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v51, *v52;
    struct s_141197b00_34 *v50;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;

    ((struct class_1465e3840 *)((struct class_1465e3840 *)self))->ctor();
    self->vt = ((struct class_1463d1510_vtbl *)((void *)&g_1463d1510));
    v1 = ((char *)((void *)self)) + 240;
    *(uint128_t *)v1 = 0;
    v2 = ((char *)((void *)self)) + 250;
    *(uint128_u *)v2 = 0;
    self->f0x10f_8 = self->f0x10f_8 & 0xc0;
    v3 = ((char *)((void *)self)) + 288;
    *(uint64_u *)v3 = 0x3f800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0;
    v4 = ((char *)((void *)self)) + 304;
    *(uint64_u *)v4 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    v5 = ((char *)((void *)self)) + 320;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x3f800000;
    v6 = ((char *)((void *)self)) + 336;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    self->f0x10e_8 = 12;
    v7 = ((char *)((void *)self)) + 368;
    *(uint128_t *)v7 = 0;
    v8 = ((char *)((void *)self)) + 378;
    *(uint128_u *)v8 = 0;
    self->f0x18f_8 = self->f0x18f_8 & 0xc0;
    v9 = ((char *)((void *)self)) + 416;
    *(uint64_u *)v9 = 0x3f800000;
    *(uint64_u *)(((char *)(v9)) + 8) = 0;
    v10 = ((char *)((void *)self)) + 432;
    *(uint64_u *)v10 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    v11 = ((char *)((void *)self)) + 448;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f800000;
    v12 = ((char *)((void *)self)) + 464;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    self->f0x18e_8 = 12;
    v13 = ((char *)((void *)self)) + 496;
    *(uint128_t *)v13 = 0;
    v14 = ((char *)((void *)self)) + 506;
    *(uint128_u *)v14 = 0;
    self->f0x20f_8 = self->f0x20f_8 & 0xc0;
    v15 = ((char *)((void *)self)) + 544;
    *(uint64_u *)v15 = 0x3f800000;
    *(uint64_u *)(((char *)(v15)) + 8) = 0;
    v16 = ((char *)((void *)self)) + 560;
    *(uint64_u *)v16 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v16)) + 8) = 0;
    v17 = ((char *)((void *)self)) + 576;
    *(uint64_u *)v17 = 0;
    *(uint64_u *)(((char *)(v17)) + 8) = 0x3f800000;
    v18 = ((char *)((void *)self)) + 592;
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    self->f0x20e_8 = 12;
    v19 = ((char *)((void *)self)) + 624;
    *(uint128_t *)v19 = 0;
    v20 = ((char *)((void *)self)) + 634;
    *(uint128_u *)v20 = 0;
    self->f0x28f_8 = self->f0x28f_8 & 0xc0;
    v21 = ((char *)((void *)self)) + 672;
    *(uint64_u *)v21 = 0x3f800000;
    *(uint64_u *)(((char *)(v21)) + 8) = 0;
    v22 = ((char *)((void *)self)) + 688;
    *(uint64_u *)v22 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v22)) + 8) = 0;
    v23 = ((char *)((void *)self)) + 704;
    *(uint64_u *)v23 = 0;
    *(uint64_u *)(((char *)(v23)) + 8) = 0x3f800000;
    v24 = ((char *)((void *)self)) + 720;
    *(v256_u *)v24 = v256(0, 0, 0, 0);
    self->f0x28e_8 = 12;
    v25 = ((char *)((void *)self)) + 762;
    *(uint128_u *)v25 = 0;
    v26 = ((char *)((void *)self)) + 752;
    *(uint128_t *)v26 = 0;
    self->f0x30f_8 = self->f0x30f_8 & 0xc0;
    v27 = ((char *)((void *)self)) + 800;
    *(uint64_u *)v27 = 0x3f800000;
    *(uint64_u *)(((char *)(v27)) + 8) = 0;
    v28 = ((char *)((void *)self)) + 816;
    *(uint64_u *)v28 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v28)) + 8) = 0;
    v29 = ((char *)((void *)self)) + 832;
    *(uint64_u *)v29 = 0;
    *(uint64_u *)(((char *)(v29)) + 8) = 0x3f800000;
    v30 = ((char *)((void *)self)) + 848;
    *(v256_u *)v30 = v256(0, 0, 0, 0);
    self->f0x30e_8 = 12;
    v31 = ((char *)((void *)self)) + 890;
    *(uint128_u *)v31 = 0;
    v32 = ((char *)((void *)self)) + 880;
    *(uint128_t *)v32 = 0;
    self->f0x38f_8 = self->f0x38f_8 & 0xc0;
    v33 = ((char *)((void *)self)) + 928;
    *(uint64_u *)v33 = 0x3f800000;
    *(uint64_u *)(((char *)(v33)) + 8) = 0;
    v34 = ((char *)((void *)self)) + 944;
    *(uint64_u *)v34 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v34)) + 8) = 0;
    v35 = ((char *)((void *)self)) + 960;
    *(uint64_u *)v35 = 0;
    *(uint64_u *)(((char *)(v35)) + 8) = 0x3f800000;
    v36 = ((char *)((void *)self)) + 976;
    *(v256_u *)v36 = v256(0, 0, 0, 0);
    self->f0x38e_8 = 12;
    v37 = ((char *)((void *)self)) + 1018;
    *(uint128_u *)v37 = 0;
    v38 = ((char *)((void *)self)) + 1008;
    *(uint128_t *)v38 = 0;
    self->f0x40f_8 = self->f0x40f_8 & 0xc0;
    v39 = ((char *)((void *)self)) + 1056;
    *(uint64_u *)v39 = 0x3f800000;
    *(uint64_u *)(((char *)(v39)) + 8) = 0;
    v40 = ((char *)((void *)self)) + 1072;
    *(uint64_u *)v40 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v40)) + 8) = 0;
    v41 = ((char *)((void *)self)) + 1088;
    *(uint64_u *)v41 = 0;
    *(uint64_u *)(((char *)(v41)) + 8) = 0x3f800000;
    v42 = ((char *)((void *)self)) + 1104;
    *(v256_u *)v42 = v256(0, 0, 0, 0);
    self->f0x40e_8 = 12;
    v43 = ((char *)((void *)self)) + 1146;
    *(uint128_u *)v43 = 0;
    v44 = ((char *)((void *)self)) + 1136;
    *(uint128_t *)v44 = 0;
    self->f0x48f_8 = self->f0x48f_8 & 0xc0;
    v45 = ((char *)((void *)self)) + 1184;
    *(uint64_u *)v45 = 0x3f800000;
    *(uint64_u *)(((char *)(v45)) + 8) = 0;
    v46 = ((char *)((void *)self)) + 1200;
    *(uint64_u *)v46 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v46)) + 8) = 0;
    v47 = ((char *)((void *)self)) + 1216;
    *(uint64_u *)v47 = 0;
    *(uint64_u *)(((char *)(v47)) + 8) = 0x3f800000;
    v48 = ((char *)((void *)self)) + 1232;
    *(v256_u *)v48 = v256(0, 0, 0, 0);
    self->f0x48e_8 = 12;
    *(uint128_u *)(((char *)((void *)self)) + 1274) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x50f_8 = self->f0x50f_8 & 0xc0;
    self->f0x5a0_32 = 0xffffffff;
    self->f0x5db_8 = 1;
    self->f0x5c0_32 = 13;
    *(uint128_t *)&self->f0x5b0_64 = 0;
    self->f0x5d7_32 = 0;
    *(uint128_u *)&self->f0x5c8_64 = 0;
    self->f0x50e_8 = 5;
    *(uint64_u *)(((char *)((void *)self)) + 1504) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1512) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1520) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1528) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1536) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1544) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1552) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1568) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1576) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1584) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1592) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1600) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1608) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1616) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1632) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1640) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1648) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1656) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1664) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1672) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1680) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1696) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1704) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1712) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1720) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1728) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1736) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1744) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1760) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1768) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1776) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1784) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1792) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1800) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1808) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1824) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1832) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1840) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1848) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1856) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1864) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1872) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1888) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1896) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1904) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1912) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1920) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1928) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1936) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1952) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1960) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1968) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1976) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1984) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1992) = 0x3f800000;
    self->f0x818_64 = 0;
    self->f0x860_64 = 0;
    self->f0x810_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2000) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 2080) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2088) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2096) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2104) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2112) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2128) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2192) = v256(0, 0, 0, 0);
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    ((struct class_14667b090 *)((struct class_14667b090 *)((uint64_t)self + 2224)))->ctor(&local_98);
    *(uint128_t *)(((char *)((void *)self)) + 2464) = 0;
    self->f0x9b0_64 = 0;
    self->f0x9b8_64 = 0x1ffffffff;
    self->f0x9c0_32 = 0;
    self->f0x9c4_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2504) = 0;
    self->f0x9d8_64 = 0;
    self->f0x9e0_64 = 0x1ffffffff;
    self->f0x9e8_32 = 0;
    self->f0x9ec_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2544) = 0;
    self->f0xa00_64 = 0;
    self->f0xa08_64 = 0x1ffffffff;
    self->f0xa10_32 = 0;
    self->f0xa14_8 = 0;
    self->f0xa28_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2584) = 0;
    self->f0xa30_64 = 0x1ffffffff;
    self->f0xa38_32 = 0;
    self->f0xa3c_8 = 0;
    self->f0xa50_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2624) = 0;
    self->f0xa58_64 = 0x1ffffffff;
    self->f0xa60_32 = 0;
    self->f0xa64_8 = 0;
    self->f0xa78_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2664) = 0;
    self->f0xa80_64 = 0x1ffffffff;
    self->f0xa88_32 = 0;
    self->f0xa8c_8 = 0;
    self->f0xaa0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2704) = 0;
    self->f0xaa8_64 = 0x1ffffffff;
    self->f0xab0_32 = 0;
    self->f0xab4_8 = 0;
    self->f0xac8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2744) = 0;
    self->f0xad0_64 = 0x1ffffffff;
    self->f0xad8_32 = 0;
    self->f0xadc_8 = 0;
    self->f0xae0_64 = 0xffffffff00000000;
    self->f0xaec_32 = 0;
    self->f0xae8_32 = 4;
    self->f0xb90_64 = 0;
    self->f0xb98_64 = 0xffffffff00000000;
    self->f0xba0_64 = 128;
    self->f0xdb4_8 = 0;
    self->f0xda8_64 = 0;
    self->f0xdb0_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = (void *)*(uint64_t __seg_gs *)0x58;
    local_b0 = (uint64_t)v36;
    local_a8 = (uint64_t)v42;
    v50 = ((struct s_140003fc0_33 *)(*(ptr_u *)v49));
    local_a0 = (uint64_t)v48;
    if (v50->f0x1448_64 == 0) {
        self->f0xdc0_8 = 0;
    }
    *(uint128_u *)v2 = 0;
    *(uint128_t *)v1 = 0;
    self->f0xdc1_32 = 0;
    self->f0x10f_8 = self->f0x10f_8 & 0xc0;
    *(uint64_u *)v3 = 0x3f800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0;
    *(uint64_u *)v4 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x3f800000;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    self->f0x10e_8 = 12;
    *(uint128_u *)v8 = 0;
    *(uint128_t *)v7 = 0;
    self->f0x18f_8 = self->f0x18f_8 & 0xc0;
    *(uint64_u *)v9 = 0x3f800000;
    *(uint64_u *)(((char *)(v9)) + 8) = 0;
    *(uint64_u *)v10 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v10)) + 8) = 0;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f800000;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    self->f0x18e_8 = 12;
    *(uint128_u *)v14 = 0;
    *(uint128_t *)v13 = 0;
    v51 = (void *)local_b0;
    v52 = (void *)local_a8;
    self->f0x20f_8 = self->f0x20f_8 & 0xc0;
    *(uint64_u *)v15 = 0x3f800000;
    *(uint64_u *)(((char *)(v15)) + 8) = 0;
    *(uint64_u *)v16 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v16)) + 8) = 0;
    *(uint64_u *)v17 = 0;
    *(uint64_u *)(((char *)(v17)) + 8) = 0x3f800000;
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    self->f0x20e_8 = 12;
    *(uint128_u *)v20 = 0;
    *(uint128_t *)v19 = 0;
    self->f0x28f_8 = self->f0x28f_8 & 0xc0;
    *(uint64_u *)v21 = 0x3f800000;
    *(uint64_u *)(((char *)(v21)) + 8) = 0;
    *(uint64_u *)v22 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v22)) + 8) = 0;
    *(uint64_u *)v23 = 0;
    *(uint64_u *)(((char *)(v23)) + 8) = 0x3f800000;
    *(v256_u *)v24 = v256(0, 0, 0, 0);
    self->f0x28e_8 = 12;
    *(uint128_u *)v25 = 0;
    *(uint128_t *)v26 = 0;
    self->f0x30f_8 = self->f0x30f_8 & 0xc0;
    *(uint64_u *)v27 = 0x3f800000;
    *(uint64_u *)(((char *)(v27)) + 8) = 0;
    *(uint64_u *)v28 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v28)) + 8) = 0;
    *(uint64_u *)v29 = 0;
    *(uint64_u *)(((char *)(v29)) + 8) = 0x3f800000;
    *(v256_u *)v30 = v256(0, 0, 0, 0);
    self->f0x30e_8 = 12;
    *(uint128_u *)v31 = 0;
    *(uint128_t *)v32 = 0;
    self->f0x38f_8 = self->f0x38f_8 & 0xc0;
    *(uint64_u *)v33 = 0x3f800000;
    *(uint64_u *)(((char *)(v33)) + 8) = 0;
    *(uint64_u *)v34 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v34)) + 8) = 0;
    *(uint64_u *)v35 = 0;
    *(uint64_u *)(((char *)(v35)) + 8) = 0x3f800000;
    *(v256_u *)v51 = v256(0, 0, 0, 0);
    self->f0x38e_8 = 12;
    *(uint128_u *)v37 = 0;
    *(uint128_t *)v38 = 0;
    self->f0x40f_8 = self->f0x40f_8 & 0xc0;
    *(uint64_u *)v39 = 0x3f800000;
    *(uint64_u *)(((char *)(v39)) + 8) = 0;
    *(uint64_u *)v40 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v40)) + 8) = 0;
    *(uint64_u *)v41 = 0;
    *(uint64_u *)(((char *)(v41)) + 8) = 0x3f800000;
    *(v256_u *)v52 = v256(0, 0, 0, 0);
    self->f0x40e_8 = 12;
    *(uint128_u *)v43 = 0;
    *(uint128_t *)v44 = 0;
    self->f0x48f_8 = self->f0x48f_8 & 0xc0;
    *(uint64_u *)v45 = 0x3f800000;
    *(uint64_u *)(((char *)(v45)) + 8) = 0;
    *(uint64_u *)v46 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v46)) + 8) = 0;
    *(uint64_u *)v47 = 0;
    *(uint64_u *)(((char *)(v47)) + 8) = 0x3f800000;
    *(v256_u *)local_a0 = v256(0, 0, 0, 0);
    self->f0x48e_8 = 12;
    self->f0x5c0_32 = 12;
    self->f0x5b8_32 = 128;
    self->f0x5b0_64 = (uint64_t)v1;
    self->f0x5d9_8 = 8;
    self->f0x5c8_64 = 0;
    self->f0x5d0_32 = 0;
    return self;
}
