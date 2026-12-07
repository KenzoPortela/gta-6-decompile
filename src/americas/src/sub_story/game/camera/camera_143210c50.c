#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143210c50(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_148012948;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_148012948);
    }
    *(uint64_u *)&g_148012948 = 0;
    return;
}
