#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420a870.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

uint128_t sub_14420a870(struct s_14420a870_0 *a1, void *a2)
{
    v256_t v1, v2;

    a1->f0x70_8 = 1;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    return trunc128_256(v1);
}
