#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f860.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_14620aa30::vf59(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_1410fbbe0(this->f0xb0_32)));
    if (v1 != 0) {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    } else {
        *(uint128_t *)a2 = 0;
    }
    return a2;
}
