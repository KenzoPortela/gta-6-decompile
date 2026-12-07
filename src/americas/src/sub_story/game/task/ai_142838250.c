#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838250.h"

void sub_142838250(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = *(uint32_u *)&g_14a9adcf0;
    *(uint32_u *)a3 = *(uint32_u *)&g_14a9adcf4;
    if (a4 == 0) {
        *(float_u *)a2 = *(float_u *)a2 * 0.5f;
        return;
    }
    return;
}
