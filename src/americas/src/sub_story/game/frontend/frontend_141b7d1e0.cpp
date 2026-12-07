#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b7d1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/network/network_141494ec0.h"
#include "americas/src/sub_story/game/network/network_141494f00.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_141924d20.h"
#include "americas/src/sub_story/game/system/system_141b7d590.h"
#include "americas/src/sub_story/game/animation/animation_141b7d5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/streaming/streaming_145414db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14637d720 *class_14637d720::ctor(struct s_1411113e0_37 *a2, uint32_t a3, uint8_t a4)
{
    struct class_14637d720 *self = this;
    bool v1;
    void *v2;
    uint64_t v3;

    self->vt = ((struct class_14637d720_vtbl *)((void *)&g_14637d720));
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    self->f0x58_32 = 0;
    self->f0x60_64 = 0;
    self->f0x68_32 = 0;
    self->f0x70_64 = 0;
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    self->f0x88_32 = 0;
    self->f0x90_64 = 0;
    self->f0x98_32 = 0;
    self->f0xa0_64 = 0;
    self->f0xa8_32 = 0;
    self->f0xb0_64 = 0;
    self->f0xb8_32 = 0;
    self->f0xc0_64 = 0;
    self->f0xc8_32 = 0;
    self->f0xd0_64 = 0;
    self->f0xd8_32 = 0;
    self->f0xe0_64 = 0;
    self->f0xe8_32 = 0;
    self->f0xf0_64 = 0;
    self->f0xf8_32 = 0;
    self->f0x100_64 = 0;
    self->f0x108_32 = 0;
    self->f0x110_64 = 0;
    self->f0x118_32 = 0;
    self->f0x120_64 = 0;
    self->f0x128_32 = 0;
    self->f0x130_64 = 0;
    self->f0x138_32 = 0;
    self->f0x140_64 = 0;
    self->f0x148_32 = 0;
    self->f0x150_64 = 0;
    self->f0x158_32 = 0;
    self->f0x180_32 = 0;
    self->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 364) = 0;
    self->f0x184_32 = a2->f0x14_32;
    self->f0x188_32 = 0;
    v1 = a4 != 0;
    self->f0x18c_32 = v1 ? (uint32_t)7 : 1;
    self->f0x190_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    sub_141680630(((struct s_141680630_0 *)(((char *)((void *)self)) + 512)));
    ((struct class_14637fe88 *)((struct class_14637fe88 *)&self->f0x2e0_64))->ctor();
    self->f0x2e0_64 = (uint64_t)&g_146380960;
    self->f0x310_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 800) = v256(0, 0, 0, 0);
    self->f0x340_32 = 0;
    self->f0x318_64 = (uint64_t)&g_146380970;
    ((struct class_14637feb8 *)((struct class_14637feb8 *)&self->f0x348_64))->ctor();
    self->f0x348_64 = (uint64_t)&g_14637feb8;
    *(v256_u *)(((char *)((void *)self)) + 872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 884) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 916) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 924) = 0x3f8000003c23d70a;
    self->f0x3a4_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 944) = 0x3c23d70a00000000;
    self->f0x3b8_32 = 0x3f800000;
    self->f0x3bc_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 988) = v256(0, 0, 0, 0);
    sub_140438820(((char *)((void *)self)) + 1024);
    v2 = ((char *)((void *)self)) + 1088;
    *(v256_u *)(((char *)((void *)self)) + 1040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1056) = v256(0, 0, 0, 0);
    sub_144e523e0(v2, 1);
    self->f0x448_32 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x44c_32 = 0;
    }
    self->f0x450_32 = 0;
    self->f0x458_64 = 0;
    self->f0x460_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1124) = 0;
    self->f0x474_64 = 0xffffffff00000000;
    self->f0x47c_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    self->f0x480_64 = 0;
    self->f0x488_32 = 0x1ffff;
    self->f0x48c_16 = 0;
    self->f0x48e_8 = self->f0x48e_8 & 0xfc;
    sub_144e52400(v2, self->f0x448_32);
    v3 = self->f0x3f0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x3f0_64 = 0;
    self->f0x3f8_32 = 0;
    if (!v1) {
        if (sub_145414db0(a2->f0x14_32, 1) == 0) {
            sub_141b7d5b0(a2, 1);
        }
    }
    return self;
}
