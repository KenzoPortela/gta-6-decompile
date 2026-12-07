#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140ecab70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141dcc720(uint64_t a1)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v4, v5, v7;

    sub_140004b40(&g_14abcdd58);
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 == 0) {
        v2 = 16;
        v3 = 0;
    } else {
        v4 = 16;
        v3 = 0;
        for (;;) {
            v5 = v4 + (uint64_t)g_148f026cc;
            v6 = *(uint32_u *)v5;
            if (v6 == 0) goto continue_b2;
            if (v6 == -1 || v6 > v1) {
                v3 = v3 + (*(uint64_u *)(g_148f026d0 + v4) == a1);
            } else {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)(g_148f026c0 + v4) = 0;
            }
        continue_b2:
            if (v4 == 760) {
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdd58, 208);
                return v3;
            }
            v4 = v4 + 24;
        }
    }
    do {
        v7 = v2 + (uint64_t)g_148f026cc;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b9;
        if (v8 == -1 || v8 > v1) {
            v3 = v3 + (*(uint64_u *)(g_148f026d0 + v2) == a1);
        } else {
            *(uint32_u *)v7 = 0;
            *(uint64_u *)(g_148f026c0 + v2) = 0;
        }
    continue_b9:
        v2 = v2 + 24;
    } while (v2 != 784);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14abcdd58, 208);
    return v3;
}
