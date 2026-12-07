#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/physics/physics_1409ddf10.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t sub_143e9f8f0(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1409ddf10(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1452fb8a0(*(uint32_u *)v1, a3);
        v2 = v3 != 0;
    }
    return v2;
}
