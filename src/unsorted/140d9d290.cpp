#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9d290.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/1454a7930.h"

struct class_1465b21c0 *class_1465b21c0::ctor(struct class_146648b30 *a2)
{
    struct class_1465b21c0 *self = this;
    void *v1, *v5;
    struct s_140c71100_0 *v2;
    struct s_140c71100_0 *v3;
    struct s_140c71100_0 *v4;

    v1 = ((char *)((void *)self)) + 16;
    self->vt = ((struct class_1465b21c0_vtbl *)((void *)&g_1465b21c0));
    self->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->f0x48_64 = (uint64_t)self + 80;
    self->f0x40_32 = 16;
    self->f0xd0_64 = 0xffffffffffffffff;
    self->f0xd8_32 = 0xffffffff;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_8 = self->f0xf0_8 & 0xfc;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(((char *)((void *)self)) + 32)), *(uint64_u *)(self->f0x8_64 + 24), 0, 1);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(((char *)((void *)self)) + 48)), *(uint64_u *)(self->f0x8_64 + 32), 0, 1);
    v5 = *(ptr_u *)(self->f0x8_64 + 48);
    if (v5 != NULL) {
        self->f0xe0_64 = VCALL(v5, 2)(v5);
    }
    return self;
}
