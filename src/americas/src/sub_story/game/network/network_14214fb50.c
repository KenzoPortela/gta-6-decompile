#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141606dc0.h"

void sub_14214fb50(void *a1, struct s_14214fb50_1 *a2)
{
    struct s_141606e10_0 *v1;
    uint128_t local_18;

    v1 = (struct s_141606e10_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_141606e10(v1, &local_18);
    return;
}
