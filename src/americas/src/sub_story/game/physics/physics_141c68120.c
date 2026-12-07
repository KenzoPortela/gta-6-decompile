#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c68120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/stats/stats_1418be740.h"

int8_t sub_141c68120(struct s_141c68120_0 *a1)
{
    struct s_141c68120_32 *v1;
    struct s_141c68120_33 *v2;
    uint64_t v3;

    v1 = (struct s_141c68120_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_141c68120_33 *)a1->f0x18_64;
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 13) {
        v3 = sub_1418be760(v2->f0x30_64, v2->f0x68_32);
        if (v3 == (uint64_t)a1) {
            return 1;
        }
    }
    return 0;
}
