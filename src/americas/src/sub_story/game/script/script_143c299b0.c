#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c299b0.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"

void sub_143c299b0(void *a1, uint128_t a2, uint64_t a3, uint8_t a4)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
    sub_142762220(a3, a3, &local_18, 1, a4);
    return;
}
