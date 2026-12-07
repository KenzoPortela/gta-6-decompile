#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141223420.h"
#include "unsorted/14062fcb0.h"
#include "unsorted/140669c40.h"
#include "unsorted/140fde930.h"

struct class_146310470 *class_146310470::ctor()
{
    struct class_146310470 *self = this;
    uint32_t v1;

    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_146310470_vtbl *)((void *)&g_146310470));
    self->f0x8_64 = (uint64_t)&g_1463107c8;
    self->f0x10_64 = (uint64_t)&g_1463107d8;
    self->f0x18_64 = (uint64_t)&g_1463107e8;
    self->f0x20_64 = (uint64_t)&g_1463107f8;
    self->f0x28_64 = (uint64_t)&g_146310808;
    *(v256_u *)(((char *)((void *)self)) + 344) = v256(0, 0, 0, 0);
    self->f0x178_64 = 0;
    sub_14062fcb0(((struct s_140070840_0 *)(((char *)((void *)self)) + 384)));
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_8 = 1;
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 1);
    return self;
}
