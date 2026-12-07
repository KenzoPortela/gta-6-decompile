#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454481c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/peds/peds_144e68830.h"

void sub_1454481c0(struct s_1454481c0_0 *a1)
{
    struct s_1454481c0_32 *v1;
    uint32_t v2, v3, v4, v6, v9;
    void *v5, *v7;
    int32_t v8;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x30_32;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v4 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v3) != 0)) != 0) goto continue_b2;
        v7 = v5 + v6 * v1->f0x8_32;
        if (((uint8_t)sub_144e68830(*(uint32_u *)(v7 + 156)) & 4) != 0 && (*(uint8_t *)(v7 + 233) & 2) == 0) {
            v8 = a1->f0x2000_32;
            a1->f0x2000_32 = v8 + 1;
            *(ptr_u *)((void *)a1 + ((int64_t)v8 << 3)) = v7;
        }
    continue_b2:
        v9 = v4 + 1;
        v4 = v9;
    } while (v2 != v4);
    return;
}
