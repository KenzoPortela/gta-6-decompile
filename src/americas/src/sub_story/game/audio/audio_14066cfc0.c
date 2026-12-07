#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066cfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_143811510.h"

int32_t sub_14066cfc0(void *a1, uint32_t a2, uint32_t a3, struct s_143811510_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    local_48 = 0;
    local_4c = 0;
    v1 = sub_143811510(&local_4c, &local_48, a3, a4);
    if ((uint8_t)v1 != 0) {
        v2 = local_4c;
        local_38 = 0;
        sub_143811a10(&local_38, v2, a2);
        *(uint128_t *)a1 = v_fadd32x4(local_48, local_38);
        v1 = (uint32_t)v1;
    }
    return v1;
}
