#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d3400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"

uint64_t sub_1424d3400(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9e90a0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e9098;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 36);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 36 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + (uint64_t)v1 * 36 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 4;
    }
    return 0;
}
