#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a16dc0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8300.h"
#include "americas/src/sub_story/game/network/network_1420a8cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"

struct class_1461a3e80 *sub_145a16dc0(void)
{
    struct class_1461a3e80 *v1;

    v1 = (struct class_1461a3e80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1616, 16);
    if (v1 != NULL) {
        ((struct class_1461a3e80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a3e80 *class_1461a3e80::ctor()
{
    struct class_1461a3e80 *self = this;
    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_1461a3e80_vtbl *)((void *)&g_1461a3e80));
    self->f0x8_64 = (uint64_t)&g_1461a4068;
    self->f0x10_64 = (uint64_t)&g_1461a4078;
    self->f0x18_64 = (uint64_t)&g_1461a4088;
    self->f0x20_64 = (uint64_t)&g_1461a4098;
    self->f0x28_64 = (uint64_t)&g_1461a40a8;
    *(uint64_u *)(((char *)((void *)self)) + 352) = 0x41dd2eaf8f8e8f11;
    *(uint64_u *)(((char *)((void *)self)) + 360) = 0x41dd2eaf;
    self->f0x170_32 = 0;
    self->f0x178_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)self)) + 400) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    self->f0x204_8 = 0;
    self->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    self->f0x1e8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 472) = 0;
    self->f0x205_32 = 0x1010101;
    self->f0x20c_64 = 0;
    self->f0x214_32 = 0;
    self->f0x232_16 = 0;
    self->f0x235_16 = 0;
    self->f0x22c_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 540) = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x238_64))->ctor();
    self->f0x238_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x248_64))->ctor();
    self->f0x248_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x258_64))->ctor();
    self->f0x258_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x268_64))->ctor();
    self->f0x268_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x278_64))->ctor();
    self->f0x278_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x288_64))->ctor();
    self->f0x288_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x298_64))->ctor();
    self->f0x298_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x2a8_64))->ctor();
    self->f0x2a8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x2b8_64))->ctor();
    self->f0x2b8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x2c8_64))->ctor();
    self->f0x2c8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x2d8_64))->ctor();
    self->f0x2d8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x2e8_64))->ctor();
    self->f0x2e8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x2f8_64))->ctor();
    self->f0x2f8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x308_64))->ctor();
    self->f0x308_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x318_64))->ctor();
    self->f0x318_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x328_64))->ctor();
    self->f0x328_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x338_64))->ctor();
    self->f0x338_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x348_64))->ctor();
    self->f0x348_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x358_64))->ctor();
    self->f0x358_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x368_64))->ctor();
    self->f0x368_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x378_64))->ctor();
    self->f0x378_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x388_64))->ctor();
    self->f0x388_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x398_64))->ctor();
    self->f0x398_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x3a8_64))->ctor();
    self->f0x3a8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x3b8_64))->ctor();
    self->f0x3b8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x3c8_64))->ctor();
    self->f0x3c8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x3d8_64))->ctor();
    self->f0x3d8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x3e8_64))->ctor();
    self->f0x3e8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x3f8_64))->ctor();
    self->f0x3f8_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&self->f0x408_64))->ctor();
    self->f0x408_64 = (uint64_t)&g_14658ff50;
    *(v256_u *)(((char *)((void *)self)) + 1048) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1080) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1176) = v256(0, 0, 0, 0);
    sub_145a17180(((struct s_140db05a0_0 *)(((char *)((void *)self)) + 1208)), self);
    self->f0x600_64 = (uint64_t)&g_146598800;
    self->f0x610_64 = 0;
    self->f0x618_32 = 0;
    return self;
}

struct s_145a17180_0 *sub_145a17180(struct s_145a17180_0 *a1, struct class_1461a3e80 *a2)
{
    struct s_1455aabc0_0 *v1;
    float v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x10_64))->ctor();
    a1->f0x10_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x20_64))->ctor();
    a1->f0x20_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x30_64))->ctor();
    a1->f0x30_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x40_64))->ctor();
    a1->f0x40_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x50_64))->ctor();
    a1->f0x50_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x60_64))->ctor();
    a1->f0x60_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x70_64))->ctor();
    a1->f0x70_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x80_64))->ctor();
    a1->f0x80_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x90_64))->ctor();
    a1->f0x90_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0xa0_64))->ctor();
    a1->f0xa0_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0xb0_64))->ctor();
    a1->f0xb0_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0xc0_64))->ctor();
    a1->f0xc0_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0xd0_64))->ctor();
    a1->f0xd0_64 = (uint64_t)&g_14658ff50;
    a1->f0x11c_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0, 0, 0, 0);
    a1->f0x128_32 = 0x3f800000;
    sub_144ec8b40();
    v1 = (struct s_1455aabc0_0 *)sub_141cc8300();
    a1->f0x118_32 = f32_to_i32_trunc(*(float_u *)sub_141a326f0(v1, 0x223dc0bc) * 1000.0f);
    v2 = *(float_u *)sub_141a326f0(v1, 0x30dcf89b);
    a1->f0x128_f32 = v2 + v2;
    return a1;
}
