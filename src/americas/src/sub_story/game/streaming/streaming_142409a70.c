#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142409a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd86c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142409a70(void)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    struct s_1450cb0e0_0 *v5;

    *(ptr_u *)&g_14aa4d490 = (void *)&g_1466e57b0;
    *(uint32_u *)&g_14aa4d4e4 = 0;
    v1 = *(uint64_u *)&g_14aa4d4e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14aa4d4e0 = 0;
    *(uint64_u *)&g_14aa4d4e8 = 0;
    v2 = *(ptr_u *)&g_14aa4d4d8;
    v3 = *(uint32_u *)&g_14aa4d4d4;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        do {
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = v2 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = *(ptr_u *)&g_14aa4d4d8;
    }
    *(uint32_u *)&g_14aa4d4d4 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14aa4d4d0 = 0;
    *(uint64_u *)&g_14aa4d4d8 = 0;
    return;
}
