#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_145334820.h"

int32_t sub_1453346f0(struct s_1453346f0_0 *a1, struct s_1453346f0_1 *a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v7;
    int32_t v6;

    v1 = ((char *)((void *)a1)) + 1808;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x19f8_32 == 300) {
        v2 = a2->f0x8_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v3 = sub_1405fa040(((struct s_1405fa040_0 *)(a1)));
    a2->f0x8_32 = v3;
    v4 = (uint64_t)a1 + ((uint64_t)(uint16_t)v3 << 3) + 1840;
    *(ptr_u *)v4 = a2;
    v5 = a1->f0x19f0_32;
    if (__builtin_expect(!!(v5 == 299), 1)) {
        v6 = 0;
    } else {
        v6 = v5 + 1;
    }
    a1->f0x19f0_32 = v6;
    a1->f0x19f8_32 = a1->f0x19f8_32 + 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 3) + 4240) = v4;
    v7 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (__builtin_expect(!!(v7 != (uint64_t)class_14638d530__vf2), 0)) {
        ((fn_t)v7)(a2);
    } else {
        class_14638d530__vf2((struct class_14638d530 *)a2);
    }
    v2 = a2->f0x8_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void class_14638d530__vf2(struct class_14638d530 *self)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9;
    struct s_1453347a0_32 *v3;
    void *v4;
    struct s_1453347a0_33 *v10;
    struct s_1453347a0_35 *v11;

    ((struct class_14651d140 *)((struct class_14651d140 *)self))->vf2();
    v1 = self->f0x640_32;
    if (v1 == 0) {
        return;
    }
    if (self->f0x646_8 == 1) {
        v2 = self->f0x8_32;
        v3 = (struct s_1453347a0_32 *)sub_144febb80(((char *)((void *)self)) + 48);
        v4 = (void *)v3->f0xc0_64;
        v5 = v3->f0xc8_32;
        v6 = 0;
        v7 = v1;
        for (;;) {
            v8 = v6 + v5;
            v9 = v7 - 1;
            v10 = ((struct s_1409ecc10_32 *)(*(ptr_u *)(((char *)(v4)) + v6 + 16)));
            v10->f0x18_32 = v2;
            v10->f0x20_32 = 3;
            if (__builtin_expect(!!(v7 == 1), 1)) {
                return;
            }
            v6 = v8;
            v7 = v9;
        }
    }
    v11 = ((struct s_1409ecc10_32 *)(*(ptr_u *)(self->f0x30_64 + 16)));
    v11->f0x18_32 = self->f0x8_32;
    v11->f0x20_32 = 3;
    return;
}
