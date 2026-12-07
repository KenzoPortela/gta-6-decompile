#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3c80.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"

void sub_1457d3c80(struct s_1457d3c80_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    void *v3, *v6;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_1411da310(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2)) = 0xc92a870a;
    v4 = a1->f0x8_16;
    if (v4 == a1->f0xa_16) {
        sub_1411da310(a1, (uint64_t)v4 + 16, v4);
        v5 = a1->f0x8_16;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = 0x218a4a10;
    return;
}
