#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1429855a0.h"

void sub_143c21a40(int32_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3), a2, 0, 1, 2, 4);
    sub_1429855a0((uint32_t)a1, &local_18);
    return;
}
