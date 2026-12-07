#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31340.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddd50.h"

int32_t sub_143c31340(uint32_t a1, void *a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    return sub_1439ddd50(a1, &local_18);
}
