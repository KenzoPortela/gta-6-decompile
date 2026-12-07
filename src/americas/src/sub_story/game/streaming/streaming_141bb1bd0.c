#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/stats/stats_141b83990.h"

struct s_141bb1bd0_0 *sub_141bb1bd0(struct s_141bb1bd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x30_16;
    if (v1 != a1->f0x32_16) {
        v2 = v1;
    } else {
        sub_141b83990((void *)a1 + 40, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x30_16;
    }
    v3 = (void *)a1->f0x28_64;
    a1->f0x30_16 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = a2;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3) + 4) = a3;
    return a1;
}
