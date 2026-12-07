#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc430.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void *sub_142ddc430(struct s_142ddc430_0 *a1, void *a2)
{
    struct s_142ddc430_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ddc430_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
