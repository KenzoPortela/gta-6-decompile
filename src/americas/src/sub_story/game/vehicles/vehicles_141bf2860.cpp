#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/audio/audio_1433b7070.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14665cbc0 *class_14665cbc0::ctor(uint64_t a2, uint32_t a3)
{
    struct class_14665cbc0 *self = this;
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14665cbc0_vtbl *)((void *)&g_14665cbc0));
    *(ptr_u *)v1 = (void *)&g_14665cff0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_64 = a2;
    self->f0x140_64 = 0;
    self->f0x148_32 = 0;
    self->f0x150_64 = 0;
    self->f0x138_64 = (uint64_t)&g_1466dff70;
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    self->f0x168_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)self)) + 364) = 0;
    self->f0x17c_64 = 0;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    self->f0x188_64 = (uint64_t)&self->f0x188_64;
    self->f0x190_32 = 0;
    self->f0x1a0_32 = 0;
    self->f0x1a4_8 = 0;
    self->f0x198_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 424) = *(uint128_u *)&g_14ab767a0;
    self->f0x1b8_64 = *(uint64_u *)&g_14ab767b0;
    self->f0x1c0_32 = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)self)) + 392)));
    self->f0x1c8_64 = 0;
    self->f0x1d0_32 = 0;
    self->f0x1d8_32 = a3;
    self->f0x1dc_8 = self->f0x1dc_8 & 0xe0;
    self->f0x1de_16 = 0xffff;
    self->f0x1e0_32 = 0;
    self->f0x1e4_32 = *(uint32_u *)&g_14a943788;
    *(uint128_u *)(((char *)((void *)self)) + 488) = 0;
    self->f0x1f8_64 = 0;
    self->f0x200_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 520) = 0;
    self->f0x218_64 = 0x1ffff;
    self->f0x220_8 = 0;
    self->f0x240_64 = 0;
    self->f0x24c_64 = 0x400000000;
    self->f0x224_64 = 0;
    self->f0x22c_16 = 0;
    self->f0x230_64 = 0;
    self->f0x238_16 = 0;
    sub_141942f50(((struct s_1414fb660_0 *)(((char *)((void *)self)) + 596)));
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 7;
    if (*(int8_t *)&g_14a955010 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 128);
    }
    if (*(int8_t *)&g_14a955090 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 128);
    }
    sub_1433b7070(self);
    self->f0xc4_32 = self->f0xc4_32 | 0x310;
    return self;
}
