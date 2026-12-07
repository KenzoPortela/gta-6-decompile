#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c44b50.h"

uint64_t sub_143c44b50(uint32_t a1, void *a2, uint32_t a3)
{
    int64_t v1, v4;
    void *v2, *v3;

    v1 = (uint64_t)a1 << 4;
    v2 = a2 + v1;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v3 = a2;
        v4 = ~((uint64_t)v3 - (uint64_t)a2);
        return ((v4 >> 4) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 4) != 0) & (v3 != v2));
    }
    v3 = a2;
    do {
        if (*(uint32_u *)v3 == a3) {
            v4 = ~((uint64_t)v3 - (uint64_t)a2);
            return ((v4 >> 4) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 4) != 0) & (v3 != v2));
        }
        v3 = v3 + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    v3 = v2;
    v4 = ~((uint64_t)v3 - (uint64_t)a2);
    return ((v4 >> 4) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 4) != 0) & (v3 != v2));
}
