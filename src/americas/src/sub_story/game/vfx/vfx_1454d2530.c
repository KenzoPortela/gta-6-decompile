#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d2530.h"

void *sub_1454d2530(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v5;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = v3 + v2 * 56;
        if (*(uint32_u *)v5 < a3) {
            v2 = ~v2 + v4;
            v3 = v5 + 56;
        }
        v4 = v2;
    } while (v4 > 0);
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a1 + v1 * 56 && *(uint32_u *)v3 == a3), 0)) {
        return v3 + 8;
    }
    return NULL;
}
