#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141626880.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/frontend/frontend_1413913f0.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

struct s_141626880_16 *class_14662ba70::vf29()
{
    void *v1, *v10, *v11, *v13, *v15, *v16;
    struct s_141626880_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v19, v20, v22, v24, v26, v28, v30, v32;
    bool v7;
    uint32_t v8;
    int32_t v12;
    struct s_141626880_33 *v14;
    struct s_141626880_16 *v17;
    struct s_141626880_34 *v18, *v23, *v27, *v31;
    float v21, v25, v29, v33;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)((void *)this)) + 128;
    sub_140891d20(((struct s_140223560_0 *)(v1)), 0.01f, 0.002f, 1);
    sub_1450c3c60(((struct s_140223560_0 *)(v1)), 0.0);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e8a8));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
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
            ((struct class_14662bb90 *)((struct class_14662bb90 *)v11))->ctor_2(this, 0);
            v12 = this->f0x78_32;
            this->f0x78_32 = v12 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v12 << 3) + 104) = v11;
            this->vt->vf1(this);
            v13 = ((char *)((void *)this)) + 152;
            v14 = ((struct s_141626880_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            sub_144dd3330(((void *)(v14->f0x134_32)), &local_24);
            sub_144f86e10(((struct s_140004c80_0 *)(v13)), local_24);
            v15 = ((char *)((void *)this)) + 208;
            sub_144dd3330(((void *)(v14->f0x138_32)), &local_28);
            sub_144f86e10(((struct s_140004c80_0 *)(v15)), local_28);
            v16 = ((char *)((void *)this)) + 264;
            sub_144dd3330(((void *)(v14->f0x15c_32)), &local_2c);
            sub_144f86e10(((struct s_140004c80_0 *)(v16)), local_2c);
            v17 = (struct s_141626880_16 *)this->f0x48_64;
            v17->f0x1e_16 = v17->f0x1e_16 | 0x200;
            v18 = (struct s_141626880_34 *)this->f0x40_64;
            if (v18->f0xa2_16 == 0xffff) {
                return v17;
            }
            v19 = *(uint64_u *)&g_14ab7ef38;
            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v20;
            v21 = (float)(int32_t)(((uint32_t)v20 & 0x7fffffff) % 129);
            sub_144ebeeb0(v18, 0x1c0db634, v21);
            v22 = *(uint64_u *)&g_14ab7ef38;
            v23 = (struct s_141626880_34 *)this->f0x40_64;
            v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v24;
            v25 = (float)(int32_t)(((uint32_t)v24 & 0x7fffffff) % 129);
            sub_144ebeeb0(v23, 0x266c9547, v25);
            v26 = *(uint64_u *)&g_14ab7ef38;
            v27 = (struct s_141626880_34 *)this->f0x40_64;
            v28 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v28;
            v29 = (float)(int32_t)(((uint32_t)v28 & 0x7fffffff) % 129);
            sub_144ebeeb0(v27, 0x56d2d389, v29);
            v30 = *(uint64_u *)&g_14ab7ef38;
            v31 = (struct s_141626880_34 *)this->f0x40_64;
            v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v32;
            v33 = (float)(int32_t)(((uint32_t)v32 & 0x7fffffff) % 129);
            return ((struct s_141626880_16 *)(sub_144ebeeb0(v31, 0xc64dbf25, v33)));
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void class_14662ba70::vf1()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_141626b80(((struct s_141626b80_0 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_141626b80(struct s_141626b80_0 *a1)
{
    sub_141626d20(((struct s_140835770_34 *)(a1)), 3);
    a1->f0x1e8_32 = 0;
    a1->f0x4b2_8 = 0;
    a1->f0x26c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    a1->f0x220_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 572) = 0;
    a1->f0x24c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1132) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1144) = 0;
    a1->f0x48c_64 = 0x3f800000;
    a1->f0x4a8_32 = 0;
    a1->f0x26e_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 592) = 0;
    a1->f0x268_32 = 0;
    a1->f0x4b4_32 = 0;
    a1->f0x4b8_8 = 0;
    a1->f0x234_64 = 0x3f8000003f800000;
    a1->f0x261_8 = 0;
    a1->f0x260_8 = 0;
    a1->f0x22c_32 = 0;
    a1->f0x224_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1184) = 0x3f8000003f800000;
    a1->f0x4b0_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16) + 204) == 2) {
        a1->f0x1e8_32 = 1;
        a1->f0x48c_32 = 0;
        a1->f0x234_32 = 0;
    }
    a1->f0x538_32 = 2;
    a1->f0x554_64 = 0xbf80000000000000;
    a1->f0x55c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1380) = 0;
    a1->f0x579_16 = 257;
    a1->f0x26d_8 = 0;
    a1->f0x575_32 = 0;
    a1->f0x57c_8 = 0;
    a1->f0x550_32 = 3;
    a1->f0x574_8 = 0;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 1340)), 0.05f, 0.1f, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 1024)), 0.0005f, 0.0005f, 1); return;
}

