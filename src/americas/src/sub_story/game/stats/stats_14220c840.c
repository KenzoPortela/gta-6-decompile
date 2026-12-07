#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14220c840.h"
#include "americas/src/sub_story/game/system/system_14081c8b0.h"

int8_t sub_14220c840(struct s_14220c840_0 *a1, struct s_14220c840_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    if (v1 == a1->f0x10_32) {
        if (a2->f0x28_64 == a1->f0x28_64) {
            return 1;
        }
    }
    return 0;
}
