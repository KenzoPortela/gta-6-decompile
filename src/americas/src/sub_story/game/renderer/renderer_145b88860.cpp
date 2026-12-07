#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423513b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423514c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351700.h"
#include "americas/src/sub_story/game/frontend/frontend_142381ff0.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"
#include "americas/src/sub_story/game/network/network_145812900.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"
#include "americas/src/sub_story/game/scene/scene_145bdcbc0.h"

struct class_1461b31e0 *class_1461b31e0::ctor()
{
    struct class_1461b31e0 *self = this;
    ((struct class_1461b2890 *)((struct class_1461b2890 *)self))->ctor();
    self->vt = ((struct class_1461b31e0_vtbl *)((void *)&g_1461b31e0));
    ((struct class_1461c3fb0 *)((struct class_1461c3fb0 *)((uint64_t)self + 128)))->ctor();
    *(v256_u *)&self->f0x1c10_64 = v256(0, 0, 0, 0);
    self->f0x1c30_64 = 0;
    sub_144daa2b0(((char *)((void *)self)) + 7224);
    self->f0x1c40_32 = 0;
    self->f0x1c44_16 = 0;
    self->f0x1c18_64 = 0;
    sub_145b888f0(self, ((char *)((void *)self)) + 7192);
    self->f0x1c10_64 = (uint64_t)self;
    return self;
}

struct class_1461b31e0 *sub_145b888f0(struct class_1461b31e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142350ba0;
    return a1;
}

struct class_1461c3fb0 *class_1461c3fb0::ctor()
{
    memset(this, 0, 3584);
    ((struct class_1461cba80 *)((struct class_1461cba80 *)this))->ctor();
    this->vt = ((struct class_1461c3fb0_vtbl *)((void *)&g_1461c3fb0));
    this->f0x8_64 = (uint64_t)&g_1461c3fc8;
    *(v256_u *)(((char *)((void *)this)) + 3744) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3616) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3764) = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 3800)))->ctor();
    ((struct class_1461c6140 *)((struct class_1461c6140 *)((uint64_t)this + 4104)))->ctor(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 5056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4992) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5076) = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 5112)))->ctor();
    this->f0x1540_64 = 0;
    this->f0x1538_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5416) = 0;
    sub_145b88c70(((struct s_14238fc60_0 *)(((char *)((void *)this)) + 5456)));
    ((struct class_1461c4118 *)((struct class_1461c4118 *)((uint64_t)this + 6576)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 6984) = 0;
    this->f0x1b58_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7012) = 0xffffffffe4df46d5;
    *(uint64_u *)(((char *)((void *)this)) + 7020) = 0xffffffffffffffff;
    this->f0x1b74_64 = 0;
    this->f0x1b7c_8 = 1;
    this->f0x1b82_32 = 0;
    this->f0x1b86_16 = 256;
    this->f0x1b40_64 = 0;
    this->f0x1b88_64 = 0;
    this->f0x1b38_64 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_14239ac10)), 0, ((char *)((void *)this)) + 6976)));
    return this;
}

struct class_1461c4118 *class_1461c4118::ctor()
{
    this->vt = ((struct class_1461c4118_vtbl *)((void *)&g_1461c4118));
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 8)))->ctor();
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x148_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    sub_140091b00(((char *)((void *)this)) + 352);
    sub_140091b00(((char *)((void *)this)) + 368);
    this->f0x180_32 = 255;
    return this;
}

struct class_1461cba80 *class_1461cba80::ctor()
{
    this->vt = ((struct class_1461cba80_vtbl *)((void *)&g_1461cba80));
    this->f0x8_64 = (uint64_t)&g_146187b70;
    this->f0x18_32 = 0;
    this->f0x10_64 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 32)))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)this + 1120)))->ctor();
    this->f0x710_32 = 0;
    this->f0x708_64 = (uint64_t)&g_14655b9a0;
    ((struct class_14655b9e0 *)((struct class_14655b9e0 *)((uint64_t)this + 1816)))->ctor();
    ((struct class_14655b9b0 *)((struct class_14655b9b0 *)((uint64_t)this + 2904)))->ctor();
    return this;
}

struct class_1461c6140 *class_1461c6140::ctor(void *a2)
{
    ((struct class_146625810 *)((struct class_146625810 *)this))->ctor();
    this->vt = ((struct class_1461c6140_vtbl *)((void *)&g_1461c6140));
    this->f0x8_64 = (uint64_t)&g_1461c6170;
    this->f0x10_64 = (uint64_t)&g_1461c6220;
    this->f0x18_64 = (uint64_t)&g_1461c6230;
    this->f0x20_64 = (uint64_t)&g_1461c6250;
    this->f0x138_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 500) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 545) = 0;
    this->f0x234_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    return this;
}

struct s_145b88c70_0 *sub_145b88c70(struct s_145b88c70_0 *a1)
{
    a1->f0x0_64 = 5;
    a1->f0x30_32 = 0;
    a1->f0x3c_64 = 5;
    a1->f0x6c_32 = 0;
    a1->f0x78_64 = 5;
    a1->f0xa8_32 = 0;
    a1->f0xb4_64 = 5;
    a1->f0xe4_32 = 0;
    a1->f0xf0_64 = 5;
    a1->f0x120_32 = 0;
    a1->f0x12c_64 = 5;
    a1->f0x15c_32 = 0;
    a1->f0x168_64 = 5;
    a1->f0x198_32 = 0;
    a1->f0x1a4_64 = 5;
    a1->f0x1d4_32 = 0;
    a1->f0x1e4_32 = 0;
    a1->f0x1e0_32 = 5;
    a1->f0x210_32 = 0;
    a1->f0x21c_64 = 5;
    a1->f0x24c_32 = 0;
    a1->f0x258_64 = 5;
    a1->f0x288_32 = 0;
    a1->f0x294_64 = 5;
    a1->f0x2c4_32 = 0;
    a1->f0x2d0_64 = 5;
    a1->f0x300_32 = 0;
    a1->f0x30c_64 = 5;
    a1->f0x33c_32 = 0;
    a1->f0x348_64 = 5;
    a1->f0x378_32 = 0;
    a1->f0x384_64 = 5;
    a1->f0x3b4_32 = 0;
    a1->f0x3c4_32 = 0;
    a1->f0x3c0_32 = 5;
    a1->f0x3f0_32 = 0;
    a1->f0x400_32 = 0;
    a1->f0x3fc_32 = 5;
    a1->f0x42c_32 = 0;
    a1->f0x438_64 = 0xffffffffffffffff;
    a1->f0x440_64 = (uint64_t)&g_1461981b8;
    ((struct class_14659e650 *)(*(uint64_u *)&g_14687db38))->sub_145b88dc0();
    a1->f0x448_64 = 0;
    a1->f0x450_32 = 0;
    a1->f0x454_8 = 1;
    return a1;
}

void class_14659e650::sub_145b88dc0()
{
    if (*(int32_u *)&g_14752842c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14752842c);
        if (*(uint32_u *)&g_14752842c == -1) {
            this->sub_145aa0f50();
            sub_1455db934(&g_14752842c); return;
        }
    }
    return;
}
