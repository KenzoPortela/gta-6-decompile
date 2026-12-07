#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140633880.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"

void sub_140633880(void *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_14534fd20(&local_28, local_40);
    v1 = insert128(0x41200000, as_u32(10.0f * *(float_u *)local_40), 0, 32);
    local_38 = v_shuffle32x4(v_shuffle32x4(v1, insert128(0x41200000, as_u32(10.0f * *(float_u *)&local_40[4]), 0, 32), 0, 4, -1, -1), v1, 0, 1, -1, 4);
    sub_14534fdc0(a1, &local_38);
    return;
}
