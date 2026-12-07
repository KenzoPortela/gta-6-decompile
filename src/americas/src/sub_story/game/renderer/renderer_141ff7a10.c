#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"

struct s_141ff7a10_0 *sub_141ff7a10(struct s_141ff7a10_0 *a1)
{
    a1->f0x250_64 = 0;
    a1->f0x94_8 = a1->f0x94_8 | 8;
    if ((a1->f0x428_64 | a1->f0x418_64) == 0) {
        return a1;
    }
    return ((fn_t)a1->f0x430_64)((void *)a1 + 1048);
}
