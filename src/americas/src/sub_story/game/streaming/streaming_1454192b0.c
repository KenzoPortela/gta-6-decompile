#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454192b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_145419390.h"

void sub_1454192b0(struct s_1454192b0_0 *a1, struct s_1454192b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_145419390_1 *v3, *v6;
    struct s_145419390_0 *v4, *v7;

    if ((void *)&a1->f0x420_32 != a2) {
        a1->f0x424_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 4;
            if (a1->f0x420_32 < v1) {
                a1->f0x420_32 = v1;
            }
            v3 = (void *)a2 + 16;
            v4 = (void *)a1 + 1072;
            v5 = v2 + ((uint64_t)v1 << 6);
            do {
                v6 = (void *)v3 + 80;
                v7 = (void *)v4 + 80;
                sub_145419390(v4, v3);
                v3 = v6;
                v4 = v7;
                v5 = v5 - 80;
            } while (v5 != 0);
            a1->f0x424_32 = v1;
        }
        *(uint128_t *)((void *)a1 + 3632) = *(uint128_t *)((void *)a2 + 2576);
        a1->f0xe40_64 = a2->f0xa20_64;
        a1->f0xe48_8 = a2->f0xa28_8;
    }
    a1->f0xe70_32 = a2->f0xa50_32;
    *(v256_u *)((void *)a1 + 3664) = *(v256_u *)((void *)a2 + 2608);
    sub_144e2ccb0(a1, 1); return;
}
