#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403438c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140300670.h"
#include "americas/src/sub_story/game/network/network_1403007c0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bbc30::sub_1403438c0()
{
    sub_1403438e0(((struct s_14031c560_0 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_1403438e0(struct s_1403438e0_0 *a1)
{
    sub_1403439c0(((struct s_14031c590_0 *)(a1)));
    VCALL(a1, 5)(a1);
    VCALL(a1, 6)(a1);
    a1->f0x40_8 = 0;
    return;
}

void *sub_140343910(struct s_140343910_0 *a1)
{
    uint32_t v1;
    struct s_140343910_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = *(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 48;
    } else {
        v3 = a1->f0x10_64;
    }
    v4 = (void *)a1->f0x18_64;
    *(uint128_t *)v4 = *(uint128_t *)v3;
    return v4;
}

void class_1465c2970::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_140343950_32 *v6;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = this->f0x10_64;
        for (;;) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            *(uint128_t *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 32) = *(uint128_t *)v5;
            sub_140343a50(v6);
            v4 = v4 + 8;
            v5 = *(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 48;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_1403439c0(struct s_1403439c0_0 *a1)
{
    int32_t v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    struct s_1403439c0_32 *v5;
    void *v6;

    v1 = a1->f0x34_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x38_64 + v4 - 8)));
        sub_14031c780(v5);
        if (__builtin_expect(!!(v5->f0xc_32 == 0), 0)) {
            sub_1403007c0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x38_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x34_32 << 3));
            a1->f0x34_32 = a1->f0x34_32 - 1;
        }
        v3 = v3 + 8;
        v7 = v2 - 1;
        if (v2 < 2) break;
        v2 = v7;
    }
    return;
}

void sub_140343a50(struct s_140343a50_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_140343a80(((struct s_140095400_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_140343a80(struct s_140343a90_0 *a1)
{
    sub_140343a90(a1); return;
}

void sub_140343a90(struct s_140343a90_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 3)(v1, &local_28);
    v2 = (void *)a1->f0x8_64;
    v3 = VCALL(v2, 7)(v2);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_58 = local_28;
    local_48 = v4;
    sub_1406b76f0(&local_38, v3, &local_48, &local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = local_38;
    return;
}
