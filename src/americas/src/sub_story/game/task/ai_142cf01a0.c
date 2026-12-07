#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf01a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"
#include "americas/src/sub_story/game/task/ai_142ceffe0.h"

void sub_142cf01a0(void)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    uint64_t v5, v6, v7;

    v1 = *(uint32_u *)&g_1469ece78;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (void *)(uint64_t)((int64_t)v1 * 80 + 5498893220);
        v3 = v1;
        while (*(uint8_t *)v2 == 0) {
            if (v3 <= 0) {
                v3 = 0xffffffff;
                break;
            }
            v2 = v2 - 80;
            v3 = v3 - 1;
        }
        *(uint32_u *)&g_1469ece78 = v3;
    }
    v4 = *(uint32_u *)&g_1469ece7c;
    if (v4 <= -1) {
        return;
    }
    v5 = (uint32_t)v4;
    for (;;) {
        v6 = (uint32_t)v5;
        if (*(uint64_u *)(g_147c26c00 + v6 * 48) != 0) break;
        v7 = (uint32_t)(v5 - 1);
        if ((int32_t)v5 < 1) {
            v6 = 0xffffffff;
            break;
        }
        v5 = v7;
    }
    *(uint32_u *)&g_1469ece7c = v6;
    return;
}
