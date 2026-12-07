#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143809520.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"

void *sub_143809520(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint16_u *)&g_14a1e8718;
    v2 = (v1 << 3) + *(uint64_u *)&g_14a1e8710;
    v3 = a2;
    v4 = a1;
    while ((uint64_t)v3 != v2) {
        v5 = v3 + 8;
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v3 = v5;
        v4 = v4 + 8;
    }
    *(uint16_u *)&g_14a1e8718 = v1 - (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1) >> 3);
    return a1;
}
