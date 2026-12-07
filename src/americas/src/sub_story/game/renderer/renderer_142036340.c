#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb76d0.h"

void sub_142036340(struct s_142036340_0 *a1)
{
    VCALL(a1, 4)(a1, 0);
    if (a1->f0x2d_8 == 1) {
        a1->f0x1c_32 = 4;
        a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
