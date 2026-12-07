#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa340.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/weapons/weapons_144232910.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_1465b9150 *class_1466471a0::vf1()
{
    struct class_1465b9150 *v1;

    v1 = (struct class_1465b9150 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9150 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9150 *class_1465b9150::ctor(struct class_1466471a0 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b9150_vtbl *)((void *)&g_1465b9150));
    this->f0x180_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x197_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 416)));
    this->f0x1e0_32 = 0;
    return this;
}

struct class_1465b9150 *class_1465b9150::ctor_2(struct class_1466471a0 *a2)
{
    struct class_1465b9150 *self = this;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465bdee0 *)((struct class_1465bdee0 *)self))->ctor(a2);
    self->vt = ((struct class_1465b9150_vtbl *)((void *)&g_1465b9150));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_146648c90;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 176)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 208)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 240)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 272)))->ctor();
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)self)) + 304)), &local_48, &local_38, &local_28);
    sub_1419c9c20(((struct class_1466c7160 *)(self)), &local_4c);
    self->f0x68_32 = local_4c;
    self->f0xa0_64 = 0;
    v1 = self->f0x48_64 + 24;
    v2 = *(uint32_u *)v1;
    self->f0xb8_32 = v2;
    self->f0xd8_32 = v2;
    v3 = *(uint32_u *)v1;
    self->f0xf8_32 = v3;
    self->f0x118_32 = v3;
    self->f0x40_32 = 100;
    return self;
}
