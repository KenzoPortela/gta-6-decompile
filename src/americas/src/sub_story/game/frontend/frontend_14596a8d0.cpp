#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14596a8d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/frontend/frontend_141691420.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/stats/stats_141c86210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_1466308d0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14596a8d0_32 *v1;
    struct class_14662f2f0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f9d8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f9d0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662f2f0 *)sub_141c86210();
        if (v2 != NULL) {
            ((struct class_14662f2f0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f9d8)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f9d8)));
    return (uint64_t)v2;
}

struct class_14662f2f0 *class_14662f2f0::ctor(uint64_t a2)
{
    struct class_14662f2f0 *self = this;
    void *v1, *v2, *v3, *v4, *v6, *v7;
    uint8_t v5, v8;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_14662f2f0_vtbl *)((void *)&g_14662f2f0));
    self->f0x68_64 = 0;
    self->f0x70_64 = 0xffffffff00000000;
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    self->f0x88_64 = 0xffffffff00000000;
    self->f0x90_32 = 0;
    self->f0x98_64 = 0;
    self->f0xa0_64 = 0xffffffff00000000;
    self->f0xa8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 176) = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 264)));
    v1 = ((char *)((void *)self)) + 592;
    self->f0x120_32 = 0xffffffff;
    self->f0x124_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 304) = v256(0, 0, 0, 0);
    self->f0x150_32 = 0xffffffff;
    self->f0x154_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    self->f0x180_32 = 0xffffffff;
    self->f0x184_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 400) = v256(0, 0, 0, 0);
    self->f0x1b0_32 = 0xffffffff;
    self->f0x1b4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    self->f0x1e0_32 = 0xffffffff;
    self->f0x1e4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 496) = v256(0, 0, 0, 0);
    self->f0x220_32 = 0xffffffff;
    self->f0x224_8 = 0;
    v2 = ((char *)((void *)self)) + 560;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    self->f0x256_8 = self->f0x256_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    self->f0x220_32 = 0xffffffff;
    self->f0x224_8 = 0;
    v3 = ((char *)((void *)self)) + 656;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    self->f0x260_32 = 0xffffffff;
    self->f0x264_8 = 0;
    v4 = ((char *)((void *)self)) + 624;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    self->f0x296_8 = self->f0x296_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    self->f0x260_32 = 0xffffffff;
    self->f0x264_8 = 0;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 672)));
    self->f0x2b8_32 = 0;
    self->f0x2bc_16 = self->f0x2bc_16 | 0x7ff;
    v5 = (self->f0x2c6_8 & 0xe0) | 0xf;
    self->f0x2be_8 = (self->f0x2be_8 & 0xe0) | 0xf;
    self->f0x2c0_32 = 0;
    self->f0x2c4_16 = self->f0x2c4_16 | 0x7ff;
    self->f0x2c6_8 = v5;
    self->f0x2c8_32 = 0;
    self->f0x2cc_16 = self->f0x2cc_16 | 0x7ff;
    self->f0x2ce_8 = (self->f0x2ce_8 & 0xe0) | 0xf;
    self->f0x2d0_32 = 0;
    self->f0x2d4_16 = self->f0x2d4_16 | 0x7ff;
    self->f0x2d6_8 = (self->f0x2d6_8 & 0xe0) | 0xf;
    self->f0x2d8_32 = 0;
    self->f0x2dc_16 = self->f0x2dc_16 | 0x7ff;
    self->f0x2de_8 = (self->f0x2de_8 & 0xe0) | 0xf;
    self->f0x2e0_32 = 0;
    self->f0x2e4_16 = self->f0x2e4_16 | 0x7ff;
    self->f0x2e6_8 = (self->f0x2e6_8 & 0xe0) | 0xf;
    self->f0x2e8_32 = 0;
    self->f0x2ec_16 = self->f0x2ec_16 | 0x7ff;
    self->f0x2ee_8 = (self->f0x2ee_8 & 0xe0) | 0xf;
    self->f0x2f0_32 = 0;
    self->f0x2f4_16 = self->f0x2f4_16 | 0x7ff;
    self->f0x2f6_8 = (self->f0x2f6_8 & 0xe0) | 0xf;
    self->f0x2f8_32 = 0;
    self->f0x2fc_16 = self->f0x2fc_16 | 0x7ff;
    self->f0x2fe_8 = (self->f0x2fe_8 & 0xe0) | 0xf;
    sub_14596ad50(((struct s_14596ad50_0 *)(((char *)((void *)self)) + 784)));
    self->f0x3d0_32 = 0xffffffff;
    self->f0x3d4_8 = 0;
    v6 = ((char *)((void *)self)) + 1024;
    v7 = ((char *)((void *)self)) + 992;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    self->f0x406_8 = self->f0x406_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v6)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v6)), 0);
    self->f0x3d0_32 = 0xffffffff;
    self->f0x3d4_8 = 0;
    self->f0x410_32 = 0;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    self->f0x414_16 = self->f0x414_16 | 0x7ff;
    v8 = (self->f0x41e_8 & 0xe0) | 0xf;
    self->f0x416_8 = (self->f0x416_8 & 0xe0) | 0xf;
    self->f0x418_32 = 0;
    self->f0x41c_16 = self->f0x41c_16 | 0x7ff;
    self->f0x41e_8 = v8;
    self->f0x420_32 = 0;
    self->f0x424_16 = self->f0x424_16 | 0x7ff;
    self->f0x426_8 = (self->f0x426_8 & 0xe0) | 0xf;
    self->f0x428_32 = 0;
    self->f0x42c_16 = self->f0x42c_16 | 0x7ff;
    self->f0x42e_8 = (self->f0x42e_8 & 0xe0) | 0xf;
    self->f0x430_32 = 0;
    self->f0x434_16 = self->f0x434_16 | 0x7ff;
    self->f0x436_8 = (self->f0x436_8 & 0xe0) | 0xf;
    self->f0x43c_32 = 0;
    self->f0x440_16 = self->f0x440_16 | 0x7ff;
    self->f0x442_8 = (self->f0x442_8 & 0xe0) | 0xf;
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1092)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1192)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 1208)));
    self->f0x4e0_32 = 0;
    self->f0x4e4_16 = self->f0x4e4_16 | 0x7ff;
    self->f0x4e6_8 = (self->f0x4e6_8 & 0xe0) | 0xf;
    *(v256_u *)&self->f0x2b8_32 = v256(0, 0, 0, 0);
    return self;
}

struct s_14596ad50_0 *sub_14596ad50(struct s_14596ad50_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = ((char *)((void *)a1)) + 48;
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_8 = 0;
    v2 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a1->f0x36_8 = a1->f0x36_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_8 = 0;
    v3 = ((char *)((void *)a1)) + 112;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_8 = 0;
    v4 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    a1->f0x76_8 = a1->f0x76_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_8 = 0;
    v5 = ((char *)((void *)a1)) + 176;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    a1->f0x80_32 = 0xffffffff;
    a1->f0x84_8 = 0;
    v6 = ((char *)((void *)a1)) + 144;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    a1->f0xb6_8 = a1->f0xb6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
    a1->f0x80_32 = 0xffffffff;
    a1->f0x84_8 = 0;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    return a1;
}
