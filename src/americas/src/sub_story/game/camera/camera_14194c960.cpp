#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14194c960.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

uint64_t class_1465bcb70::vf1()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    this->sub_14194c9a0((uint64_t)(&v1));
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 3)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v1;
}

void class_1465bcb70::sub_14194c9a0(uint64_t x1)
{
    this->f0x88_32 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    return;
}
