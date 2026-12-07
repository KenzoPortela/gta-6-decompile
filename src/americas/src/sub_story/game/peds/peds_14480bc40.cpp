#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14480bc40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e3340.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f60.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667f3f0 *class_14667f3f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint128_t class_14667f3f0::vf1()
{
    this->f0x90_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0xff7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xff7fffff7f7fffff;
    this->f0xa4_64 = 0xff7fffff7f7fffff;
    return u128(0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
}

int32_t sub_14480bca0(struct s_14480bca0_0 *a1)
{
    return a1->f0x90_32;
}

int32_t class_14667f3f0::vf7()
{
    uint32_t local_18;
    uint32_t local_14;

    local_14 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_18 = this->f0x38_16;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 144)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 148)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 152)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 156)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 160)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 164)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 168)), 4);
    return local_14;
}

struct class_14667f3f0 *class_14667f3f0::vf11()
{
    struct class_14667f3f0 *v1;

    v1 = (struct class_14667f3f0 *)sub_144f97130(176);
    if (v1 != NULL) {
        ((struct class_14667f3f0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f3f0__vf12(void)
{
    return (uint64_t)&g_149e4f858;
}

struct class_14667f3f0 *class_14667f3f0::ctor_2(struct class_14667f3f0 *a2)
{
    void *v1, *v8, *v11, *v15, *v22;
    uint16_t v2, v3, v4, v5, v16, v17, v18, v19;
    uint64_t v6, v7, v9, v10, v20, v21, v23, v24;
    v256_t v12, v13, v14;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_14667f3f0_vtbl *)((void *)&g_14667f3f0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    sub_140ba7f60(v1);
    if ((void *)this != a2) {
        v2 = this->f0x28_16;
        v3 = a2->f0x28_16;
        if (v2 == v3 || this->f0x2a_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = this->f0x20_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = this->f0x28_16;
                v5 = a2->f0x28_16;
            }
        }
        if (v4 != v5) {
            this->f0x28_16 = v5;
            this->f0x2a_16 = v5;
            if (v5 == 0) {
                this->f0x20_64 = 0;
                goto L_b14;
            }
            v7 = sub_144d9c140(16, (uint64_t)v5 * 112);
            this->f0x20_64 = v7;
            v5 = this->f0x28_16;
        } else {
            v7 = this->f0x20_64;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = (uint64_t)v5 * 112;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                v12 = *(v256_u *)v11;
                v13 = *(v256_u *)(((char *)(v11)) + 32);
                v14 = *(v256_u *)(((char *)(v11)) + 64);
                v15 = (void *)(v7 + v10);
                *(v256_u *)(((char *)(v15)) + 80) = *(v256_u *)(((char *)(v11)) + 80);
                *(v256_u *)(((char *)(v15)) + 64) = v14;
                *(v256_u *)(((char *)(v15)) + 32) = v13;
                *(v256_u *)v15 = v12;
                v10 = v10 + 112;
            } while (v9 != v10);
        }
    L_b14:
        v16 = this->f0x38_16;
        v17 = a2->f0x38_16;
        if (v16 == v17 || this->f0x3a_16 == 0) {
            v18 = v16;
            v19 = v17;
        } else {
            v20 = this->f0x30_64;
            if (v20 == 0) {
                v18 = v16;
                v19 = v17;
            } else {
                sub_144d9c130(v20);
                v18 = this->f0x38_16;
                v19 = a2->f0x38_16;
            }
        }
        if (v18 != v19) {
            this->f0x38_16 = v19;
            this->f0x3a_16 = v19;
            if (v19 == 0) {
                this->f0x30_64 = 0;
                goto L_b27;
            }
            v21 = sub_144d9c140(2, (uint32_t)v19 << 5);
            this->f0x30_64 = v21;
            v19 = this->f0x38_16;
        } else {
            v21 = this->f0x30_64;
        }
        if (v19 != 0) {
            v22 = (void *)a2->f0x30_64;
            v23 = (uint32_t)v19 << 5;
            v24 = 0;
            do {
                *(v256_u *)(v21 + v24) = *(v256_u *)(((char *)(v22)) + v24);
                v24 = v24 + 32;
            } while (v23 != v24);
        }
    }
L_b27:
    sub_14480b6d0(v1, ((char *)((void *)a2)) + 64);
    this->f0x90_32 = a2->f0x90_32;
    *(uint128_u *)(((char *)((void *)this)) + 148) = *(uint128_u *)(((char *)((void *)a2)) + 148);
    this->f0xa4_64 = a2->f0xa4_64;
    return this;
}

void class_14667f3f0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667f3f0_vtbl *)((void *)&g_14667f3f0));
    this->vf1();
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}
