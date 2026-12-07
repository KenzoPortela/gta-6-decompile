#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199ded0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/renderer/renderer_141787290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465a06b0 *sub_14199ded0(uint64_t a1, struct s_14199df10_2 *a2)
{
    struct class_1465a06b0 *v1;

    v1 = (struct class_1465a06b0 *)sub_144f97130(1336);
    if (v1 != NULL) {
        ((struct class_1465a06b0 *)(v1))->ctor(a1, a2);
    }
    return v1;
}

struct class_1465a06b0 *class_1465a06b0::ctor(uint64_t a2, struct s_1400c87d0_33 *a3)
{
    this->vt = ((struct class_1465a06b0_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a3)) + 8);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_32 = 1024;
    this->f0x80_64 = 0;
    this->f0x88_8 = 0;
    if ((a3->f0x12_8 & 0x20) == 0) {
        this->f0x78_32 = 0x4000;
    }
    this->vt = ((struct class_1465a06b0_vtbl *)((void *)&g_1465a06b0));
    *(uint128_u *)(((char *)((void *)this)) + 1168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1312) = 0;
    this->f0x52f_64 = 0;
    return this;
}
