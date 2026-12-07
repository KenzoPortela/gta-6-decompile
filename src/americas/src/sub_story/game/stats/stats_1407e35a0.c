#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e35a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1407e35a0(struct s_1407e35a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint8_t *)(v3 + 4) == 0) {
        if (v4 == 8) {
            return 0xffffffff;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3);
}
