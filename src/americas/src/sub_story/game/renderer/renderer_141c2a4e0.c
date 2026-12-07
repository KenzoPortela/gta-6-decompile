#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a4e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

void sub_141c2a4e0(uint32_t a1, void *a2)
{
    struct s_141c2a4e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141c2a4e0_32 *)sub_141668060(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x94_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}
