#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad370.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

uint64_t sub_1425ad370(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144e7e150_0 *v1;
    uint64_t v2;
    uint8_t local_38[40];

    sub_145373ee0(local_38, "%u_%u", a3 ^ a2, a1);
    v1 = (struct s_144e7e150_0 *)sub_144ddb100(3);
    v2 = sub_144fc21d0(local_38, 0);
    return sub_144e7e150(v1, (uint32_t)v2, 8, 0);
}
