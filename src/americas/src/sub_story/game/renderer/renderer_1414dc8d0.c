#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dc8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"

void sub_1414dc8d0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a4;
    local_38 = v1;
    sub_1415d3130(&local_28, &local_38, &local_48);
    *(uint128_t *)a1 = v_fmul32x4(local_28, *(uint128_u *)a2);
    return;
}
