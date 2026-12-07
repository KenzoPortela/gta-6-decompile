#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b6edb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/audio/audio_14415a800.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea8e0.h"
#include "americas/src/sub_story/game/peds/peds_145b2ec40.h"

struct class_1466dd8b0 *class_1466dd8b0::ctor(uint64_t a2, struct class_14666b770 *a3, uint64_t x1)
{
    struct class_1466dd8b0 *self = this;
    struct s_144b6edb0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    float v4, v7;
    uint64_t v10, v11;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466dd8b0_vtbl *)((void *)&g_1466dd8b0));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        self->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(v256_u *)(((char *)((void *)self)) + 333) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 304) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
    self->f0x180_32 = 0;
    self->f0x184_64 = 0x3e8f5c29;
    self->f0x18c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 413) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 464) = v256(0, 0, 0, 0);
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 528)));
    sub_145b2f4a0(((struct s_140f1b110_0 *)(((char *)((void *)self)) + 576)));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x2a0_64))->ctor();
    self->f0x2a0_64 = (uint64_t)&g_14666b770;
    *(uint128_t *)(((char *)((void *)self)) + 720) = 0;
    self->f0x2e0_32 = a3->f0x40_32;
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 768) = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v3 = a3->f0x80_32;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    self->f0x320_32 = v3;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x338_32 = a3->f0x98_32;
    *(uint128_t *)(((char *)((void *)self)) + 832) = 0;
    self->f0x350_32 = a3->f0xb0_32;
    self->f0x368_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 856) = 0;
    self->f0x36c_32 = a3->f0xcc_32;
    self->f0x370_32 = 0;
    self->f0x374_8 = 0;
    self->f0x388_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 888) = 0;
    self->f0x38c_32 = a3->f0xec_32;
    self->f0x390_32 = 0;
    self->f0x394_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 920) = 0;
    self->f0x3a8_8 = a3->f0x108_8;
    *(uint128_t *)(((char *)((void *)self)) + 944) = 0;
    self->f0x3c0_32 = a3->f0x120_32;
    *(uint128_u *)(((char *)((void *)self)) + 968) = 0;
    self->f0x3d8_8 = a3->f0x138_8;
    *(uint128_t *)(((char *)((void *)self)) + 992) = 0;
    self->f0x3f0_8 = a3->f0x150_8;
    *(uint128_u *)(((char *)((void *)self)) + 1016) = 0;
    self->f0x408_8 = a3->f0x168_8;
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    self->f0x420_8 = a3->f0x180_8;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x438_8 = a3->f0x198_8;
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    self->f0x450_8 = a3->f0x1b0_8;
    *(uint128_u *)(((char *)((void *)self)) + 1112) = 0;
    self->f0x468_8 = a3->f0x1c8_8;
    *(uint128_t *)(((char *)((void *)self)) + 1136) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1152) = *(uint128_t *)(((char *)((void *)a3)) + 480);
    self->f0x4a0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x4a4_32 = a3->f0x204_32;
    self->f0x4a8_32 = 0;
    self->f0x4ac_8 = 0;
    self->f0x4d8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1208) = v256(0, 0, 0, 0);
    self->f0x4b0_64 = (uint64_t)&g_1461f6010;
    self->f0x4f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1248) = 0;
    self->f0x4fc_8 = 0;
    self->f0x510_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1280) = 0;
    self->f0x51c_8 = 0;
    self->f0x530_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1312) = 0;
    self->f0x53c_8 = 0;
    self->f0x550_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1344) = 0;
    self->f0x55c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1376) = 0;
    self->f0x570_32 = 0;
    self->f0x57c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1408) = 0;
    self->f0x590_32 = 0;
    self->f0x594_64 = 0x3f000000;
    self->f0x59c_32 = 0;
    self->f0x4f4_64 = 0xbf800000;
    self->f0x514_64 = 0xbf800000;
    self->f0x534_64 = 0x40c90fdb;
    self->f0x554_64 = 0xbf800000;
    self->f0x574_64 = 0xbf800000;
    v4 = *(float_u *)&g_14aaf3f98;
    v5 = *(uint32_u *)&g_14aaf3fa0;
    v6 = *(uint32_u *)&g_14aaf3fa4;
    if ((((v6 | v5) == 0) & (!f32_lessgreater(0.0f, v4) & !f32_unordered(0.0f, v4))) != 1) {
        if ((uint64_t)self == 0x14aaf3a08) goto L_b10;
        v7 = *(float_u *)&g_14aaf3f9c;
        v8 = v6;
        v9 = v5;
    } else {
        if ((uint64_t)self == 0x14aaf3a08) goto L_b10;
        v7 = *(float_u *)&g_14aaf3f9c;
        if (f32_lessgreater(v7, 0.5f)) {
            v8 = 0;
            v9 = 0;
        } else {
            if (!f32_unordered(v7, 0.5f)) goto L_b10;
            v8 = 0;
            v9 = 0;
        }
    }
    self->f0x590_f32 = v4;
    self->f0x594_f32 = v7;
    self->f0x59c_32 = v8;
    self->f0x598_32 = v9;
L_b10:
    sub_1411f5de0(((struct s_1402b1050_0 *)(((char *)((void *)self)) + 1440)));
    sub_1456ea8e0(((struct s_1403785b0_1 *)(((char *)((void *)self)) + 1472)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(((char *)((void *)self)) + 1504)));
    sub_14415a800(((struct s_14003aff0_32 *)(((char *)((void *)self)) + 1536)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1632)))->ctor_5();
    *(uint64_u *)(((char *)((void *)self)) + 1776) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 1784) = 0xbf800000;
    self->f0x700_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1800) = 0;
    self->f0x718_64 = 0x1ffff;
    self->f0x728_32 = 0;
    sub_144b6f2c0(self);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xde;
    if ((*(uint8_t *)&g_14a95502b & 0x40) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a955028, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 0x40) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a9550a8, 0x40000000);
    }
    return self;
}

void sub_144b6f2c0(struct class_1466dd8b0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144b6f2c0_32 *v4;
    uint128_t local_18;

    a1->f0x1f0_16 = 1;
    a1->f0x1f2_8 = 0;
    a1->f0x184_32 = 0x3e8f5c29;
    v1 = ((char *)((void *)a1)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)v1 = 0;
    }
    a1->f0x298_32 = 1;
    a1->f0x1f4_64 = 0xffffffffffffffff;
    a1->f0x1fc_32 = 0xbf800000;
    a1->f0x202_8 = 0;
    a1->f0x200_16 = 0;
    local_18 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 464, &local_18);
    v2 = a1->f0x718_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) {
                a1->f0x718_32 = 0x1ffff;
            }
        }
    }
    a1->f0x704_8 = 0;
    a1->f0x720_64 = 0;
    a1->f0x72c_64 = 0;
    a1->f0x734_16 = 0;
    a1->f0x164_32 = 0x40a00000;
    a1->f0x204_64 = 0;
    return;
}
