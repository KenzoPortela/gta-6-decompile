#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb3220.h"

void *sub_142bb3220(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;

    if (a3 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = (uint64_t)a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 5));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = v5 < a3 ? (uint64_t)v4 + 32 : v2;
    } while ((int64_t)v1 > 0);
    if (v2 != (uint64_t)a1 + ((uint32_t)a2 << 5) && *(uint32_u *)v2 == a3) {
        return (void *)(v2 + 8);
    }
    return NULL;
}
