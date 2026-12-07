#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"

void sub_1449e1340(struct s_1449e1340_0 *a1, void *a2)
{
    uint16_t v1;
    uint128_t local_18;

    v1 = a1->f0x90e_16;
    if (!((v1 >> 10) & 1)) {
        a1->f0x90e_16 = v1 | 2;
        local_18 = *(uint128_t *)a2;
        sub_1452fe170(a1, &local_18);
    }
    return;
}
