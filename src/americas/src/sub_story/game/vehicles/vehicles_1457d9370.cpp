#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141616bc0.h"
#include "americas/src/sub_story/game/animation/animation_1418e30f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7940.h"

void class_14632dab0::vf1(uint64_t a2)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_1457d93e0(*(uint32_u *)(((char *)(v2)) + v4), (a2 & 0xffffffffffffff00) | 1);
            v4 = v4 + 4;
            a2 = __clobbered_rdx;
        } while (v3 != v4);
    }
    v5 = this->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x10_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        for (;;) {
            sub_1457d93e0(*(uint32_u *)(((char *)(v6)) + v8), 0);
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    }
    return;
}

void sub_1457d93e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != -1) {
        v1 = sub_141616bc0(a1);
        if ((uint32_t)v1 != -1) {
            sub_1418e30f0((uint32_t)v1, a2); return;
        }
    }
    return;
}
