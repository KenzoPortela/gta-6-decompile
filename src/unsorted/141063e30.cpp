#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141063e30.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14036e490.h"
#include "unsorted/1407630a0.h"

struct class_14667aee0 *class_14667aee0::ctor(struct s_14036e490_2 *a2)
{
    int32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;

    this->vt = ((struct class_14667aee0_vtbl *)((void *)&g_14667aee0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    this->f0x20_64 = a2->f0x10_64;
    v1 = a2->f0x78_32;
    this->f0x88_32 = v1;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a2 + 24 + v2;
            v4 = (uint64_t)this + 40 + v2;
            *(uint32_u *)(v4 + 8) = *(uint32_u *)(v3 + 8);
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v2 = v2 + 12;
        } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) != v2);
    }
    this->f0x8c_32 = a2->f0x7c_32;
    v5 = a2->f0x80_64;
    this->f0x95_64 = a2->f0x85_64;
    this->f0x90_64 = v5;
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    this->f0xb0_64 = a2->f0xa0_64;
    v6 = a2->f0x108_32;
    this->f0x118_32 = v6;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            v8 = (uint64_t)a2 + 168 + v7;
            v9 = (uint64_t)this + 184 + v7;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
            *(uint64_u *)v9 = *(uint64_u *)v8;
            v7 = v7 + 12;
            if ((uint64_t)(((int64_t)v6 << 2) + ((int64_t)v6 << 3)) == v7) break;
        }
    }
    this->f0x11c_32 = a2->f0x10c_32;
    v10 = a2->f0x115_64;
    this->f0x120_64 = a2->f0x110_64;
    this->f0x125_64 = v10;
    memcpy(((char *)((void *)this)) + 304, ((char *)((void *)a2)) + 288, 142);
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 876) = v256(0, 0, 0, 0);
    this->f0x38c_16 = 0xffff;
    memset(((char *)((void *)this)) + 448, 0, 320);
    return this;
}
