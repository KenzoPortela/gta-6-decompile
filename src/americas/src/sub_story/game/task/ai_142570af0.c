#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142570af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t sub_142570af0(void *a1, struct s_142570af0_1 *a2, uint32_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;
    struct s_1452dfd90_0 *v6;

    v1 = (int32_t)(a2->f0xd0_32 << 14) >> 28;
    if (v1 < 0) {
        return 0;
    }
    v2 = a1 + ((uint64_t)(uint32_t)v1 << 3) + 32;
    if (*(uint64_u *)v2 != (uint64_t)a2) {
        return 0;
    }
    v3 = (uint64_t)a1 + 32 + ((uint64_t)a3 << 3);
    if (*(uint64_u *)v3 != 0) {
        return 0;
    }
    sub_1452dfc40(v3, a2);
    v4 = (v3 & 0xffffffffffffff00) | 1;
    v5 = *(uint64_u *)v3 + 208;
    *(uint32_u *)v5 = (*(uint32_u *)v5 & 0xfffc3fff) | (a3 << 14);
    if (*(uint64_u *)v2 == 0) {
        return v4;
    }
    sub_140004b40(&g_14abbf350);
    v6 = *(ptr_u *)v2;
    if (v6 != NULL) {
        sub_1452dfd90(v6, v2);
    }
    *(uint64_u *)v2 = 0;
    sub_144d9dab0(&g_14abbf350);
    return v4;
}
