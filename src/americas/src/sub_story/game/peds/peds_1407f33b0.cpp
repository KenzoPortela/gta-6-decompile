#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f33b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bc1d0::sub_1407f33b0()
{
    sub_1407f33d0(((struct s_1407f33d0_0 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_1407f33d0(struct s_1407f33d0_0 *a1)
{
    sub_1407f3450(((struct s_140755c60_0 *)(a1)));
    VCALL(a1, 5)(a1);
    VCALL(a1, 6)(a1);
    a1->f0x60_8 = 0;
    return;
}

uint64_t class_1465c2c70::vf6()
{
    uint32_t v1;
    struct s_1407f3400_34 *v2;
    struct s_1407f3400_32 *v3;
    struct s_1407f3400_33 *v4;
    v256_t v5;
    uint64_t v6;

    v1 = this->f0x54_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x58_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = (struct s_1407f3400_32 *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 80);
    } else {
        v3 = (struct s_1407f3400_32 *)this->f0x10_64;
    }
    v4 = (struct s_1407f3400_33 *)this->f0x18_64;
    v5 = *(v256_u *)v3;
    v4->f0x20_64 = v3->f0x20_64;
    v6 = v3->f0x28_64;
    *(v256_u *)v4 = v5;
    v4->f0x28_64 = v6;
    return v6;
}

void sub_1407f3450(struct s_1407f3450_0 *a1)
{
    int32_t v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    struct s_1407f3450_32 *v5;
    void *v6;

    v1 = a1->f0x54_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x58_64 + v4 - 8)));
        sub_1442081c0(v5);
        if (v5->f0xc_32 == 0) {
            sub_144207350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x58_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x54_32 << 3));
            a1->f0x54_32 = a1->f0x54_32 - 1;
        }
        v3 = v3 + 8;
        v7 = v2 - 1;
        if (v2 < 2) break;
        v2 = v7;
    }
    return;
}
