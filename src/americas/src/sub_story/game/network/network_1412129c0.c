#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412129c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212ad0.h"

uint64_t sub_1412129c0(struct s_1408a52a0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_141212ad0(a1);
    local_10 = v1;
    if (v1 != 0) {
        v1 = sub_1412129f0(a1, &local_10);
    }
    return v1;
}
