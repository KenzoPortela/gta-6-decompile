#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/peds/peds_140e4c230.h"

struct class_14641c978 *class_14641c978::ctor(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1;
    void *v2, *v4, *v5;
    uint32_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a7;
    v2 = (void *)a5;
    v3 = a8;
    v4 = (void *)a6;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c978_vtbl *)((void *)&g_14641c978));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 82) = 0;
    this->f0x62_16 = 255;
    this->f0x80_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 170) = 0;
    this->f0xba_16 = 255;
    this->f0xd8_32 = 0;
    this->f0xd0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xdc_32 = 0xffffffff;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x160_64 = v1;
    local_48 = *(uint128_t *)v2;
    local_58 = *(uint128_t *)a4;
    sub_140e4bb70(this, a2, &local_58, &local_48);
    local_68 = *(uint128_t *)v4;
    sub_140e4c230(this, a3, &local_68);
    v5 = ((char *)((void *)this)) + 336;
    *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)v2, *(uint128_u *)v5, 0, 1, 2, 7);
    this->f0x15c_32 = v3;
    return this;
}
