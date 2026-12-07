#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_1433160c0.h"
#include "americas/src/sub_story/game/peds/peds_143316110.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda200.h"

struct class_1463f0840 *class_1463f0840::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    struct class_1463f0840 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;
    uint8_t local_58[17];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)self))->ctor(a2->f0x10_8);
    v1 = ((char *)((void *)self)) + 56;
    self->vt = ((struct class_1463f0840_vtbl *)((void *)&g_1463f0840));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f07c0 *)((struct class_1463f07c0 *)v1))->ctor(*(uint8_t *)&local_58[16], 0x9dcaff51, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v2 = ((char *)((void *)self)) + 104;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f07c0 *)((struct class_1463f07c0 *)v2))->ctor(*(uint8_t *)&local_58[16], 0xbce54899, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v3 = ((char *)((void *)self)) + 152;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f07c0 *)((struct class_1463f07c0 *)v3))->ctor(*(uint8_t *)&local_58[16], 0x5370ce85, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v4 = ((char *)((void *)self)) + 200;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f07c0 *)((struct class_1463f07c0 *)v4))->ctor(*(uint8_t *)&local_58[16], 0x3fcf821a, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v5 = ((char *)((void *)self)) + 248;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0780 *)((struct class_1463f0780 *)v5))->ctor(((struct s_1410d5e10_1 *)(local_58)), a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v6 = ((char *)((void *)self)) + 352;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0800 *)((struct class_1463f0800 *)v6))->ctor(((struct s_1410d5e10_1 *)(local_58)), 0xba36579a, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v7 = ((char *)((void *)self)) + 424;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0800 *)((struct class_1463f0800 *)v7))->ctor(((struct s_1410d5e10_1 *)(local_58)), 0x151fa137, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v8 = ((char *)((void *)self)) + 496;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0800 *)((struct class_1463f0800 *)v8))->ctor(((struct s_1410d5e10_1 *)(local_58)), 0xe391e9e5, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    v9 = ((char *)((void *)self)) + 568;
    sub_1410d7620(((struct s_1410d7620_0 *)(local_58)), self, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0800 *)((struct class_1463f0800 *)v9))->ctor(((struct s_1410d5e10_1 *)(local_58)), 0x9c0e774c, a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_58)), *(uint64_u *)&local_58[8]);
    *(uint128_u *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = a3;
    *(v256_u *)(((char *)((void *)self)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x2a8_64 = v256(0, 0, 0, 0);
    ((struct class_1463efe40 *)(self))->sub_1410d76a0(v5);
    ((struct class_1463efe40 *)(self))->sub_1410d76a0(v6);
    ((struct class_1463efe40 *)(self))->sub_1410d76a0(v7);
    ((struct class_1463efe40 *)(self))->sub_1410d76a0(v8);
    ((struct class_1463efe40 *)(self))->sub_1410d76a0(v9);
    self->f0x2a8_64 = 0;
    sub_145eda200(self, ((char *)((void *)self)) + 680);
    self->f0x2a0_64 = (uint64_t)self;
    return self;
}
