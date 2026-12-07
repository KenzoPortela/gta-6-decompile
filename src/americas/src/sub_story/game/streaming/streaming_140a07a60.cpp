#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07ae0.h"

struct class_146639910 *class_146639910::ctor(struct class_146639ab0 *a2, int32_t a3)
{
    struct class_146639910 *self = this;
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_146639910));
    self->f0x18_64 = (uint64_t)&g_146639990;
    self->f0x30_32 = (self->f0x30_32 & 0xffffffe0) | 0xa;
    self->f0x34_8 = (self->f0x34_8 & 0xfc) + 1;
    self->f0x38_64 = a3;
    self->f0x28_64 = (uint64_t)&self->f0x5c_8;
    self->f0x5c_8 = 0;
    return self;
}
