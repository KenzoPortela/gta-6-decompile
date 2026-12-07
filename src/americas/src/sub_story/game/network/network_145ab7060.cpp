#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7060.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_144065730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145ab7150.h"

int8_t sub_145ab7060(uint64_t a1, void *a2, struct s_145ab7150_1 *a3)
{
    struct class_1465a0700 *v1;

    v1 = (struct class_1465a0700 *)sub_144f97130(72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145ab7150(0, a3);
    } else {
        ((struct class_1465a0700 *)(v1))->ctor(a1, a2);
        sub_145ab7150(v1, a3);
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    return 1;
}

uint64_t class_1465a0700__deleting_dtor(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}

struct class_1465a0700 *class_1465a0700::ctor(uint64_t a2, void *a3)
{
    this->vt = ((struct class_1465a0700_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)(a3)) + 8);
    this->f0x28_8 = 0;
    this->vt = ((struct class_1465a0700_vtbl *)((void *)&g_1465a0700));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x3d_64 = 0;
    return this;
}
