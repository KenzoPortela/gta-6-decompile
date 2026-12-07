#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3d60.h"

struct s_1457d3d60_0 *sub_1457d3d60(struct s_1457d3d60_0 *a1)
{
    struct s_1457d3d60_0 *v1;

    if (__builtin_expect(!!((a1->f0x96_16 & 0xf) == 5), 0)) {
        return NULL;
    }
    for (;;) {
        v1 = (struct s_1457d3d60_0 *)a1->f0x80_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}
