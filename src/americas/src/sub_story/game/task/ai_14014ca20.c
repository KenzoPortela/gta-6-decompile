#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"

int8_t sub_14014ca20(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint32_t v6;

    v1 = a2;
    if (a2 == 0) {
        v2 = a3;
    } else {
        v3 = v1;
        v2 = a3;
        do {
            v4 = v3 >> 1;
            v5 = v2 + (v4 << 2);
            v6 = *(uint32_u *)v5;
            v3 = v6 >= a1 ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < a1 ? (uint64_t)v5 + 4 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v2 == (uint64_t)a3 + (v1 << 2)), 0)) {
        return 0;
    }
    return *(uint32_u *)v2 == a1;
}
