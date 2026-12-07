#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449496f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2070 *sub_1449496f0(void)
{
    struct class_1466a2070 *v1;

    v1 = (struct class_1466a2070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2070;
    }
    return v1;
}

void sub_144949720(uint64_t a1, struct class_1466a2070 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a2070;
    }
    return;
}
