#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437ebde0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"

int8_t sub_1437ebde0(void *a1)
{
    uint128_t v1, v3;
    uint8_t v2;
    uint8_t local_29;
    uint128_t local_28;

    local_29 = 0;
    local_28 = *(uint128_t *)a1;
    v1 = sub_140039840(&local_28, &local_29, 0, 0.0, 4);
    v2 = local_29;
    if (v2 == 1) {
        v3 = *(uint128_t *)a1;
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v3, insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.5f), 0, 32), 0, 1, 4, 3), v3, 0, 1, 2, 4);
    }
    return v2;
}