void sub_141626d20(struct s_141626d20_0 *a1, uint64_t a2)
{
    void *v1;

    if (a1->f0x18_32 != (uint32_t)a2) {
        if ((uint32_t)a2 == 3) {
            v1 = (void *)sub_1452cda10(((void *)(*(uint64_u *)(a1->f0x10_64 + 64))));
            VCALL(v1, 7)(v1, 4, 0);
            a2 = (uint32_t)a2;
        }
        a1->f0x18_32 = a2;
    }
    return;
}

struct class_14662bb90 *class_14662bb90::ctor_2(struct class_14662ba70 *a2, uint8_t a3)
{
    struct class_14662bb90 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v19;
    uint8_t v14;
    uint32_t v15, v16, v18;
    struct s_141626d70_34 *v17;
    uint64_t v20, v21;
    struct class_14662ba70 *v22;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = ((char *)((void *)self)) + 28;
    local_99 = a3;
    self->vt = ((struct class_14662bb90_vtbl *)((void *)&g_14662bb90));
    self->f0x10_64 = (uint64_t)a2;
    self->f0x18_32 = 3;
    sub_141627310(((struct s_1416272e0_0 *)(v1)));
    *(uint128_t *)(((char *)((void *)self)) + 224) = 0;
    sub_1414e4e20(((struct s_140838910_0 *)(((char *)((void *)self)) + 240)));
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1de_8 = self->f0x1de_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 472)), 0);
    self->f0x1e6_8 = self->f0x1e6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 480)), 0);
    v2 = ((char *)((void *)self)) + 640;
    self->f0x1f8_64 = (uint64_t)self + 512;
    self->f0x1f0_64 = 2;
    self->f0x264_32 = 0;
    local_60 = (uint64_t)v2;
    sub_14097abc0(((struct s_14097abc0_0 *)(v2)));
    v3 = ((char *)((void *)self)) + 752;
    self->f0x2e0_32 = 0;
    local_68 = (uint64_t)v3;
    sub_14097abc0(((struct s_14097abc0_0 *)(v3)));
    v4 = ((char *)((void *)self)) + 904;
    self->f0x350_32 = 0;
    local_70 = (uint64_t)v4;
    sub_140891d40(((struct s_140223560_0 *)(v4)));
    v5 = ((char *)((void *)self)) + 924;
    sub_140891d40(((struct s_140223560_0 *)(v5)));
    v6 = ((char *)((void *)self)) + 944;
    sub_140891d40(((struct s_140223560_0 *)(v6)));
    v7 = ((char *)((void *)self)) + 964;
    local_88 = (uint64_t)v7;
    sub_140891d40(((struct s_140223560_0 *)(v7)));
    v8 = ((char *)((void *)self)) + 984;
    local_98 = (uint64_t)v8;
    sub_140891d40(((struct s_140223560_0 *)(v8)));
    v9 = ((char *)((void *)self)) + 1004;
    local_80 = (uint64_t)v9;
    sub_140891d40(((struct s_140223560_0 *)(v9)));
    v10 = ((char *)((void *)self)) + 1024;
    local_78 = (uint64_t)v10;
    sub_140891d40(((struct s_140223560_0 *)(v10)));
    v11 = ((char *)((void *)self)) + 1044;
    local_90 = (uint64_t)v11;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v11)));
    v12 = ((char *)((void *)self)) + 1060;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v12)));
    v13 = ((char *)((void *)self)) + 1076;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v13)));
    self->f0x44a_8 = self->f0x44a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 1092)), 0);
    self->f0x452_8 = self->f0x452_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 1100)), 0);
    self->f0x45a_8 = self->f0x45a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 1108)), 0);
    self->f0x462_8 = self->f0x462_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 1116)), 0);
    self->f0x46a_8 = self->f0x46a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 1124)), 0);
    *(uint128_u *)(((char *)((void *)self)) + 1144) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1132) = 0;
    self->f0x488_64 = 0x3f800000;
    self->f0x490_64 = 0;
    self->f0x498_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1180) = 0;
    self->f0x4ac_32 = 0;
    self->f0x4b0_8 = 1;
    self->f0x4b1_8 = a3;
    self->f0x4b2_64 = 0;
    self->f0x4bc_64 = 2;
    self->f0x4cc_64 = 2;
    self->f0x500_32 = 0;
    self->f0x504_16 = self->f0x504_16 | 0x7ff;
    self->f0x506_8 = (self->f0x506_8 & 0xe0) | 0xf;
    self->f0x508_32 = 0;
    self->f0x50c_16 = self->f0x50c_16 | 0x7ff;
    v14 = (self->f0x516_8 & 0xe0) | 0xf;
    self->f0x50e_8 = (self->f0x50e_8 & 0xe0) | 0xf;
    self->f0x510_32 = 0;
    self->f0x514_16 = self->f0x514_16 | 0x7ff;
    self->f0x516_8 = v14;
    self->f0x518_32 = 0;
    self->f0x51c_16 = self->f0x51c_16 | 0x7ff;
    self->f0x51e_8 = (self->f0x51e_8 & 0xe0) | 0xf;
    self->f0x520_32 = 0;
    self->f0x524_16 = self->f0x524_16 | 0x7ff;
    self->f0x526_8 = (self->f0x526_8 & 0xe0) | 0xf;
    self->f0x528_32 = 0;
    self->f0x52c_16 = self->f0x52c_16 | 0x7ff;
    self->f0x52e_8 = (self->f0x52e_8 & 0xe0) | 0xf;
    self->f0x530_32 = 0;
    self->f0x534_16 = self->f0x534_16 | 0x7ff;
    self->f0x536_8 = (self->f0x536_8 & 0xe0) | 0xf;
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1340)));
    self->f0x380_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 864) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x500_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1248) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x510_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1368) = v256(0, 0, 0, 0);
    self->f0x575_64 = 0;
    sub_140891d20(((struct s_140223560_0 *)(v5)), 0.001f * *(float_u *)(g_149e2e6d8 + ((uint64_t)*(uint8_t *)&g_149e2e6e4 << 2)), 0.001f * *(float_u *)(g_149e2e6c8 + ((uint64_t)*(uint8_t *)&g_149e2e6d4 << 2)), 1);
    sub_140891d20(((struct s_140223560_0 *)(v6)), 0.001f * *(float_u *)(g_149e2e6f8 + ((uint64_t)*(uint8_t *)&g_149e2e704 << 2)), 0.001f * *(float_u *)(g_149e2e6e8 + ((uint64_t)*(uint8_t *)&g_149e2e6f4 << 2)), 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v12)), 0.01f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v13)), 0.01f, 1);
    sub_140891d20(((struct s_140223560_0 *)(v8)), 0.00066666666f, 0.0004f, 1);
    sub_140891d20(((struct s_140223560_0 *)(v7)), 0.01f, 0.005f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v11)), 0.0025f, 1);
    sub_140891d20(((struct s_140223560_0 *)(v4)), 0.010000001f, 0.002f, 1);
    sub_140891d20(((struct s_140223560_0 *)(v9)), 1.0f, 0.2f, 0);
    sub_140891d20(((struct s_140223560_0 *)(v10)), 0.0005f, 0.0005f, 1);
    v15 = *(uint16_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(self->f0x10_64 + 64)))) + 248);
    self->f0x488_f32 = (float)(int32_t)(150 - (uint32_t)(uint16_t)(v15 - (((v15 >> 2) * 0x6d3b) >> 21) * 300));
    v16 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(self->f0x10_64 + 64)))) + 156);
    v17 = (struct s_141626d70_34 *)sub_145056860(v16);
    if (v17 != NULL) {
        sub_1416272e0(((struct s_1416272e0_0 *)(v1)), v17->f0xe4_32);
        v18 = v17->f0xe4_32;
        if (v18 != 0) {
            v19 = (void *)v17->f0x38_64;
            v20 = 0;
            do {
                v21 = v20 + 1;
                *(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint8_t)v20 << 2)) = *(uint32_u *)(((char *)(v19)) + (v20 << 2));
                v20 = v21;
            } while (v18 != v20);
        }
    }
    v22 = (struct class_14662ba70 *)self->f0x10_64;
    sub_14097ad70(((struct class_1465fb480 *)(v22->f0x40_64)), ((struct s_140622c80_34 *)(*(uint64_u *)(v22->f0x48_64 + 16))), ((struct s_1401a8010_52 *)(v2)), ((struct s_1401a8010_52 *)(v3)));
    self->f0x4af_8 = 1;
    return self;
}

