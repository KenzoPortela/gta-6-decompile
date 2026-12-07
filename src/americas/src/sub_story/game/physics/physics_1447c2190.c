#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2190.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

struct s_1447c2190_0 *sub_1447c2190(struct s_1447c2190_0 *a1, uint32_t a2, struct s_1447c2190_2 *a3)
{
    int32_t v1;
    void *v2, *v3, *v6, *v7;
    uint64_t v4, v5, v8;
    v256_t v9;

    a1->f0x10_64 = a3->f0x10_64;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = a3->f0x78_32;
    a1->f0x78_32 = v1;
    if (v1 != 0) {
        v2 = (void *)a3 + 24;
        v3 = (void *)a1 + 24;
        v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = v2 + v5;
            v7 = v3 + v5;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v6;
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    a1->f0x7c_32 = a3->f0x7c_32;
    v8 = a3->f0x85_64;
    a1->f0x80_64 = a3->f0x80_64;
    a1->f0x85_64 = v8;
    sub_14536c280((void *)a1 + 144);
    *(uint64_u *)((void *)a1 + 288) = 0;
    *(uint64_u *)((void *)a1 + 296) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 304) = 0;
    *(uint64_u *)((void *)a1 + 320) = 0;
    *(uint64_u *)((void *)a1 + 328) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 336) = 0;
    *(uint64_u *)((void *)a1 + 352) = 0;
    *(uint64_u *)((void *)a1 + 360) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 368) = 0;
    v9 = *(v256_t *)&g_146180e00;
    a1->f0x180_32 = 0xffffffff;
    a1->f0x184_32 = a2;
    *(v256_u *)((void *)a1 + 392) = v9;
    a1->f0x1a8_32 = 0xccbebc20;
    a1->f0x1ac_8 = 0;
    a1->f0x1ad_8 = (a1->f0x1ad_8 & 0xf0) | 2;
    return a1;
}
