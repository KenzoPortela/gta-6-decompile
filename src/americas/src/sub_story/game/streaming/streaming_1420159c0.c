#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420159c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142015990.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

uint64_t sub_1420159c0(void *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_142015990) {
        return ((fn_t)v1)(sub_142015990, a2);
    }
    v2 = (uint32_t)a2;
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return sub_144e76110(local_18, &local_28);
}
