#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152d730.h"
#include "americas/src/sub_story/game/task/ai_14152d6b0.h"
#include "americas/src/sub_story/game/task/ai_14152d790.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_14152d730(void *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;

    if ((int32_t)a2 < 0 || *(int32_u *)a1 <= (int32_t)a2) {
        sub_1457d1ec0(&g_146c31bb8, 1, 760, 0x261bf091);
        v1 = NULL;
    } else {
        v1 = a1 + 12;
        if ((uint32_t)a2 != 0) {
            for (;;) {
                v1 = (void *)sub_14152d790(a1, v1);
                v2 = (uint32_t)a2 - 1;
                if ((uint32_t)a2 == 1) break;
                a2 = v2;
            }
        }
    }
    return v1;
}
