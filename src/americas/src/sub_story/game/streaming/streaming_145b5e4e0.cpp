#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e4e0.h"
#include "americas/src/sub_story/game/peds/peds_1414756a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b5e4e0(uint64_t a1, struct class_1463e58c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e58c0 *)(a2))->ctor(); return;
}

struct class_1463e58c0 *class_1463e58c0::ctor()
{
    this->vt = ((struct class_1463e58c0_vtbl *)((void *)&g_1463e58c0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    sub_1457d8d30(((char *)((void *)this)) + 88);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xff7fffffff7fffff;
    this->f0x80_64 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    return this;
}
