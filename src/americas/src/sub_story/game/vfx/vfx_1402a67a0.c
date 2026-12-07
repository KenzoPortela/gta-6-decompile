#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a66e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t class_1465c2770__vf5(struct class_1465c2770 *self)
{
    uint32_t v1;
    struct s_1402a67a0_32 *v2;

    sub_1402a6930(self);
    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(self->f0x28_64 + ((uint64_t)(v1 - 1) << 3));
        *(uint32_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 20) = self->f0x38_32;
        return sub_1402a67f0(v2);
    }
    return v1;
}

int32_t sub_1402a67f0(struct s_1402a67f0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (uint32_t)v1;
        do {
            v2 = sub_1402a6820(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)));
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    return v2;
}

int32_t sub_1402a6820(struct s_1402a6830_0 *a1)
{
    return sub_1402a6830(a1);
}

int32_t sub_1402a6830(struct s_1402a6830_0 *a1)
{
    void *v1, *v2;
    uint128_t v3;
    uint32_t v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 3)(v1, &local_14);
    v2 = (void *)a1->f0x8_64;
    v3 = VCALL(v2, 7)(v2);
    sub_1402a69d0(&local_18, v3, a1->f0x14_32, local_14);
    v4 = local_18;
    a1->f0x18_32 = v4;
    return v4;
}

void *sub_1402a6880(struct class_14647d200 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x18_32;
    return a2;
}

uint64_t sub_1402a6890(struct s_1402a6890_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_1402a6890_32 *v5;
    void *v6, *v7, *v8, *v10;
    uint128_t v9;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x10_64 + v4 - 8);
        v6 = (void *)v5->f0x8_64;
        v7 = (void *)VCALL(v6, 11)(v6);
        if ((uint8_t)(uint64_t)v7 != 0) goto continue_b3;
        v8 = (void *)v5->f0x8_64;
        v7 = (void *)VCALL(v8, 7)(v8,   &v9);
        if (!(as_f32((uint32_t)v9) > 1e-6f)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v10 = (void *)(a1->f0x10_64 + v4);
            v7 = (void *)memmove(v10 - 8, v10, v3 + ((uint64_t)a1->f0xc_32 << 3));
            a1->f0xc_32 = a1->f0xc_32 - 1;
        }
    continue_b3:
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v7;
}

void sub_1402a6930(struct class_1465c2770 *a1)
{
    uint32_t v1, v3, v5, v7;
    struct s_1402a6930_32 *v2;
    void *v4, *v8;
    struct s_1402a6930_34 *v6;

    v1 = a1->f0x24_32;
    if (((v1 != 0) & (uint8_t)sub_1450903f0(v1)) != 1) {
        a1->f0x38_32 = *(uint32_u *)a1->f0x8_64;
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v1 - 1) << 3));
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        a1->f0x38_32 = *(uint32_u *)a1->f0x8_64;
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v3 - 1) << 3)) + 8);
    if (!(1e-6f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4)))) {
        v5 = a1->f0x24_32;
        if (v5 == 0) {
            return;
        }
        v6 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v5 - 1) << 3));
        v7 = v6->f0xc_32;
        if (v7 == 0) {
            return;
        }
        v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
        if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8, 1e-6f)) > 0.999999f)) {
            return;
        }
    }
    a1->f0x38_32 = *(uint32_u *)a1->f0x8_64;
    return;
}
