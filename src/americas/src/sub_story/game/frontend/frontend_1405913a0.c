#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405913a0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_1405913a0(struct s_1405913a0_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t local_40[25];

    v1 = (void *)a1 + 200;
    *(ptr_u *)local_40 = (void *)&g_146316a40;
    *(uint64_u *)&local_40[8] = a2;
    *(ptr_u *)&local_40[16] = v1;
    *(uint8_t *)&local_40[24] = 0;
    sub_14530e210(a1->f0x78_64, local_40);
    if (*(uint8_t *)&local_40[24] == 0) {
        VCALL(a1, 31)(a1, v1, a2);
    }
    return;
}
