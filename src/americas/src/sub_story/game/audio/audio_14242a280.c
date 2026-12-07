#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a280.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dde90.h"

uint64_t sub_14242a280(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    uint32_t v7, v9;

    v1 = *(uint32_u *)&g_14aa56d20;
    v2 = (uint64_t)(uint32_t)v1 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) {
            v3 = (uint64_t)&g_14aa553c0;
            break;
        }
        v4 = (uint64_t)((uint32_t)v2 & 0x7fffffff) * 48;
        v5 = v4 + (uint64_t)g_14aa56660;
        if (*(uint32_u *)v5 == a1) {
            v6 = v4 + (uint64_t)g_14aa56688;
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                *(uint32_u *)v6 = v7 - 1;
                if (v7 != 1) {
                    v3 = (uint64_t)&g_14aa553c0;
                    break;
                }
            }
            v8 = (int64_t)v1 * 48;
            *(uint32_u *)&g_14aa56d20 = v1 - 1;
            *(uint128_t *)v5 = *(uint128_t *)(g_14aa56630 + v8);
            sub_1456dde90((void *)&g_14aa56670 + v4, (void *)&g_14aa56640 + v8);
            *(uint64_u *)(g_14aa56680 + v4) = *(uint64_u *)(g_14aa56650 + v8);
            v9 = *(uint32_u *)(g_14aa56658 + v8);
            *(uint32_u *)v6 = v9;
            v3 = v9;
            break;
        }
        v2 = v2 - 1;
    }
    return v3;
}
