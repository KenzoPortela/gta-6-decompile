#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"

int8_t sub_140609df0(void)
{
    void *v1, *v2;
    struct s_140609e60_0 *v3;

    if (sub_145389130() != 0) {
        v1 = *(ptr_u *)&g_147bc7e58;
        VCALL(v1, 1)(v1);
        v2 = *(ptr_u *)&g_147bc7e68;
        VCALL(v2, 1)(v2);
        v3 = ((struct s_14015e250_0 *)(*(ptr_u *)&g_147bc7e60));
        sub_140609e60(v3);
        sub_14060a150(((struct s_14060a150_0 *)(*(uint64_u *)&g_14999abd0)));
        sub_140609f20(v3);
        VCALL(v2, 2)(v2);
        VCALL(v1, 2)(v1);
    }
    return 1;
}

void sub_140609e60(struct s_140609e60_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140609e60_32 *v4;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x158_32;
    if (v2 >= 1) {
        v3 = v2;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 320)));
            if (v4->f0x8_32 >= 3) {
                sub_140609ec0(((struct s_140609ec0_0 *)(v4)));
            }
            if (v3 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_140609ec0(struct s_140609ec0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x19908_64;
    if (sub_144de8620() != v1) {
        VCALL(&a1->f0x19900_64, 7)(((char *)((void *)a1)) + 0x19900);
        v2 = sub_144de8620();
        v3 = atomic_cas64((uint64_t)&a1->f0x19908_64, 0xffffffffffffffff, v2);
    }
    v4 = atomic_add32((uint64_t)&a1->f0x19910_32, 1);
    return;
}

void sub_140609f20(struct s_140609f20_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140609f20_32 *v4;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x158_32;
    if (v2 >= 1) {
        v3 = v2;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 320)));
            if (v4->f0x8_32 >= 3) {
                sub_140609f80(((struct s_140609ec0_0 *)(v4)));
            }
            if (v3 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_140609f80(struct s_140609f80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = atomic_add32((uint64_t)&a1->f0x19910_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = sub_144de8620();
    v3 = atomic_cas64((uint64_t)&a1->f0x19908_64, v2, 0xffffffffffffffff);
    VCALL(&a1->f0x19900_64, 8)(((char *)((void *)a1)) + 0x19900); return;
}

void class_14630ebb0::vf8()
{
    struct class_14630ebb0 *self = this;
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = atomic_add32((uint64_t)&self->f0x30_32, 0xffffffff);
    if (v1 == 1) {
        v2 = sub_144de8620();
        v3 = atomic_cas64((uint64_t)&self->f0x28_64, v2, 0xffffffffffffffff);
        VCALL(&self->f0x20_64, 8)(((char *)((void *)self)) + 32);
    }
    v4 = atomic_add32((uint64_t)&self->f0x88_32, 0xffffffff);
    if (v4 != 1) {
        return;
    }
    v5 = sub_144de8620();
    v6 = atomic_cas64((uint64_t)&self->f0x80_64, v5, 0xffffffffffffffff);
    VCALL(&self->f0x78_64, 8)(((char *)((void *)self)) + 120); return;
}

void class_146568950::vf8()
{
    struct s_14060a040_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14060a040_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&v1->f0x8_64, v3, 0xffffffffffffffff);
            VCALL(v1, 8)(v1); return;
        }
    }
    return;
}

uint64_t class_14630ebb0::vf7()
{
    struct class_14630ebb0 *self = this;
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    uint32_t v4, v10;
    bool v9;

    v1 = self->f0x28_64;
    if (sub_144de8620() != v1) {
        VCALL(&self->f0x20_64, 7)(((char *)((void *)self)) + 32);
        v2 = sub_144de8620();
        v3 = atomic_cas64((uint64_t)&self->f0x28_64, 0xffffffffffffffff, v2);
    }
    v4 = atomic_add32((uint64_t)&self->f0x30_32, 1);
    v5 = self->f0x80_64;
    v6 = sub_144de8620();
    if (v6 != v5) {
        VCALL(&self->f0x78_64, 7)(((char *)((void *)self)) + 120);
        v7 = sub_144de8620();
        v8 = atomic_cas64((uint64_t)&self->f0x80_64, 0xffffffffffffffff, v7);
        v9 = v8 == -1;
        v6 = v9 ? 0xffffffffffffffff : v8;
    }
    v10 = atomic_add32((uint64_t)&self->f0x88_32, 1);
    return v6;
}

void class_146568950::vf7()
{
    struct s_14060a100_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;

    v1 = (struct s_14060a100_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (sub_144de8620() != v2) {
            VCALL(v1, 7)(v1);
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v3);
        }
        v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return;
}

void sub_14060a150(struct s_14060a150_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v9;
    struct s_14060a150_32 *v3;
    void *v6, *v8;

    VCALL(a1, 9)(a1);
    v1 = a1->f0x40_32;
    v2 = a1->f0x1028_32;
    if (v1 > v2) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147bc6828));
    v4 = v1;
    v5 = v2;
    do {
        v6 = (void *)v3->f0x0_64;
        v7 = v4 & 0xffffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b5;
        v8 = ((char *)(v6)) + v7 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v8)) + 330) == 1) {
            sub_1416bd150(((struct s_14134f990_0 *)(a1)), ((struct s_1416bd150_1 *)(v8)));
            sub_1416c2650(((struct s_1416c2650_0 *)(a1)), ((struct s_140427a00_1 *)(v8)));
            v5 = a1->f0x1028_32;
        }
    continue_b5:
        v9 = v4 + 1;
        v4 = v9;
    } while (v4 <= v5);
    return;
}
