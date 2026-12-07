#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dd8e50.h"

int8_t sub_143dd8e50(struct s_143dd8e50_0 *a1, struct s_143dd8e50_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x40_16 != a2->f0x40_16 || a1->f0x42_16 != a2->f0x42_16 || a1->f0x4a_8 != a2->f0x4a_8) {
        v1 = 0;
    } else {
        v2 = strcmp((void *)a1 + 36, (void *)a2 + 36);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
