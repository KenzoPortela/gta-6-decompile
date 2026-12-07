#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"

void sub_141998d00(struct s_141998d00_0 *a1, struct s_141998d00_1 *a2)
{
    void *v1, *v5, *v8;
    uint8_t v2, v4, v7;
    uint64_t v3, v6;
    uint32_t v9, v10;

    a2->f0x30_64 = 18;
    v1 = (void *)a1 + 19;
    v2 = a1->f0x12_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 12 + 19;
    v4 = *(uint8_t *)v3;
    v5 = (void *)(v3 + 1);
    v6 = v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 2) + 1;
    v7 = *(uint8_t *)v6;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v8 = (void *)(v6 + 1);
    v9 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v9;
    v10 = *(uint8_t *)v6;
    a2->f0x20_64 = (uint64_t)v8;
    a2->f0x28_32 = v10;
    a2->f0x38_64 = (v7 == 0 ? (uint64_t)v8 : v6 + (uint64_t)v7 * 12 + 1) - (uint64_t)a1;
    return;
}
