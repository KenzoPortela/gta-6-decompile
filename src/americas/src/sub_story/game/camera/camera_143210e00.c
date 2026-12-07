#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143210e00(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_148012970;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_148012970);
    }
    *(uint64_u *)&g_148012970 = 0;
    return;
}
