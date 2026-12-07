#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_1444f7690(struct s_1444f7690_0 *a1)
{
    struct s_14184cc30_0 *v1;
    uint8_t local_a0[144];

    if (a1 != NULL) {
        v1 = (struct s_14184cc30_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a0))->ctor_5();
            sub_14184cc30(v1, ((struct class_1461bf888 *)(local_a0)));
        }
    }
    return;
}
