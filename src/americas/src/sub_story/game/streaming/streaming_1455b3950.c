#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3950.h"
#include "americas/src/sub_story/game/task/ai_14295eff0.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"

void sub_1455b3950(void)
{
    uint16_t v1, v2, v6, v8, v10;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = *(uint16_u *)&g_147bb9790;
    v2 = *(uint16_u *)&g_147bb9794;
    v3 = v1;
    for (;;) {
        if (v1 == v2) break;
        v4 = *(uint64_u *)&g_147bb9780 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_147bb9796;
        v6 = *(uint16_u *)&g_147bb9790;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&g_147bb9790, v6, (uint16_t)v3);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
        v1 = *(uint16_u *)&g_147bb9794;
        v2 = v3;
    }
    return;
}
