#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868ab0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/animation/animation_1418efad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61a70.h"
#include "americas/src/sub_story/game/camera/camera_142b6cf80.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146333ee0 *class_146333ee0::ctor_2(struct s_145868ab0_1 *a2, uint8_t a3)
{
    struct class_146333ee0 *self = this;
    void *v1;
    struct s_145868ab0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 560;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
    self->vt = ((struct class_146333ee0_vtbl *)((void *)&g_146333ee0));
    *(ptr_u *)v1 = (void *)&g_146334410;
    sub_141b61a70(((struct s_141b61a70_0 *)(((char *)((void *)self)) + 576)));
    self->f0x2d0_8 = a3;
    self->f0x2e4_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 724) = 0;
    v2 = (struct s_145868ab0_32 *)a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)self)) + 744) = *(uint128_u *)a2;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    *(v256_u *)(((char *)((void *)self)) + 772) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    self->f0x324_64 = 0xbf8000003f800000;
    self->f0x330_64 = 0;
    self->f0x350_64 = (uint64_t)&self->f0x360_32;
    self->f0x340_64 = 16;
    self->f0x360_32 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3e0_32 = 0;
    self->f0x420_32 = 0;
    self->f0x460_32 = 0;
    self->f0x4a0_32 = 0;
    self->f0x4e0_32 = 0;
    self->f0x520_32 = 0;
    self->f0x560_32 = 0;
    self->f0x5a0_32 = 0;
    self->f0x5e0_32 = 0;
    self->f0x620_32 = 0;
    self->f0x660_32 = 0;
    self->f0x6a0_32 = 0;
    self->f0x6e0_32 = 0;
    self->f0x720_32 = 0;
    self->f0x760_16 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1892) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1900) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 1908)), 15.0f);
    self->f0x798_16 = 0;
    self->f0x78c_64 = 0;
    self->f0x794_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1948) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1956) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 1964)), 15.0f);
    self->f0x7c4_64 = 0;
    self->f0x7cc_8 = 0;
    self->f0x7d0_32 = 0xffffffff;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2008)));
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x14a;
    if ((*(uint8_t *)&g_14a955039 & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 1024);
    }
    if ((*(uint8_t *)&g_14a9550b9 & 4) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 1024);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    return self;
}
