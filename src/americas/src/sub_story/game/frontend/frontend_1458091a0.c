#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458091a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"

void sub_1458091a0(uint32_t a1, struct s_1458091a0_1 *a2, struct class_1465f5630 *a3)
{
    struct s_1458092b0_0 *v1;
    uint8_t local_38[33];

    v1 = (struct s_1458092b0_0 *)sub_1405295a0(a1);
    if (v1 != NULL) {
        *(uint8_t *)&local_38[32] = 1;
        *(uint128_t *)local_38 = *(uint128_u *)a2;
        *(uint64_u *)&local_38[16] = a2->f0x10_64;
        *(ptr_u *)&local_38[24] = a3;
        sub_1458092b0(v1, local_38);
    }
    return;
}
