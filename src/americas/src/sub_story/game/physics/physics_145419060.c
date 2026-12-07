#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145419060.h"
#include "americas/src/sub_story/game/network/network_143533ef0.h"

void *sub_145419060(int32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    int32_t v7;

    v1 = *(uint16_u *)&g_148766ce8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148766ce0;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 40);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 40 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && *(uint32_u *)v4 == (uint32_t)a1) {
        return (void *)(v4 + 4);
    }
    return NULL;
}
