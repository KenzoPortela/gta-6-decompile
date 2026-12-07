#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bbfb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct class_1465e8fd0 *class_1465e8fd0::ctor_3(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct class_1465e8fd0 *self = this;
    uint64_t v1, v3, v6, v9;
    struct s_1450bbfb0_32 *v2;
    int32_t v4, v7, v10;
    struct s_1450bbfb0_33 *v5;
    struct s_1450bbfb0_34 *v8;
    uint128_t local_78;

    v1 = a5;
    ((struct class_146315c50 *)((struct class_146315c50 *)self))->ctor();
    self->vt = ((struct class_1465e8fd0_vtbl *)((void *)&g_1465e8fd0));
    self->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_32 = 0;
    self->f0x30_32 = 0xffffffff;
    self->f0x38_16 = 0;
    self->f0x3c_32 = 0xffffffff;
    ((struct class_146315c50 *)((struct class_146315c50 *)&self->f0x40_64))->ctor();
    self->f0x40_64 = (uint64_t)&g_1465e8fd0;
    self->f0x68_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_32 = 0;
    self->f0x70_32 = 0xffffffff;
    self->f0x78_16 = 0;
    self->f0x7c_32 = 0xffffffff;
    ((struct class_146315c50 *)((struct class_146315c50 *)&self->f0x80_64))->ctor();
    self->f0x80_64 = (uint64_t)&g_1465e8fd0;
    self->f0xa8_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 144) = 0;
    self->f0xa0_32 = 0;
    self->f0xb0_32 = 0xffffffff;
    self->f0xb8_16 = 0;
    self->f0xbc_32 = 0xffffffff;
    self->f0xd8_64 = a3;
    self->f0xe0_64 = a4;
    self->f0xe8_64 = v1;
    sub_144dfa150(a2, ((char *)((void *)self)) + 240);
    sub_1450bc1a0(a2, &local_78);
    *(uint128_t *)(((char *)((void *)self)) + 256) = local_78;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    v2 = (struct s_1450bbfb0_32 *)sub_144df3760(a2, 0);
    v3 = *(uint64_u *)(v2->f0x0_64 + 16);
    if (v3 != (uint64_t)class_1465e6020__vf2) {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v2);
    } else {
        v4 = v2->f0x1a_16;
    }
    self->f0xc0_64 = v4 > 0 ? (uint64_t)v2 : 0;
    v5 = (struct s_1450bbfb0_33 *)sub_144df3760(a2, 1);
    v6 = *(uint64_u *)(v5->f0x0_64 + 16);
    if (v6 != (uint64_t)class_1465e6020__vf2) {
        v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v5);
    } else {
        v7 = v5->f0x1a_16;
    }
    self->f0xc8_64 = v7 > 0 ? (uint64_t)v5 : 0;
    v8 = (struct s_1450bbfb0_34 *)sub_144df3760(a2, 2);
    v9 = *(uint64_u *)(v8->f0x0_64 + 16);
    if (v9 != (uint64_t)class_1465e6020__vf2) {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v8);
    } else {
        v10 = v8->f0x1a_16;
    }
    self->f0xd0_64 = v10 > 0 ? (uint64_t)v8 : 0;
    return self;
}

void sub_1450bc1a0(void *a1, void *a2)
{
    *(v256_u *)a2 = *(v256_u *)(((char *)(a1)) + 240);
    return;
}
