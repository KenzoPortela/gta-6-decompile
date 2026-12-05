#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c41890.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140c41920.h"
#include "unsorted/144dd12a0.h"

void class_14653e240::vf18(struct s_14000bb40_32 *a2, uint8_t a3)
{
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf18();
    sub_140c41920(this, a2, a3, 0); return;
}

void class_146535450::vf18()
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_c;

    this->f0x158_32 = 0;
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    if ((uint8_t)sub_144dd12a0(v2, *(uint32_u *)(v1 + 156), &local_c) != 0) {
        v3 = local_c;
        v4 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 16) + ((uint64_t)(v3 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    return;
}
