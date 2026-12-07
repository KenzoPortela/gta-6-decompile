#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14493aa30.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dc8d0.h"

void sub_14493aa30(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_146dd5298;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_1414dc8d0(a1, &local_38, &local_28, &local_18);
    return;
}
