#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9210.h"

void class_1465bbb40::sub_1407b7130()
{
    sub_1407b7150(((struct s_1406534e0_32 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_1407b7150(struct s_1407b7150_0 *a1)
{
    sub_1407b71d0(((struct s_1402618a0_32 *)(a1)));
    VCALL(a1, 5)(a1);
    VCALL(a1, 6)(a1);
    a1->f0x70_8 = 0;
    return;
}

void *class_1465c2a30::vf6()
{
    uint32_t v1;
    struct s_1407b7180_32 *v2;
    void *v3, *v5;
    v256_t v4;

    v1 = this->f0x64_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x68_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = (void *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 96);
    } else {
        v3 = (void *)this->f0x10_64;
    }
    v4 = *(v256_u *)v3;
    v5 = (void *)this->f0x18_64;
    *(v256_u *)(((char *)(v5)) + 32) = *(v256_u *)(((char *)(v3)) + 32);
    *(v256_u *)v5 = v4;
    return v3;
}

void sub_1407b71d0(struct s_1407b71d0_0 *a1)
{
    int32_t v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    struct s_1407b71d0_32 *v5;
    void *v6;

    v1 = a1->f0x64_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x68_64 + v4 - 8)));
        sub_1406b73e0(v5);
        if (__builtin_expect(!!(v5->f0xc_32 == 0), 0)) {
            sub_1456d9210(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x68_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x64_32 << 3));
            a1->f0x64_32 = a1->f0x64_32 - 1;
        }
        v3 = v3 + 8;
        v7 = v2 - 1;
        if (v2 < 2) break;
        v2 = v7;
    }
    return;
}
