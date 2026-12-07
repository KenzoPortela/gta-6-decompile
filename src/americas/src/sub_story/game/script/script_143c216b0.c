#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c216b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df400.h"

void sub_143c216b0(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
    sub_1439df400(a3, &local_18, 0);
    return;
}
