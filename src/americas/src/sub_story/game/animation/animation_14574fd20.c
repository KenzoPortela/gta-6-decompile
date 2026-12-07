#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14574fd20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_141b83990.h"

void sub_14574fd20(struct s_14574fd20_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141b83990(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = 0x225b0fe0e;
    return;
}
