#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144cebc80.h"

int32_t class_1467256f0__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5;
    uint8_t v2, v6;
    uint32_t v7;

    v1 = a2 + 512;
    v2 = *(uint8_t *)v1;
    v3 = a2 + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(v3 + 4) = 5;
    v4 = v3 + 6;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = a2 + 515;
    v6 = *(uint8_t *)v5;
    *(uint8_t *)(v3 + 5) = v6;
    v7 = (uint32_t)v2 + 1;
    *(uint8_t *)v1 = v7;
    *(uint8_t *)v5 = v6 + 1;
    return v7;
}
