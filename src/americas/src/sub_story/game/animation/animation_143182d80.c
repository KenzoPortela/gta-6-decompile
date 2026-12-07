#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143182d80.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"

void *sub_143182d80(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_1480047f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1480047f0;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 112;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 112;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}
