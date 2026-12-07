#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb370.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"

struct s_141fe3210_0 *sub_141fe3210(struct s_141fe3210_0 *a1, struct s_141fe3210_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    v256_t v2;
    uint128_t local_18;

    v1 = (void *)a5;
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x4c_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)v1;
    a1->f0x70_64 = a2->f0x90_64;
    *(uint64_u *)((void *)a1 + 176) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 184) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 200) = 0;
    *(uint64_u *)((void *)a1 + 208) = 0;
    *(uint64_u *)((void *)a1 + 216) = 0x3f800000;
    v2 = *(v256_u *)(a3 + 32);
    *(v256_u *)((void *)a1 + 224) = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 256) = v2;
    a1->f0x148_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0;
    local_18 = *(uint128_t *)((void *)a2 + 176);
    sub_145315a90(a2, &local_18, (void *)a1 + 128);
    return a1;
}
