#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02bb0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/peds/peds_141d47750.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_14423ffe0.h"

struct class_1465b9aa0 *class_146646dd0::vf1()
{
    struct class_1465b9aa0 *v1;

    v1 = (struct class_1465b9aa0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9aa0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9aa0 *class_1465b9aa0::ctor(struct class_146646dd0 *a2)
{
    struct class_1465b9aa0 *self = this;
    struct s_145b02be0_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1465be650 *)((struct class_1465be650 *)self))->ctor(a2);
    self->vt = ((struct class_1465b9aa0_vtbl *)((void *)&g_1465b9aa0));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 128)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 160)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 192)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xe0_64))->ctor();
    self->f0xe0_64 = (uint64_t)&g_1466482b0;
    self->f0xf8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x100_64))->ctor();
    self->f0x100_64 = (uint64_t)&g_1466482b0;
    self->f0x118_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x120_64))->ctor();
    self->f0x120_64 = (uint64_t)&g_1466482b0;
    self->f0x138_32 = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 320)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 368)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 416)))->ctor();
    ((struct class_146641350 *)((struct class_146641350 *)((uint64_t)self + 464)))->ctor();
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x210_64))->ctor();
    self->f0x210_64 = (uint64_t)&g_146648c70;
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x260_64))->ctor();
    self->f0x260_64 = (uint64_t)&g_146648c70;
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x2b0_64))->ctor();
    self->f0x2b0_64 = (uint64_t)&g_146648c70;
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x300_64))->ctor();
    self->f0x300_64 = (uint64_t)&g_146648c70;
    self->f0x358_64 = (uint64_t)a2 + 56;
    self->f0x368_64 = 0;
    self->f0x378_64 = 0;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 896)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 924)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 952)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 980)));
    self->f0x3f0_32 = 0;
    self->f0x450_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    self->f0x458_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1116) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    self->f0x478_8 = self->f0x478_8 & 0xe0;
    self->vt->vf1(self, &local_24);
    self->f0x218_32 = local_24;
    self->vt->vf1(self, &local_28);
    self->f0x268_32 = local_28;
    self->vt->vf1(self, &local_2c);
    self->f0x2b8_32 = local_2c;
    self->f0x308_32 = 0xd10e6393;
    self->f0x258_32 = 0x3f800000;
    v1 = (struct s_145b02be0_32 *)self->f0x48_64;
    v2 = v1->f0x14_32;
    self->f0x250_32 = v2;
    v3 = v1->f0x18_32;
    self->f0x254_32 = v3;
    self->f0x2a8_32 = 0x3f800000;
    self->f0x2a0_32 = v2;
    self->f0x2a4_32 = v3;
    self->f0x2f8_32 = 0x3f800000;
    self->f0x2f0_f32 = f32_max_x86(v1->f0x14_f32, (float)(int64_t)(uint64_t)v1->f0x3c_32 * 0.001f);
    self->f0x2f4_32 = v3;
    v4 = v1->f0x34_32;
    self->f0x88_32 = v4;
    self->f0xa8_32 = v4;
    self->f0xc8_32 = v4;
    self->f0x128_32 = v4;
    self->f0x148_32 = v4;
    self->f0x178_32 = v4;
    self->f0x1a8_32 = v4;
    self->f0x1d8_32 = v4;
    self->f0x68_32 = v4;
    self->f0xe8_32 = v4;
    self->f0x108_32 = v4;
    return self;
}
