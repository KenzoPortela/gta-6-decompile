#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14574fcd0.h"
#include "americas/src/sub_story/game/network/network_1412e4740.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_14574fcd0(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    local_28 = v1;
    sub_145335670(&local_28, &local_30);
    v2 = local_30;
    *(uint64_u *)a1 = v2;
    sub_1412e4740(v2); return;
}
