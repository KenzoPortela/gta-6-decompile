#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a724a0.h"
#include "unsorted/140215840.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a72420.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/1452f06f0.h"

struct class_14666e750 *class_14666e750::ctor(struct s_140a724a0_1 *a2)
{
    struct class_14666e750 *self = this;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_14666e750_vtbl *)((void *)&g_14666e750));
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    sub_1407cc710(((char *)((void *)self)) + 280);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 288)));
    self->f0x130_64 = 0;
    self->f0x138_32 = 0x1ffff;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x140_64))->ctor(((struct s_1401774e0_36 *)(a2)));
    self->f0x140_64 = (uint64_t)&g_146672c50;
    self->f0x17c_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    self->f0x170_8 = 0;
    self->f0x180_64 = 0xffffffff;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x49;
    if ((*(uint8_t *)&g_14a955019 & 2) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x200;
    }
    if ((*(uint8_t *)&g_14a955099 & 2) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x200;
    }
    self->f0xc5_8 = self->f0xc5_8 | 3;
    if (a2 != NULL) {
        a2->f0x64b_8 = a2->f0x64b_8 | 2;
    }
    return self;
}
