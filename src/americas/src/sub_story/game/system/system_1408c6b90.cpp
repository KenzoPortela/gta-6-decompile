#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c6b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"

uint128_t class_1465e8f80::vf3(void *a2)
{
    uint128_t xmm0;
    v256_t v1;

    if (this->f0x50_8 == 1) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)((void *)this)) + 16) = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}
