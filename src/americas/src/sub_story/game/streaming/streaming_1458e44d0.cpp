#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e44d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/text/text_141bfd1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144249030.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b9fe0 *class_1466470a0::vf1()
{
    struct class_1465b9fe0 *v1;

    v1 = (struct class_1465b9fe0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9fe0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9fe0 *class_1465b9fe0::ctor(struct class_1466470a0 *a2)
{
    struct class_1465b9fe0 *self = this;
    void *v1, *v2;
    struct s_1458e4500_32 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_1458e4500_33 *v6;
    struct s_140c71100_0 *v9;
    uint128_t local_38;

    ((struct class_1465bec70 *)((struct class_1465bec70 *)self))->ctor(a2);
    self->vt = ((struct class_1465b9fe0_vtbl *)((void *)&g_1465b9fe0));
    self->f0x68_64 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 112)))->ctor();
    ((struct class_146641350 *)((struct class_146641350 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xd0_64))->ctor();
    self->f0xd0_64 = (uint64_t)&g_1466482b0;
    self->f0xe8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xf0_64))->ctor();
    self->f0xf0_64 = (uint64_t)&g_1466482b0;
    self->f0x108_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x110_64))->ctor();
    self->f0x110_64 = (uint64_t)&g_1466482b0;
    self->f0x128_32 = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 304)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 352)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x190_64))->ctor();
    self->f0x190_64 = (uint64_t)&g_1466482b0;
    self->f0x1a8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1b0_64))->ctor();
    self->f0x1b0_64 = (uint64_t)&g_1466482b0;
    self->f0x1c8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1d0_64))->ctor();
    self->f0x1d0_64 = (uint64_t)&g_1466482b0;
    self->f0x1e8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1f0_64))->ctor();
    self->f0x1f0_64 = (uint64_t)&g_1466482b0;
    self->f0x208_32 = 0;
    v1 = ((char *)((void *)self)) + 528;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)self)) + 544;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_140d9c1b0(((struct s_140001550_32 *)(((char *)((void *)self)) + 576)));
    *(uint64_u *)(((char *)((void *)self)) + 672) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 680) = 0x4880000046a8c000;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_32 = 0x40490fdb;
    self->f0x2c4_16 = 0;
    self->f0x2c6_8 = 0;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(a2->f0x38_64)));
    v3 = (struct s_1458e4500_32 *)self->f0x228_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_t *)v2 = local_38;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(a2->f0xa8_64)));
    v6 = (struct s_1458e4500_33 *)self->f0x238_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)self)) + 560) = local_38;
    v9 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v9, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(self->f0x48_64 + 136), 0, 1);
    return self;
}
