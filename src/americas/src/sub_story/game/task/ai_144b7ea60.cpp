#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b7ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_142d31610.h"
#include "americas/src/sub_story/game/peds/peds_142d92e20.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_145a85ee0.h"

struct class_1466de550 *class_1466de550::ctor()
{
    struct class_1466de550 *self = this;
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466de550_vtbl *)((void *)&g_1466de550));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    self->f0x118_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 288)))->ctor_5();
    self->f0x220_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 444) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 496) = v256(0, 0, 0, 0);
    self->f0x228_32 = 0xffffffff;
    self->f0x230_64 = 0;
    ((struct class_1466dff20 *)((struct class_1466dff20 *)&self->f0x238_64))->ctor();
    self->f0x238_64 = (uint64_t)&g_1466dfed0;
    self->f0x268_32 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xe0;
    if ((*(uint8_t *)&g_14a95502c & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x100000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x100000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x100000000);
    }
    return self;
}

struct class_1466dff20 *class_1466dff20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466dff20_vtbl *)((void *)&g_1466dff20));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1466de550 *class_1466de550::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v8, v10, v12;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_144b7ebc0_32 *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    this->f0x238_64 = (uint64_t)&g_1466dff20;
    this->f0x24c_32 = 0;
    v1 = this->f0x250_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x1b0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 432);
    }
    this->f0x1b0_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

struct class_1466de550 *class_1466de550::vf4()
{
    struct s_144b7ed20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466de550 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466de550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466de550 *)(v10))->ctor();
            sub_14546b690(((char *)((void *)v10)) + 560, ((struct s_1400016d0_33 *)(this->f0x230_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
