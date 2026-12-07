#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"

uint64_t sub_14588b5b0(struct s_14588b5b0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14588b5d0(a1->f0x0_32, a1->f0x58_64);
}

uint64_t sub_14588b5d0(uint32_t a1, uint64_t a2)
{
    struct s_14588b5d0_32 *v1;
    struct s_14588b5d0_33 *v2;

    if (a2 != 0) {
        return a2;
    }
    if (a1 != 0) {
        v1 = *(ptr_u *)&g_149e40a68;
        v2 = (struct s_14588b5d0_33 *)sub_1400ff260(v1->f0x158_64, v1->f0x160_16, a1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            a2 = v2->f0x58_64;
            return a2;
        }
    }
    a2 = 0;
    return a2;
}
