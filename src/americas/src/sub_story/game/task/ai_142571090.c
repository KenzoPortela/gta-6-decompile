#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142571090.h"

int8_t sub_142571090(struct s_142571090_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x50_32;
    if (v1 < 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x20_64 == a2), 0)) {
        return 1;
    }
    v2 = (int64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint64_u *)((void *)a1 + (v3 << 3) + 40) == a2) break;
        v3 = v4;
    }
    return v4 < (uint64_t)v1;
}
