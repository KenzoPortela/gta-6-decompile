#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb64c0.h"

void *sub_143bb64c0(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    int32_t v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = (uint64_t)a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 6));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = v5 < a3 ? (uint64_t)v4 + 64 : v2;
    } while ((int64_t)v1 > 0);
    if (v2 != (uint64_t)a1 + ((uint32_t)a2 << 6) && *(uint32_u *)v2 == (uint32_t)a3) {
        return (void *)(v2 + 8);
    }
    return NULL;
}
