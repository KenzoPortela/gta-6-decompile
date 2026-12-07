#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141816950.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/network/network_141816a40.h"

void sub_141816950(struct class_1461ab1b0 *a1, struct s_141816960_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    ((struct class_1461ab1b0 *)(a1))->ctor(a2, a3, a4, a5, a6); return;
}

struct class_1461ab1b0 *class_1461ab1b0::ctor(struct s_141816960_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct class_1461ab1b0 *self = this;
    uint64_t v1, v2, v5, v6, v7;
    int32_t v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    self->vt = ((struct class_1461ab1b0_vtbl *)((void *)&g_1461ab020));
    self->f0x8_64 = a2->f0x8_64;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    if ((void *)a2 != self) {
        v3 = a2->f0xe0_32;
        v4 = ((char *)((void *)self)) + 32;
        self->f0xe0_32 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v5 = 0;
        } else {
            v6 = (int64_t)v3 << 2;
            v7 = 0;
            do {
                *(uint32_u *)(((char *)(v4)) + v7) = *(uint32_u *)(((char *)((void *)a2)) + v7 + 32);
                v7 = v7 + 4;
            } while (v6 != v7);
            v5 = (int32_t)self->f0xe0_32;
        }
        self->f0x10_64 = (uint64_t)v4;
        self->f0x18_64 = v5;
    }
    self->vt = ((struct class_1461ab1b0_vtbl *)((void *)&g_1461ab1b0));
    self->f0x110_64 = 0;
    sub_141816a40(self, ((void *)(a3)), a4, ((void *)(v1)), v2);
    return self;
}
