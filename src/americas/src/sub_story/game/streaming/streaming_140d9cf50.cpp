#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b2120 *class_1465b2120::ctor(struct class_146640680 *a2)
{
    struct class_1465b2120 *self = this;
    void *v1, *v2, *v3, *v7;
    struct s_140c71100_0 *v4;
    struct s_140c71100_0 *v5;
    struct s_140c71100_0 *v6;

    v1 = ((char *)((void *)self)) + 16;
    v2 = ((char *)((void *)self)) + 32;
    v3 = ((char *)((void *)self)) + 48;
    self->vt = ((struct class_1465b2120_vtbl *)((void *)&g_1465b2120));
    self->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->f0x48_64 = (uint64_t)self + 80;
    self->f0x40_32 = 16;
    self->f0xd0_64 = 0xffffffffffffffff;
    self->f0xd8_32 = 0xffffffff;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_8 = self->f0xf0_8 & 0xfc;
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v5, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(self->f0x8_64 + 24), 0, 1);
    v6 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v6, ((struct s_14030c430_0 *)(v3)), *(uint64_u *)(self->f0x8_64 + 32), 0, 1);
    v7 = *(ptr_u *)(self->f0x8_64 + 48);
    if (v7 != NULL) {
        self->f0xe0_64 = VCALL(v7, 2)(v7);
    }
    return self;
}
