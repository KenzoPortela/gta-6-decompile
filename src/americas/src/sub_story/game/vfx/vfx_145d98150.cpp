#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d98150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"

struct class_146516590 *class_146516590::ctor(struct s_1400016d0_33 *a2, struct s_140001830_35 *a3)
{
    void *v1;
    uint128_t v2, v3, v5;
    uint64_t v4, v10, v11;
    uint32_t v6, v9;
    uint8_t v7;
    struct s_145d98150_32 *v8;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146516590_vtbl *)((void *)&g_146516590));
    *(ptr_u *)v1 = (void *)&g_1465169b0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x120_32 = 0;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 304) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_8 = 0;
    this->f0x160_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_8 = 0;
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_8 = 0;
    this->f0x1e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = v5;
    this->f0x210_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x220_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_8 = 0;
    this->f0x2a0_32 = 6;
    this->f0x260_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_8 = 0;
    this->f0x2b0_32 = 0x1ffff;
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0x2b0_32 = v6;
    *(uint128_u *)(((char *)((void *)this)) + 696) = *(uint128_u *)a3;
    this->f0x2c8_64 = a3->f0x10_64;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 732) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    this->f0x2f8_8 = this->f0x2f8_8 & 0xe0;
    this->f0x2fa_16 = 0xffff;
    this->f0x300_32 = 5;
    this->f0x310_64 = 0;
    this->f0x318_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x308_64 = (uint64_t)&g_1466dff70;
    sub_141942f50(((struct s_1414fb660_0 *)(((char *)((void *)this)) + 816)));
    this->f0x340_8 = 0;
    this->f0x344_64 = 0;
    this->f0x34c_16 = 0;
    this->f0x350_64 = 0;
    this->f0x358_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x368_32 = 32;
    this->f0x3f0_64 = 32;
    this->f0x5f8_32 = 3;
    this->f0x5fc_8 = 0;
    this->f0x600_64 = 4;
    this->f0x618_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x69;
    if ((*(uint8_t *)&g_14a95501d & 2) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a955018, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x20000000000) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a955098, 0x20000000000);
    }
    return this;
}
