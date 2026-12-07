#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/network/network_141a5be90.h"

struct class_146556bf8 *class_146556bf8::ctor()
{
    struct class_146556bf8 *self = this;
    self->f0x8_32 = 0;
    self->vt = ((struct class_146556bf8_vtbl *)((void *)&g_146556bf8));
    self->f0x10_64 = 0x3f8000003f800000;
    self->f0x18_32 = 0x3f800000;
    self->f0x1c_8 = 0;
    self->f0x20_32 = 0;
    self->f0x24_8 = 1;
    self->f0x28_64 = 0x100000002;
    self->f0x30_32 = 0;
    self->f0x34_16 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 56) = 0x10101010000000a;
    *(uint64_u *)(((char *)((void *)self)) + 64) = 1;
    self->f0x48_64 = 0;
    ((struct class_146556bb8 *)((struct class_146556bb8 *)((uint64_t)self + 80)))->ctor();
    ((struct class_146556ba8 *)((struct class_146556ba8 *)((uint64_t)self + 104)))->ctor();
    ((struct class_146556bc8 *)((struct class_146556bc8 *)&self->f0x98_64))->ctor();
    self->f0x98_64 = (uint64_t)&g_14655aba8;
    self->f0xf8_32 = 0;
    self->f0xf0_64 = (uint64_t)&g_14655abb8;
    self->f0x108_32 = 0;
    self->f0x100_64 = (uint64_t)&g_14655abc8;
    ((struct class_146556bd8 *)((struct class_146556bd8 *)((uint64_t)self + 272)))->ctor();
    ((struct class_146556be8 *)((struct class_146556be8 *)((uint64_t)self + 296)))->ctor();
    return self;
}
