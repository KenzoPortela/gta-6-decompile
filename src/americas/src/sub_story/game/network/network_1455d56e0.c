#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d56e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"

void *sub_1455d56e0(struct s_1455d56e0_0 *a1, void *a2, void *a3)
{
    void *v1;

    *(uint128_t *)a1->f0xc28_64 = *(uint128_t *)a2;
    v1 = (void *)a1->f0xc30_64;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    return v1;
}
