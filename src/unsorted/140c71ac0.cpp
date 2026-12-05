#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c71ac0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140350610.h"
#include "unsorted/1403568b0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/1454a7930.h"

struct class_1465b6b90 *class_146641660::vf1()
{
    struct s_140c71ac0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465b6b90 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465b6b90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465b6b90 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465b6b90 *class_1465b6b90::ctor(struct class_146641660 *a2)
{
    struct s_140c71100_0 *v1;

    ((struct class_1465bcb70 *)((struct class_1465bcb70 *)this))->ctor(a2);
    this->vt = ((struct class_1465b6b90_vtbl *)((void *)&g_1465b6b90));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x8d_64 = 0;
    v1 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v1, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 120)), *(uint64_u *)(this->f0x8_64 + 72), 0, 7);
    return this;
}

struct class_1465bcb70 *class_1465bcb70::ctor(struct class_146641660 *a2)
{
    struct class_1465bcb70 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bcb70_vtbl *)((void *)&g_1465bcb70));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}
