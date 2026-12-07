#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142390530.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_146315ad0 *class_146315ad0::ctor_2()
{
    struct class_146315ad0 *self = this;
    void *v1;

    *(v256_u *)self = v256(0, 0, 0, 0);
    self->f0x20_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    v1 = ((char *)((void *)self)) + 304;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->vt = ((struct class_146315ad0_vtbl *)((void *)&g_146315ad0));
    self->f0x10_64 = (uint64_t)&g_146315b68;
    self->f0x28_64 = (uint64_t)&g_146315b80;
    self->f0x30_64 = (uint64_t)&g_146315bb8;
    self->f0x38_64 = (uint64_t)&g_146315bd0;
    self->f0x40_64 = (uint64_t)&g_146315c00;
    self->f0x128_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 336) = 0;
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    *(ptr_u *)v1 = (void *)&g_146315ad0;
    *(ptr_u *)(((char *)((void *)self)) + 320) = (void *)&g_146315b68;
    *(ptr_u *)(((char *)((void *)self)) + 344) = (void *)&g_146315b80;
    *(ptr_u *)(((char *)((void *)self)) + 352) = (void *)&g_146315bb8;
    *(ptr_u *)(((char *)((void *)self)) + 360) = (void *)&g_146315bd0;
    *(ptr_u *)(((char *)((void *)self)) + 368) = (void *)&g_146315c00;
    *(uint8_t *)(((char *)((void *)self)) + 600) = 0;
    *(v256_u *)(((char *)((void *)self)) + 536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 564) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)((void *)self)) + 608) = 0xffffffff;
    *(uint8_t *)(((char *)((void *)self)) + 612) = 0;
    *(v256_u *)(((char *)((void *)self)) + 616) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 648) = 0;
    return self;
}
