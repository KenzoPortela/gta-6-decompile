#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f21d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"

int8_t sub_142f21d40(struct s_1420ce770_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    local_30 = 0;
    v1 = sub_1420ce770(a1, &local_2c, &local_30, &local_28, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (local_2c != 1 || (int32_t)local_30 < 1) {
        *(uint8_t *)a2 = 0;
    } else {
        *(uint8_t *)a2 = 1;
        *(uint128_t *)a3 = local_28;
    }
    return v1;
}
