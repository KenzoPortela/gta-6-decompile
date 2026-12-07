#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"

void *sub_14053ed60(struct s_1413d84d0_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return sub_14053ed80(a2, a1);
}

uint64_t sub_14053ed80(void *a1, struct s_1413d84d0_0 *a2)
{
    return sub_1413d8400(a2, a1 + 24);
}
