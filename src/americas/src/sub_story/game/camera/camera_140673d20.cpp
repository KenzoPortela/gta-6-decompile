#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140673d20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_140062da0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4900.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"

struct s_140673d20_16 *sub_140673d20(struct s_140673d20_0 *a1, struct s_140673d20_1 *a2)
{
    struct s_140673d20_16 *v1;

    a1->f0x210_64 = a2->f0x0_64;
    a1->f0x1d0_64 = a2->f0x8_64;
    v1 = (struct s_140673d20_16 *)sub_140673d60(((struct s_140055dd0_32 *)(a2->f0x10_64)), ((char *)((void *)a1)) + 120);
    v1->f0x6f0_64 = (uint64_t)a1;
    a1->f0x8_64 = (uint64_t)v1;
    return v1;
}

void *sub_140673d60(struct s_140673d60_0 *a1, void *a2)
{
    struct class_1466755d0 *v1;

    if (a1->f0x48_64 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1466755d0 *)sub_1401379f0(1816);
        ((struct class_1466755d0 *)(v1))->ctor(((uint64_t)(a2)), ((struct s_1400189b0_35 *)(a1)));
        sub_144ff22e0(((struct class_14633ce90 *)(v1)));
    }
    return (void *)v1;
}

struct class_1466755d0 *class_1466755d0::ctor(uint64_t a2, struct s_1400189b0_35 *a3)
{
    ((struct class_1466755b0 *)((struct class_1466755b0 *)this))->ctor();
    this->vt = ((struct class_1466755d0_vtbl *)((void *)&g_1466755d0));
    ((struct class_1466755b0 *)(this))->sub_144ea4900(a3);
    this->f0x6e0_64 = a2;
    return this;
}

struct class_1466755b0 *class_1466755b0::ctor()
{
    struct class_1466755b0 *self = this;
    void *v1;

    self->vt = ((struct class_1466755b0_vtbl *)((void *)&g_1466755b0));
    self->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->f0x20_64 = (uint64_t)&self->f0x28_32;
    self->f0x18_32 = 128;
    self->f0x28_32 = 0;
    self->f0x30_32 = 0;
    self->f0x38_32 = 0;
    self->f0x40_32 = 0;
    self->f0x48_32 = 0;
    self->f0x50_32 = 0;
    self->f0x58_32 = 0;
    self->f0x60_32 = 0;
    self->f0x68_32 = 0;
    self->f0x70_32 = 0;
    self->f0x78_32 = 0;
    self->f0x80_32 = 0;
    self->f0x88_32 = 0;
    self->f0x90_32 = 0;
    self->f0x98_32 = 0;
    self->f0xa0_32 = 0;
    self->f0xa8_32 = 0;
    self->f0xb0_32 = 0;
    self->f0xb8_32 = 0;
    self->f0xc0_32 = 0;
    self->f0xc8_32 = 0;
    self->f0xd0_32 = 0;
    self->f0xd8_32 = 0;
    self->f0xe0_32 = 0;
    self->f0xe8_32 = 0;
    self->f0xf0_32 = 0;
    self->f0xf8_32 = 0;
    self->f0x100_32 = 0;
    self->f0x108_32 = 0;
    self->f0x110_32 = 0;
    self->f0x118_32 = 0;
    self->f0x120_32 = 0;
    self->f0x128_32 = 0;
    self->f0x130_32 = 0;
    self->f0x138_32 = 0;
    self->f0x140_32 = 0;
    self->f0x148_32 = 0;
    self->f0x150_32 = 0;
    self->f0x158_32 = 0;
    self->f0x160_32 = 0;
    self->f0x168_32 = 0;
    self->f0x170_32 = 0;
    self->f0x178_32 = 0;
    self->f0x180_32 = 0;
    self->f0x188_32 = 0;
    self->f0x190_32 = 0;
    self->f0x198_32 = 0;
    self->f0x1a0_32 = 0;
    self->f0x1a8_32 = 0;
    self->f0x1b0_32 = 0;
    self->f0x1b8_32 = 0;
    self->f0x1c0_32 = 0;
    self->f0x1c8_32 = 0;
    self->f0x1d0_32 = 0;
    self->f0x1d8_32 = 0;
    self->f0x1e0_32 = 0;
    self->f0x1e8_32 = 0;
    self->f0x1f0_32 = 0;
    self->f0x1f8_32 = 0;
    self->f0x200_32 = 0;
    self->f0x208_32 = 0;
    self->f0x210_32 = 0;
    self->f0x218_32 = 0;
    self->f0x220_32 = 0;
    self->f0x228_32 = 0;
    self->f0x230_32 = 0;
    self->f0x238_32 = 0;
    self->f0x240_32 = 0;
    self->f0x248_32 = 0;
    self->f0x250_32 = 0;
    self->f0x258_32 = 0;
    self->f0x260_32 = 0;
    self->f0x268_32 = 0;
    self->f0x270_32 = 0;
    self->f0x278_32 = 0;
    self->f0x280_32 = 0;
    self->f0x288_32 = 0;
    self->f0x290_32 = 0;
    self->f0x298_32 = 0;
    self->f0x2a0_32 = 0;
    self->f0x2a8_32 = 0;
    self->f0x2b0_32 = 0;
    self->f0x2b8_32 = 0;
    self->f0x2c0_32 = 0;
    self->f0x2c8_32 = 0;
    self->f0x2d0_32 = 0;
    self->f0x2d8_32 = 0;
    self->f0x2e0_32 = 0;
    self->f0x2e8_32 = 0;
    self->f0x2f0_32 = 0;
    self->f0x2f8_32 = 0;
    self->f0x300_32 = 0;
    self->f0x308_32 = 0;
    self->f0x310_32 = 0;
    self->f0x318_32 = 0;
    self->f0x320_32 = 0;
    self->f0x328_32 = 0;
    self->f0x330_32 = 0;
    self->f0x338_32 = 0;
    self->f0x340_32 = 0;
    self->f0x348_32 = 0;
    self->f0x350_32 = 0;
    self->f0x358_32 = 0;
    self->f0x360_32 = 0;
    self->f0x368_32 = 0;
    self->f0x370_32 = 0;
    self->f0x378_32 = 0;
    self->f0x380_32 = 0;
    self->f0x388_32 = 0;
    self->f0x390_32 = 0;
    self->f0x398_32 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3a8_32 = 0;
    self->f0x3b0_32 = 0;
    self->f0x3b8_32 = 0;
    self->f0x3c0_32 = 0;
    self->f0x3c8_32 = 0;
    self->f0x3d0_32 = 0;
    self->f0x3d8_32 = 0;
    self->f0x3e0_32 = 0;
    self->f0x3e8_32 = 0;
    self->f0x3f0_32 = 0;
    self->f0x3f8_32 = 0;
    self->f0x400_32 = 0;
    self->f0x408_32 = 0;
    self->f0x410_32 = 0;
    self->f0x418_32 = 0;
    self->f0x420_32 = 0;
    self->f0x42c_32 = 0;
    v1 = ((char *)((void *)self)) + 1080;
    self->f0x430_64 = (uint64_t)v1;
    self->f0x428_32 = 128;
    memset(v1, 0, 512);
    self->f0x640_64 = 0;
    self->f0x638_64 = 0xffffffffffffffff;
    sub_1450c0ec0(((char *)((void *)self)) + 1608);
    sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)self)) + 1712)), 1);
    self->f0x710_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1772) = v256(0, 0, 0, 0);
    return self;
}
