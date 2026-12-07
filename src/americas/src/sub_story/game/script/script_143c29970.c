#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29970.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"

void sub_143c29970(void *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
    sub_142762220(a3, a4, &local_18, 0, v1);
    return;
}
