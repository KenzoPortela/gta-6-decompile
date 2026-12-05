#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140299f30.h"
#include "unsorted/140112f90.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/145079e50.h"

struct class_14667b510 *class_14667b510__ctor(struct class_14667b510 *self)
{
    ((struct class_14667b850 *)((struct class_14667b850 *)self))->ctor();
    self->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667b510));
    sub_145079e50(((char *)((void *)self)) + 264);
    self->f0x110_16 = 0;
    self->f0x10_8 = 4;
    self->f0x120_8 = 0;
    self->f0xd0_64 = 0;
    self->f0x84_16 = 0;
    self->f0x88_64 = 0;
    self->f0x82_8 = 0;
    self->f0x108_64 = 0;
    self->f0x118_64 = 0;
    self->f0x128_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 176) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_32 = 0;
    return self;
}
