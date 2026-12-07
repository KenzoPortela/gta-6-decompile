#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426c9da0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/control/control_1426b90b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

void *class_14627b560::vf72(void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
    if (v1 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)sub_140420340(this);
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}
