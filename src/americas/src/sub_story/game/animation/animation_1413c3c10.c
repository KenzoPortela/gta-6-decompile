#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413c3c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/stats/stats_1413c3c90.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t sub_1413c3c10(struct s_1413c3c10_0 *a1)
{
    struct s_1413c3c10_32 *v1;
    uint64_t v2;
    struct s_1413c3c10_33 *v3;
    uint8_t v4;

    v1 = (struct s_1413c3c10_32 *)a1->f0x48_64;
    if (v1 == NULL || (a1->f0x1e6_8 & 8) != 0) {
        return 0;
    }
    v2 = sub_1452f70d0(a1->f0x190_32, a1->f0x194_32, 0, 0);
    v3 = (struct s_1413c3c10_33 *)a1->f0x38_64;
    if (v3 != NULL) {
        v4 = (*(uint8_t *)(v3->f0x10_64 + 365) & 4) >> 2;
    } else {
        v4 = 0;
    }
    return sub_1413c3c90(v1->f0x9c_32, (uint32_t)v2, v4);
}
