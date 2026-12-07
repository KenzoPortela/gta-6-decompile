#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443898f0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"

uint128_t class_1465e8f50::vf3(void *a2)
{
    uint128_t xmm0;
    v256_t v1;

    if (this->f0x50_8 == 1) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)this)) + 128) = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)((void *)this)) + 96) = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}
