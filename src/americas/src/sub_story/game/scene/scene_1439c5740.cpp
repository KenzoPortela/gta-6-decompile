#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5740.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/scene/scene_1439c56d0.h"

void class_146563050::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v8, v9;
    void *v4, *v7, *v10;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 4) + (v2 << 7);
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 144;
                v5 = v5 - 144;
            } while (v5 != 0);
        }
    } else {
        v6 = a2;
        v7 = ((char *)((void *)this)) + 56;
        v9 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v8 = (v6 << 4) + (v6 << 7);
        do {
            v10 = ((char *)(v7)) + v9;
            *(uint32_u *)(((char *)(v10)) + 40) = 0;
            *(v256_u *)(((char *)(v10)) + 8) = v256(0, 0, 0, 0);
            *(ptr_u *)v10 = (void *)&g_1461bf888;
            *(uint128_u *)(((char *)(v10)) + 48) = 0;
            *(uint32_u *)(((char *)(v10)) + 64) = 0;
            *(uint128_u *)(((char *)(v10)) + 72) = 0;
            *(uint32_u *)(((char *)(v10)) + 88) = 0;
            *(uint128_u *)(((char *)(v10)) + 96) = 0;
            *(uint32_u *)(((char *)(v10)) + 112) = 0;
            *(uint128_u *)(((char *)(v10)) + 120) = 0;
            *(uint32_u *)(((char *)(v10)) + 136) = 0;
            v9 = v9 + 144;
        } while (v8 != v9);
    }
    this->f0x34_32 = a2;
    return;
}
