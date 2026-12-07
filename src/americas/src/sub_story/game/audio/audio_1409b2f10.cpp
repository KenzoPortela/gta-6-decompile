#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b2f10.h"

uint128_t class_1465f73a0::vf5(uint32_t a2, float a3)
{
    uint128_t xmm0;
    uint128_t v1;
    bool v2;

    if (a2 == 1201) {
        v1 = (uint128_t)as_u32(a3 + a3);
        xmm0 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)this)) + 1520) = xmm0;
        v2 = 1e-5f >= a3;
        this->f0x12_8 = v2;
        if (v2) {
            return this->vf3();
        }
    }
    return xmm0;
}

uint128_t class_1465f73a0::vf3()
{
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1488) = v256(0, 0, 0, 0);
    return 0;
}
