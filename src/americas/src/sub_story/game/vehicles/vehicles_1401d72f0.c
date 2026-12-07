#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401d72f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"

void sub_1401d72f0(struct s_1401d72f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x494_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1401d7340(a1->f0x498_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 1200;
        } while (v2 < a1->f0x494_32);
    }
    return;
}

void sub_1401d7340(struct s_1401d7340_0 *a1)
{
    a1->f0x418_32 = 0;
    a1->f0x410_64 = 0;
    *(v256_u *)((void *)a1 + 1056) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 1088) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1096) = 0;
    *(uint64_u *)((void *)a1 + 1104) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1112) = 0;
    *(uint64_u *)((void *)a1 + 1120) = 0;
    *(uint64_u *)((void *)a1 + 1128) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 1136) = 0;
    sub_1405c8080(a1); return;
}
