#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"

uint64_t sub_140681530(struct s_140681530_0 *a1, struct s_140681530_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    bool v2;
    uint64_t v3;

    v1 = atomic_cas8((uint64_t)&a2->f0x696_8, 1, 2);
    v2 = v1 == 1;
    v3 = v2 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v3;
    }
    sub_140681570((void *)a1 + 24, a2);
    a1->f0x14_32 = a1->f0x14_32 + 1;
    return sub_145361c50();
}

void sub_140681570(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0x7ff;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 8200) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}
