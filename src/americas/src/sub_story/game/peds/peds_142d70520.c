#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d70520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142d70520(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_14875c030;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_14875c030);
    }
    *(uint64_u *)&g_14875c030 = 0;
    return;
}
