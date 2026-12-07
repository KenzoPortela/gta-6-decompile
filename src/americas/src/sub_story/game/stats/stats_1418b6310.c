#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b6310.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

uint64_t sub_1418b6310(uint32_t a1, uint32_t a2)
{
    return sub_1418b6320(a1, a2);
}

uint64_t sub_1418b6320(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_1418b6330(a1, a2);
}

uint64_t sub_1418b6330(uint32_t a1, uint32_t a2)
{
    struct s_1418b6330_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_1418b6330_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0xf0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xe8_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}
