#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbc190.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_14406cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a94c00.h"

void *sub_145bbc190(uint64_t a1, struct s_145bbc190_1 *a2)
{
    struct class_1465a1bc0 *v1;

    if ((a2->f0x15_8 & 1) != 0) {
        v1 = (struct class_1465a1bc0 *)sub_144f97130(1192);
        if (v1 != NULL) {
            ((struct class_1465a03d0 *)((struct class_1465a03d0 *)v1))->ctor(a1, ((struct s_1400c87d0_33 *)(a2)));
            return (void *)v1;
        }
    } else {
        v1 = (struct class_1465a1bc0 *)sub_144f97130(1216);
        if (v1 != NULL) {
            ((struct class_1465a04e0 *)((struct class_1465a04e0 *)v1))->ctor(a1, ((struct s_1400c87d0_33 *)(a2)));
            return (void *)v1;
        }
    }
    return NULL;
}

struct class_1465a04e0 *class_1465a04e0::ctor(uint64_t a2, struct s_1400c87d0_33 *a3)
{
    this->vt = ((struct class_1465a04e0_vtbl *)((void *)&g_1465a1bc0));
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
    this->vt = ((struct class_1465a04e0_vtbl *)((void *)&g_1465a04e0));
    this->f0x490_32 = 0;
    this->f0x498_64 = 0;
    this->f0x4a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1192) = 0;
    this->f0x4b6_64 = 0;
    return this;
}
