#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"

void sub_140054630(struct s_140054630_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            VCALL(v2, 1)(v2);
            v2 = ((char *)(v2)) + 64;
            v4 = v3 - 64;
            if (v3 == 64) break;
            v3 = v4;
        }
    }
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x18_64;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        for (;;) {
            VCALL(v6, 1)(v6);
            v6 = ((char *)(v6)) + 48;
            v8 = v7 - 48;
            if (v7 == 48) break;
            v7 = v8;
        }
    }
    if (__builtin_expect(!!(a1->f0x28_32 == -1), 0)) {
        return;
    }
    ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)a1 + 32)))->vf1(); return;
}

uint128_t class_1465e5ab0::vf1()
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v1;
    return v1;
}
