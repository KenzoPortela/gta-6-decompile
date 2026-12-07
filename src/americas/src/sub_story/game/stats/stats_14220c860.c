#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14220c860.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

int32_t sub_14220c860(struct s_14220c860_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 8) {
        v1 = 2;
    } else {
        *(uint64_u *)a2 = a1->f0x28_64;
        v1 = 0;
    }
    return v1;
}
