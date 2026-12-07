#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a69f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143a69f90(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_1491c7d40;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1491c7d40);
    }
    *(uint64_u *)&g_1491c7d40 = 0;
    return;
}
