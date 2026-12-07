#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db2090.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_141aed6f0.h"
#include "americas/src/sub_story/game/stats/SendRetryCount.h"
#include "americas/src/sub_story/game/stats/stats_14586dfb0.h"

void sub_145db2090(struct s_145db2090_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_14586dfb0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 24;
    *(uint32_u *)v4 = *(uint32_u *)a2;
    sub_141aed6f0(v4 + 8, a2 + 8); return;
}
