#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1458978e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/stats/stats_141ba7ae0.h"

void sub_1458978e0(struct s_1458978e0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_145897930_0 *v3;

    v1 = a1->f0x670_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 1616);
        if (v3 != NULL) {
            sub_145897930(v3, a2);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void sub_145897930(struct s_145897930_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a1->f0x50_32 >= 1) {
        v1 = 0;
        do {
            sub_141ba7ae0(a1, v1, a2);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x50_32);
    }
    return;
}
