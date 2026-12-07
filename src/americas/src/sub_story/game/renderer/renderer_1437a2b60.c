#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2b60.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"

int8_t sub_1437a2b60(struct s_1437a2b60_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    bool v5;

    v1 = a1->f0x190_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((int64_t)v1 << 2) - 4;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + v3 + 388);
        v5 = v4 != a2;
        if (v4 == a2) break;
        if (v2 != v3) {
            v3 = v3 + 4;
        } else {
            break;
        }
    }
    return v5;
}
