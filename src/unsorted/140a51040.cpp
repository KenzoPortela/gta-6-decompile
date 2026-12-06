#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a51040.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14087ac50.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452f06f0.h"

struct class_146539c30 *class_146539c30::ctor(void *a2, struct s_140007b80_0 *a3, uint8_t a4)
{
    struct s_140a51040_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146539c30_vtbl *)((void *)&g_146539c30));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
    this->f0x128_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0x1ffff;
    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x140_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    v3 = ((char *)((void *)this)) + 400;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_8 = a2 == NULL;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    this->f0x200_16 = 0;
    this->f0x204_32 = 0;
    this->f0x208_64 = a3->f0x0_64;
    this->f0x210_64 = a3->f0x8_64;
    this->f0x218_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 544)))->ctor_5();
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0x1ffffffff;
    this->f0x2d0_32 = 0;
    this->f0x2d4_8 = 0;
    this->f0x2d8_8 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x15a;
    if ((*(uint8_t *)&g_14a95503b & 4) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550bb & 4) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 0x4000000);
    }
    return this;
}
