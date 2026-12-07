#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135a840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/physics/physics_1409ddf10.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

uint64_t sub_14135a840(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_1409ddf10(a1, a2);
    if (v1 == 0) {
        return 0;
    }
    return sub_1452fb8a0(*(uint32_u *)v1, a3);
}
