#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140b9a4a0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"

void sub_140b9a4a0(struct class_1465ad3a0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x3d0_64 + 32);
    sub_140b9a680(a1, v1, 19, 0);
    sub_140b9a680(a1, v1, 0, 1);
    sub_140b9a680(a1, v1, 1, 2);
    sub_140b9a680(a1, v1, 2, 3);
    sub_140b9a680(a1, v1, 3, 4);
    sub_140b9a680(a1, v1, 4, 5);
    sub_140b9a680(a1, v1, 5, 6);
    sub_140b9a680(a1, v1, 6, 7);
    sub_140b9a680(a1, v1, 7, 8);
    sub_140b9a680(a1, v1, 8, 9);
    sub_140b9a680(a1, v1, 9, 10);
    sub_140b9a680(a1, v1, 10, 11);
    sub_140b9a680(a1, v1, 11, 12);
    sub_140b9a680(a1, v1, 12, 13);
    sub_140b9a680(a1, v1, 13, 14);
    sub_140b9a680(a1, v1, 14, 15);
    sub_140b9a680(a1, v1, 15, 16);
    sub_140b9a680(a1, v1, 16, 17);
    sub_140b9a680(a1, v1, 17, 18);
    sub_140b9a680(a1, v1, 18, 19); return;
}

void sub_140b9a680(struct s_140b9a680_0 *a1, struct s_140b9a6d0_0 *a2, uint32_t a3, int32_t a4)
{
    uint64_t v1;

    v1 = sub_1453c3690(a2, a3);
    if (a4 >= 0) {
        sub_140b9a6d0(a2, a3, (uint32_t)a4);
    }
    a1->f0x96c_8 = a1->f0x96c_8 | ((uint32_t)v1 != (uint32_t)a4);
    return;
}
