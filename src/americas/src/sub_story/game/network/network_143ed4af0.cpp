#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed4af0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ed4af0(struct class_14655e420 *a1)
{
    if (a1 != NULL) {
        ((struct class_14655e420 *)(a1))->ctor(); return;
    }
    return;
}

void sub_143ed4b00(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498fa690))); return;
}

struct class_14655e420 *class_14655e420::ctor()
{
    this->vt = ((struct class_14655e420_vtbl *)((void *)&g_14655e420));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_14655e420 *class_14655e420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14655e420::vf4(struct class_14655e420 *a2)
{
    void *v1, *v3, *v7, *v8, *v11, *v12, *v13, *v16, *v17, *v19, *v20, *v22, *v23;
    uint128_t v2;
    uint32_t v4, v6, v14, v15;
    uint64_t v5, v9, v10, v18, v21, v24, v25;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14655e420_vtbl *)((void *)&g_14655e420));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)v1;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v2 = *(uint128_u *)(((char *)((void *)this)) + 52);
    *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)(((char *)((void *)this)) + 40);
    *(uint128_u *)(((char *)((void *)a2)) + 52) = v2;
    v3 = ((char *)((void *)this)) + 72;
    *(uint128_u *)(((char *)((void *)a2)) + 72) = *(uint128_u *)v3;
    *(uint128_u *)v3 = 0;
    a2->f0x78_32 = this->f0x78_32;
    *(v256_u *)(((char *)((void *)a2)) + 88) = *(v256_u *)(((char *)((void *)this)) + 88);
    *(uint128_u *)&a2->f0x80_32 = 0;
    v4 = this->f0x84_32;
    if (v4 != 0 && this->f0x80_32 == 0) {
        a2->f0x88_64 = 0;
        a2->f0x80_32 = 0;
        v5 = sub_144d9c140(8, (uint64_t)v4 << 4);
        a2->f0x88_64 = v5;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            __trap("bp");
        }
        a2->f0x80_32 = v4;
        v6 = this->f0x84_32;
        if (v6 != 0) {
            v7 = (void *)this->f0x88_64;
            v8 = (void *)a2->f0x88_64;
            v9 = (uint64_t)v6 << 4;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                if (v11 == NULL) goto continue_b10;
                *(uint128_u *)v11 = 0;
                v12 = ((char *)(v7)) + v10;
                v13 = ((char *)(v12)) + 4;
                v14 = *(uint32_u *)v13;
                v15 = *(uint32_u *)v12;
                if (__builtin_expect(!!(((v15 != 0) | (v14 == 0)) != 1), 0)) {
                    v16 = (void *)sub_144d9c140(1, v14);
                    v17 = ((char *)(v11)) + 8;
                    *(ptr_u *)v17 = v16;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v11 = v14;
                    memcpy(v16, ((void *)(*(uint64_u *)(((char *)(v12)) + 8))), *(uint32_u *)v13);
                    v18 = *(uint64_u *)v17;
                    *(uint64_u *)v11 = *(uint64_u *)v12;
                    *(uint64_u *)v12 = 0;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                } else {
                    *(uint32_u *)v11 = v15;
                    *(uint32_u *)(((char *)(v11)) + 4) = v14;
                    *(uint32_u *)v13 = 0;
                }
                v19 = ((char *)(v11)) + 8;
                *(uint64_u *)v19 = 0;
                v20 = ((char *)(v12)) + 8;
                *(uint64_u *)v19 = *(uint64_u *)v20;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)v12 = 0;
            continue_b10:
                v10 = v10 + 16;
            } while (v9 != v10);
            v21 = 0;
            do {
                v22 = ((char *)(v7)) + v21;
                *(uint32_u *)(((char *)(v22)) + 4) = 0;
                v23 = ((char *)(v22)) + 8;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
                v21 = v21 + 16;
            } while (v9 != v21);
        }
    }
    a2->f0x80_64 = this->f0x80_64;
    this->f0x80_64 = 0;
    v25 = a2->f0x88_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a2->f0x88_64 = 0;
    a2->f0x88_64 = this->f0x88_64;
    this->f0x88_64 = 0;
    this->f0x80_32 = 0;
    return;
}

void class_14655e420::dtor()
{
    void *v1, *v5, *v6;
    uint32_t v2, v9, v10, v12, v13;
    uint64_t v3, v4, v7;
    struct s_143ed4df0_32 *v8;
    struct s_143ed4df0_33 *v11;

    this->vt = ((struct class_14655e420_vtbl *)((void *)&g_14655e420));
    v1 = (void *)this->f0x88_64;
    v2 = this->f0x84_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v8 = (struct s_143ed4df0_32 *)this->f0x50_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = (struct s_143ed4df0_33 *)this->f0x10_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11); return;
            }
        }
    }
    return;
}
