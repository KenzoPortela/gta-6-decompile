#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

struct class_1465f4440 *class_1465f4440::ctor(struct s_14098c0e0_32 *a2)
{
    struct class_1465f4440 *self = this;
    *(v256_u *)(((char *)((void *)self)) + 308) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1465f4440_vtbl *)((void *)&g_1465f4440));
    self->f0x160_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x168_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 372) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 404) = 0;
    self->f0x1a4_8 = 1;
    self->f0x1b0_64 = 0;
    self->f0x1b8_8 = 0;
    self->f0x1a8_32 = a2 != NULL;
    if (__builtin_expect(!!(((uint8_t)~a2->f0x10_32 & 3) == 0), 0)) {
        self->f0x1a8_32 = 9;
    }
    self->f0x168_64 = a2->f0x18_64;
    sub_1415db960(self);
    sub_1415db9c0(self);
    return self;
}

void sub_1415db960(void *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t v6;

    v1 = VCALL(a1, 7)(a1);
    v2 = 0xffffffffffffffcc;
    do {
        v3 = (uint64_t)a1 + v2 + 68;
        *(uint8_t *)v3 = 0;
        v4 = v2 << 2;
        v5 = (uint64_t)a1 + v4 + 276;
        *(uint32_u *)v5 = 0;
        v6 = *(uint8_t *)(v1 + v2 + 312);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            *(uint8_t *)v3 = (uint8_t)(sub_144d9f3c0(v6) >> 3);
            *(uint32_u *)v5 = *(uint32_u *)(v1 + v4 + 208);
        }
        v2 = v2 + 1;
    } while (v2 != 0);
    return;
}
