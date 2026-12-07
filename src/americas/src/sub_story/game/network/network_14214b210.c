#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214b210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

void *sub_14214b210(void *a1, struct s_14214b210_1 *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)a2->f0x40_64;
    sub_14122d3c0(v1, &local_18);
    return v1;
}
