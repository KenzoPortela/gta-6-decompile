#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2500.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

uint128_t class_146622660::vf15()
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)this)) + 208);
    *(v256_u *)(((char *)((void *)this)) + 336) = v1;
    return trunc128_256(v1);
}