void sub_1416272e0(struct s_1416272e0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint32_t)(a2 - 1) < 15 ? (uint32_t)a2 : 15;
    a1->f0x5a_8 = v1;
    sub_1416273d0(((struct s_1416273d0_0 *)(a1)), v1);
    a1->f0xb8_8 = 1;
    return;
}

struct s_141627310_0 *sub_141627310(struct s_141627310_0 *a1)
{
    a1->f0x58_16 = 0;
    a1->f0x5a_8 = 0;
    a1->f0x94_32 = 0xbf800000;
    a1->f0xc1_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 92) = 0x42480000461c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 100) = 0x3f80000000000000;
    a1->f0xbb_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 108) = v256(0, 0, 0, 0);
    a1->f0x8c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x4120000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x40a0000041a00000;
    a1->f0x50_64 = 0x10001447a0000;
    a1->f0xbf_16 = 0;
    a1->f0xac_64 = 0x40c0000000000000;
    a1->f0xb4_64 = 0x40c00000;
    *(uint64_u *)(((char *)((void *)a1)) + 156) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 164) = 0x3f800000;
    sub_1416272e0(a1, 7);
    return a1;
}

void sub_1416273d0(struct s_1416273d0_0 *a1, int32_t a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v12;
    uint128_t v7, v11, v13;
    uint64_t v8, v9;
    int32_t v10;

    a1->f0x0_32 = 0xc0555555;
    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 2);
    *(uint32_u *)v1 = 0x3f666666;
    if (a2 == 1) {
        return;
    }
    a1->f0x4_32 = 0x40555555;
    if (a1->f0xc0_8 == 1) {
        a1->f0x4_32 = 0x3fd55555;
        v2 = 1.6666666f;
    } else {
        v2 = 3.3333333f;
    }
    if (a1->f0xbf_8 == 1) {
        v3 = v2 * 0.5f;
        a1->f0x4_f32 = v3;
        v2 = v3;
    }
    if (a2 != 2) {
        v4 = (float)a2;
        v5 = 1.0f / (float)(a2 - 1);
        v6 = v2 * as_f32((uint32_t)as_u128(powf(1.1f, f32_fma(v4, 0.5f, -0.5f) * (2.0f - v4))));
        v7 = powf(v6, v5);
        if (a2 >= 2) {
            v8 = (uint32_t)(a2 + 1);
            v9 = 2;
            v10 = a2 - 2;
            do {
                v11 = powf(v7, v4 - (float)(int32_t)v9);
                v12 = (float)v10;
                v13 = powf(1.1f, 0.5f * v12 * (-1.0f + v12));
                *(float_u *)(((char *)((void *)a1)) + (v9 << 2)) = as_f32((uint32_t)v11) * as_f32((uint32_t)v13) * *(float_u *)v1;
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v8 != v9);
        }
    }
    return;
}
