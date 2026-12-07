#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145768150.h"

void *sub_145768150(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 3));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 24 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + v1 * 24 && *(uint32_u *)v3 == a3) {
        return (void *)(v3 + 4);
    }
    return NULL;
}
