#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d1e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_1407d1e00(void)
{
    uint64_t rax;
    uint32_t v1;

    v1 = *(uint32_u *)&g_147c31950;
    if (v1 != 0) {
        rax = sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)rax < *(uint32_u *)&g_14a94ae54) {
            return 0;
        }
    }
    return 1;
}
