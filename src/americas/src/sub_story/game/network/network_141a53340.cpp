#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/network/network_141a537b0.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2870.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146517f10 *class_146517f10::ctor(struct s_1400016d0_33 *a2)
{
    struct class_146517f10 *self = this;
    uint64_t v1, v2, v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_146517f10_vtbl *)((void *)&g_146517f10));
    self->f0x100_32 = 0x40400000;
    self->f0x134_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    self->f0x130_16 = 0;
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)self)) + 312)));
    self->f0x180_16 = 0;
    self->f0x188_64 = 0;
    sub_141a537b0(((struct class_1466e16d8 *)(((char *)((void *)self)) + 400)));
    self->f0x1a8_64 = 0;
    self->f0x1b0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 432);
    }
    *(uint128_u *)(((char *)((void *)self)) + 440) = 0;
    self->f0x1c8_32 = 0xffffffff;
    self->f0x1cc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    self->f0x1e0_64 = 0;
    self->f0x1e8_64 = 0xffffffffffffffff;
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)self)) + 496)));
    *(uint128_t *)(((char *)((void *)self)) + 656) = 0;
    self->f0x2a0_32 = 0xbf800000;
    self->f0x2a8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x2b0_32 = 0;
    }
    self->f0x2b4_32 = 0;
    self->f0x2b8_8 = 0;
    self->f0x300_8 = 0;
    self->f0x304_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
    self->f0x2e0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x304_32 = 0;
    }
    self->f0x308_64 = 0;
    self->f0x310_32 = 0x1ffff;
    self->f0x314_16 = 0;
    self->f0x318_64 = 0;
    self->f0x320_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 817) = 0;
    self->f0x344_64 = 0x40a0000041c80000;
    self->f0x34c_64 = 0;
    self->f0x354_32 = 0xffffffff;
    self->f0x35f_32 = 0;
    self->f0x358_64 = 0;
    self->f0x364_32 = 0x41200000;
    self->f0x36f_32 = 0;
    self->f0x368_64 = 0;
    self->f0x374_32 = 0xffffffff;
    self->f0x378_8 = 0;
    self->f0x37c_32 = 0;
    self->f0x380_8 = 0;
    self->f0x384_32 = 0;
    self->f0x38c_64 = 0;
    self->f0x394_64 = 0xffffffffffffffff;
    self->f0x3a0_64 = 0;
    self->f0x3b0_64 = 0x1ffff0001ffff;
    self->f0x3d0_32 = 0x3f800000;
    self->f0x3fe_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 992) = v256(0, 0, 0, 0);
    self->f0x408_32 = 0xffffffff;
    self->f0x428_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    self->f0x41e_64 = 0;
    self->f0x430_8 = 1;
    *(uint128_t *)(((char *)((void *)self)) + 1104) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1080) = 0;
    self->f0x460_64 = 0x1ffff0001ffff;
    self->f0x480_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 1168) = v256(0, 0, 0, 0);
    self->f0x4ae_64 = 0;
    self->f0x4b8_32 = 0xffffffff;
    self->f0x4d8_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4ce_64 = 0;
    self->f0x4e0_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 1256) = 0;
    self->f0x510_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1280) = 0;
    self->f0x514_32 = 0x1ffff;
    self->f0x528_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1304) = 0;
    self->f0x53c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1324) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1344) = 0;
    self->f0x550_32 = 0xffffffff;
    self->f0x554_16 = 256;
    self->f0x556_8 = 0;
    self->f0x557_8 = (self->f0x557_8 & 0x80) | 0x10;
    self->f0x558_8 = self->f0x558_8 & 0xf0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)self + 1376)))->ctor();
    self->f0x5f8_32 = 0;
    self->f0x5fc_8 = 0;
    self->f0x600_64 = 0xffffffffffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1544)))->ctor_5();
    self->f0x698_32 = 0;
    self->f0x6b0_64 = 0x1ffff00000000;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x10;
    if ((*(uint8_t *)&g_14a955012 & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955010, 0x10000);
    }
    if ((*(uint8_t *)&g_14a955092 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955090, 0x10000);
    }
    *(uint128_t *)&self->f0x6a0_64 = 0;
    ((struct class_146517f10 * (*)(FD_ANYARGS))sub_141a537a0)(self, ((char *)((void *)self)) + 1704, 0);
    self->f0x6a0_64 = (uint64_t)self;
    self->f0xc4_8 = self->f0xc4_8 | 0x10;
    return self;
}

struct class_146517f10 *sub_141a537a0(struct class_146517f10 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1438c2870;
    return a1;
}
