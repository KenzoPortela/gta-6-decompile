#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdf90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"

void sub_141dcdf90(void *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v7;
    int64_t v6;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        v2 = (void *)&g_1498f7828;
        *(uint32_u *)a1 = *(uint32_u *)v2;
        return;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)(v5 + v7) < a2) {
            v4 = ~v4 + v6;
            v5 = v5 + 2376 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v1 * 2376) {
        v2 = (void *)&g_1498f7828;
    } else {
        v2 = (void *)(*(uint32_u *)v5 == a2 ? (uint64_t)v5 + 2356 : (uint64_t)&g_1498f7828);
    }
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}
