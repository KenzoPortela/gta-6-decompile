#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141063e30.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/animation/animation_14036e490.h"
#include "americas/src/sub_story/game/system/system_1407630a0.h"

struct class_14667aee0 *class_14667aee0::ctor(struct s_14036e490_2 *a2)
{
    int32_t v1, v9;
    void *v2, *v3, *v6, *v7, *v10, *v11, *v14, *v15;
    uint64_t v4, v5, v8, v12, v13, v16;

    this->vt = ((struct class_14667aee0_vtbl *)((void *)&g_14667aee0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    this->f0x20_64 = a2->f0x10_64;
    v1 = a2->f0x78_32;
    this->f0x88_32 = v1;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 24;
        v3 = ((char *)((void *)this)) + 40;
        v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v6)) + 8);
            *(uint64_u *)v7 = *(uint64_u *)v6;
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    this->f0x8c_32 = a2->f0x7c_32;
    v8 = a2->f0x80_64;
    this->f0x95_64 = a2->f0x85_64;
    this->f0x90_64 = v8;
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    this->f0xb0_64 = a2->f0xa0_64;
    v9 = a2->f0x108_32;
    this->f0x118_32 = v9;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((char *)((void *)a2)) + 168;
        v11 = ((char *)((void *)this)) + 184;
        v12 = ((int64_t)v9 << 2) + ((int64_t)v9 << 3);
        v13 = 0;
        for (;;) {
            v14 = ((char *)(v10)) + v13;
            v15 = ((char *)(v11)) + v13;
            *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v14)) + 8);
            v13 = v13 + 12;
            *(uint64_u *)v15 = *(uint64_u *)v14;
            if (v12 == v13) break;
        }
    }
    this->f0x11c_32 = a2->f0x10c_32;
    v16 = a2->f0x115_64;
    this->f0x120_64 = a2->f0x110_64;
    this->f0x125_64 = v16;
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
