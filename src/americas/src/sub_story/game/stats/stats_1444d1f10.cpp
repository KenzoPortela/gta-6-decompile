#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1f10.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

struct class_14666b770 *class_14666b770::ctor_2()
{
    void *v1, *v2;
    uint128_t local_28;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14666b770_vtbl *)((void *)&g_14666b770));
    v1 = ((char *)((void *)this)) + 80;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 197) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 229) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x108_8 = 0;
    this->f0x120_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    this->f0x1c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    *(v256_u *)(((char *)((void *)this)) + 493) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    local_28 = 0;
    sub_1451b9ca0(v1, &local_28);
    if (this->f0x98_32 != 0) {
        this->f0x98_32 = 0;
    }
    if (this->f0xb0_32 != 0) {
        this->f0xb0_32 = 0;
    }
    this->f0xcc_32 = 0;
    this->f0xec_32 = 0x40000000;
    if (this->f0x108_8 != 0) {
        this->f0x108_8 = 0;
    }
    if (this->f0x120_32 != 0) {
        this->f0x120_32 = 0;
    }
    if (this->f0x138_8 != 0) {
        this->f0x138_8 = 0;
    }
    if (this->f0x150_8 != 0) {
        this->f0x150_8 = 0;
    }
    if (this->f0x168_8 != 0) {
        this->f0x168_8 = 0;
    }
    if (this->f0x180_8 != 0) {
        this->f0x180_8 = 0;
    }
    if (this->f0x198_8 != 0) {
        this->f0x198_8 = 0;
    }
    if (this->f0x1b0_8 != 0) {
        this->f0x1b0_8 = 0;
    }
    v2 = ((char *)((void *)this)) + 480;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        *(uint128_t *)v2 = 0;
    }
    this->f0x204_32 = 0x471c4000;
    if (this->f0x1c8_8 == 0) {
        this->f0x1c8_8 = 1;
    }
    return this;
}
