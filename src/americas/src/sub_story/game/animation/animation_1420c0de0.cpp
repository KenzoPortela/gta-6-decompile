#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0de0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1420c0de0(void *a1, void *a2)
{
    void *v1;
    v256_t v2, v3, v4;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (void *)sub_144f97130(160);
        ((struct class_146681330 *)((struct class_146681330 *)v1))->ctor();
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        v3 = *(v256_u *)(((char *)(a2)) + 64);
        v4 = *(v256_u *)(((char *)(a2)) + 96);
        *(v256_u *)(((char *)(v1)) + 16) = *(v256_u *)a2;
        *(v256_u *)(((char *)(v1)) + 48) = v2;
        *(v256_u *)(((char *)(v1)) + 80) = v3;
        *(v256_u *)(((char *)(v1)) + 112) = v4;
        *(uint32_u *)(((char *)(v1)) + 144) = 2;
    } else {
        v1 = (void *)sub_144f97130(32);
        ((struct class_146681060 *)((struct class_146681060 *)v1))->ctor();
        *(uint128_t *)(((char *)(v1)) + 16) = *(uint128_t *)a1;
    }
    return (uint64_t)v1;
}
