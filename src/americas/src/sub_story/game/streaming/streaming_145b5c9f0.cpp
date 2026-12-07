#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c9f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/peds/peds_141cfc800.h"
#include "americas/src/sub_story/game/stats/stats_141d76c30.h"

void sub_145b5c9f0(struct s_145b5c9f0_0 *a1)
{
    uint8_t local_20[12];

    sub_141cfc800(local_20);
    if (sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), *(uint32_u *)local_20) != 0) {
        ((struct class_1461aa500 *)((struct class_1461aa500 *)local_20))->ctor();
        sub_140591110(a1, ((uint64_t)(local_20)));
        if (*(uint32_u *)&local_20[8] == 0) {
            sub_141d76c30(((struct s_140669d40_32 *)(a1->f0x78_64)), 0xeac849ad);
        }
    }
    return;
}

struct class_1461aa500 *class_1461aa500::ctor()
{
    this->vt = ((struct class_1461aa500_vtbl *)((void *)&g_1461aa500));
    this->f0x8_32 = 0;
    return this;
}
