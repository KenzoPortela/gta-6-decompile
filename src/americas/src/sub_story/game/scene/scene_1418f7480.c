#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f7480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_1418f7480(struct s_1418f7480_0 *a1, struct s_1418f74d0_2 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x858_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1418f74d0(*(uint64_u *)(v2 + v4), a1, a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_1418f74d0(struct s_1418f74d0_0 *a1, void *a2, struct s_1418f74d0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4, *v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + v3 + 24);
            VCALL(v4, 27)(v4);
            sub_1418f7560(a3->f0x854_32, a3->f0x858_64);
            v3 = v3 + 8;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                return;
            }
        }
    }
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)((void *)a1 + v5 + 24);
        VCALL(v6, 27)(v6);
        v5 = v5 + 8;
        if (v2 == v5) break;
    }
    return;
}

void sub_1418f7560(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1418f75a0(*(uint64_u *)(a2 + v2));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1418f75a0(struct s_1418f75a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 24);
            VCALL(v4, 28)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}
