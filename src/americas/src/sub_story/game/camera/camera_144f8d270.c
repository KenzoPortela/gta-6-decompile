#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"

int32_t sub_144f8d270(struct s_1400f70b0_0 *a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    v2 = a5;
    v3 = a6;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_28 = *(uint128_t *)a2;
    return sub_1400f70b0(a1, &local_28, &local_18, a4, v2, v3);
}
