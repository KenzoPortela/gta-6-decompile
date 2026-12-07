#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214af90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b63f0.h"

int32_t sub_14214af90(void *a1, struct s_14214af90_1 *a2)
{
    struct s_1413b6440_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1413b6440_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    return sub_1413b6440(v1, &local_18);
}
