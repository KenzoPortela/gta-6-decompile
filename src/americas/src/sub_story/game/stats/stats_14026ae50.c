#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/weapons/weapons_14512af40.h"

int8_t sub_14026ae50(struct s_14026ae50_0 *a1)
{
    struct s_14026ae50_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14026ae50_32 *)a1->f0x0_64;
    if ((uint8_t)sub_14512af40(v1->f0x2b0_32) != 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)(int32_t)a1->f0x8_32 * 48;
        v2 = *(uint32_u *)((void *)v1 + v3 + 308) != 0;
    }
    return v2;
}
