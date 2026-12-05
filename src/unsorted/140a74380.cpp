#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a74380.h"
#include "unsorted/140001000.h"
#include "unsorted/140096e60.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/140215840.h"
#include "unsorted/14050c850.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1450caf90.h"

struct class_146517ad0 *class_146517ad0::ctor(struct s_140096f50_48 *a2, struct s_1400016d0_33 *a3)
{
    struct s_140a74380_32 *v1;
    uint32_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146517ad0_vtbl *)((void *)&g_146517ad0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x118_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = *(uint32_u *)a2->f0x50_64;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = v3;
    this->f0x138_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 312);
    }
    this->f0x140_32 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 5;
    if ((*(uint8_t *)&g_14a955010 & 0x20) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x20;
    }
    if ((*(uint8_t *)&g_14a955090 & 0x20) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x20;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
