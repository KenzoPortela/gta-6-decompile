#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a15b0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140260530.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140a9f8f0.h"

struct class_1461d25b0 *class_1461d25b0__ctor(struct class_1461d25b0 *self, uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_1461d25b0_vtbl *)((void *)&g_1461d25b0));
    self->f0x78_32 = 0;
    self->f0x80_64 = 127;
    self->f0x88_64 = 127;
    self->f0x90_64 = 0xffffffffffffffff;
    self->f0x98_8 = 0;
    self->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    return self;
}
