#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc5bc0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/peds/peds_142dc5b50.h"

void class_14637ae30::vf1(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v6, v8;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 < (uint32_t)a2), 1)) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = (uint64_t)(uint32_t)a2 * 168;
        v4 = (uint64_t)v1 * 168;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 40) = 0;
            *(v256_u *)(((char *)(v5)) + 8) = v256(0, 0, 0, 0);
            *(ptr_u *)v5 = (void *)&g_1462ea988;
            *(uint128_u *)(((char *)(v5)) + 48) = 0;
            *(uint8_t *)(((char *)(v5)) + 64) = 0;
            *(uint128_u *)(((char *)(v5)) + 72) = 0;
            *(uint8_t *)(((char *)(v5)) + 88) = 0;
            *(uint128_u *)(((char *)(v5)) + 96) = 0;
            *(uint8_t *)(((char *)(v5)) + 112) = 0;
            *(uint128_u *)(((char *)(v5)) + 120) = 0;
            *(uint8_t *)(((char *)(v5)) + 136) = 0;
            *(uint128_u *)(((char *)(v5)) + 144) = 0;
            *(uint32_u *)(((char *)(v5)) + 160) = 0;
            v4 = v4 + 168;
            if (v3 == v4) {
                this->f0x34_32 = a2;
                return;
            }
        }
    }
    if (v1 > (uint32_t)a2) {
        v6 = (uint64_t)(uint32_t)a2 * 168;
        v7 = ((char *)((void *)this)) + v6 + 56;
        v8 = (uint64_t)v1 * 168 - v6;
        do {
            VCALL(v7, 0)(v7, 0);
            a2 = (uint32_t)a2;
            v7 = ((char *)(v7)) + 168;
            v8 = v8 - 168;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
