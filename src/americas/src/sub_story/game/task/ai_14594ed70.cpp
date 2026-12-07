#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ed70.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"

struct class_146526ba0 *class_146526ba0::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v2;
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v2;
    *(v256_u *)(((char *)((void *)this)) + 152) = v2;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xcc_16 = 0;
    this->f0xce_8 = 0;
    this->vt = ((struct class_146526ba0_vtbl *)((void *)&g_146526ba0));
    sub_14594edf0(((char *)((void *)this)) + 208);
    this->f0x3120_32 = 0;
    return this;
}

void *sub_14594edf0(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 4) = 0;
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 48) = v256(0, 0, 0, 0);
    return a1;
}
