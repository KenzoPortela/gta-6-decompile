#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b67580.h"
#include "americas/src/sub_story/game/streaming/streaming_142b422a0.h"

void *sub_142b67580(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_149099a20;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149099a18;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 20);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 20 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 4);
    }
    return NULL;
}
