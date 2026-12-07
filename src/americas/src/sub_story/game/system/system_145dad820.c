#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dad820.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/stats/stats_140341610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/streaming/streaming_145b63240.h"

uint64_t sub_145dad820(struct s_145dad820_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5, *v6;

    v1 = *(uint32_u *)&g_1492df6a4;
    if (v1 == *(uint32_u *)&g_1492df6a0) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b63410)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_1492df6a4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_1492df6a8;
    *(uint32_u *)&g_1492df6a4 = v3 + 1;
    if (v4 == NULL) {
        return v3;
    }
    v5 = v4 + (uint64_t)(uint32_t)v3 * 56;
    v6 = v5 + 8;
    *(uint64_u *)v5 = a1->f0x0_64;
    *(uint64_u *)v6 = 0;
    *(uint8_t *)(v5 + 16) = 0;
    *(uint128_u *)(v5 + 24) = 0;
    sub_14192d780(v6, (void *)a1 + 8);
    *(uint64_u *)(v5 + 40) = a1->f0x28_64;
    return sub_1451fb610(v5 + 48, (void *)a1 + 48);
}
