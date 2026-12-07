#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d1d280.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9780.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

uint128_t sub_140d1d280(uint128_t a1, struct s_140d1d280_1 *a2)
{
    struct s_140d1d280_33 *v1;
    struct s_140d1d280_34 *v2;
    struct s_140a7ef40_0 *v3;
    void *v4;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2->f0x2c_8 != 2), 0)) {
        return a1;
    }
    v1 = (struct s_140d1d280_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(a2->f0x10_64 + 8),   &a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return a1;
    }
    v2 = (struct s_140d1d280_34 *)v1->f0x30_64;
    v3 = (struct s_140a7ef40_0 *)a2->f0x20_64;
    v4 = (void *)v2 + 336;
    if (v3 == NULL) {
        return sub_140d1d320(v4);
    }
    local_1c = 0;
    if (__builtin_expect(!!(sub_140d1d310(v3, &local_1c) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_141bd9780)(v4, a2,   &a1);
        if ((v2->f0x1b8_8 & 1) != 0) {
            return a1;
        }
    }
    a1 = sub_140d1d320(v4);
    return a1;
}

uint64_t sub_140d1d310(struct s_140a7ef40_0 *a1, void *a2)
{
    return sub_140a7ef40(a1, a2);
}

uint128_t sub_140d1d320(struct s_140d1d320_0 *a1)
{
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    return 0;
}
