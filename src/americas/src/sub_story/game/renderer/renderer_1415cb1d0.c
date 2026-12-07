#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"

void sub_1415cb1d0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_48 = v1;
    sub_14518c0a0(&local_38, &local_48, &local_58);
    *(uint128_t *)a1 = v_fsub32x4(v1, local_38);
    return;
}
