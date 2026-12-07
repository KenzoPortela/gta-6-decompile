#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96730.h"
#include "americas/src/sub_story/game/stats/stats_141c91710.h"
#include "americas/src/sub_story/game/peds/peds_143c966c0.h"

void class_14653f5d0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7;
    void *v3, *v5, *v8;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 * 104;
            v3 = ((char *)((void *)this)) + v2 + 56;
            v4 = (uint64_t)v1 * 104 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 104;
                v4 = v4 - 104;
            } while (v4 != 0);
        }
    } else {
        v5 = ((char *)((void *)this)) + 56;
        v6 = (uint64_t)a2 * 104;
        v7 = (uint64_t)v1 * 104;
        do {
            v8 = ((char *)(v5)) + v7;
            *(v256_u *)(((char *)(v8)) + 8) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v8)) + 40) = 0;
            *(ptr_u *)v8 = (void *)&g_1463fad20;
            *(uint128_u *)(((char *)(v8)) + 48) = 0;
            *(uint16_u *)(((char *)(v8)) + 64) = 0;
            *(uint128_u *)(((char *)(v8)) + 72) = 0;
            *(uint128_u *)(((char *)(v8)) + 85) = 0;
            v7 = v7 + 104;
        } while (v6 != v7);
    }
    this->f0x34_32 = a2;
    return;
}
