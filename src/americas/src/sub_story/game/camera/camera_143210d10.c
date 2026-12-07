#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143210d10(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_1498c1588;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1498c1588);
    }
    *(uint64_u *)&g_1498c1588 = 0;
    return;
}
