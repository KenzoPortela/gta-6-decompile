#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140983f60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int32_t class_1465d15b0::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (a3 == 1) {
                return sub_140983fd0(*(uint64_u *)this->f0x248_64);
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_140983fe0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            this->sub_140984070();
            return 0;
        }
        if (__builtin_expect(!!(a2 != 1 || a3 == 1), 0)) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int8_t sub_140983fd0(uint64_t a1)
{
    return a1 == 0;
}

void sub_140983fe0(struct class_1465d15b0 *a1)
{
    struct s_140983fe0_32 *v1;
    struct s_140983fe0_33 *v2;

    v1 = (struct s_140983fe0_32 *)((struct class_1465d15b0 *)(a1))->sub_140984020();
    if (v1 != NULL) {
        v2 = (struct s_140983fe0_33 *)v1->f0x50_64;
        if (v2 == NULL || (v2->f0x22c_8 & 2) == 0) {
            sub_140210500(v1); return;
        }
    }
    return;
}

void *class_1465d15b0::sub_140984020()
{
    struct s_140984020_32 *v1;
    void *v2;
    struct s_140984020_33 *v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_140984020_32 *)this->f0x248_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (struct s_140984020_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
            v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return v2;
}

void class_1465d15b0::sub_140984070()
{
    void *v1;
    struct s_140984070_32 *v2;
    struct s_140984070_33 *v3;
    uint32_t v4, v5;

    v1 = *(ptr_u *)this->f0x248_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1);
    v2 = (struct s_140984070_32 *)this->f0x248_64;
    v2->f0x0_64 = 0;
    v3 = (struct s_140984070_33 *)v2->f0x10_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
    return;
}
