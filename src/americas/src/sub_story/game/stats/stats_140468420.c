#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468420.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_145292d30.h"

int32_t sub_140468420(struct s_140468420_0 *a1)
{
    struct s_140468420_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_140468420_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_145292d30(*(uint8_t *)(v1->f0x8_64 + a1->f0x18_32));
        v4 = a1->f0x1c_32;
        v2 = (uint8_t)v3 == 0 ? v4 : v4 - 2;
    }
    return v2;
}
