#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6c5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143210bb0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(uint32_u *)&g_1498c14f4;
    if (v1 == 0) {
        *(uint64_u *)&g_1498c14f0 = 8;
        return;
    }
    v2 = (void *)&g_1498c14f8;
    v3 = (uint64_t)v1 << 4;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = v2 + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    *(uint64_u *)&g_1498c14f0 = 8;
    return;
}
