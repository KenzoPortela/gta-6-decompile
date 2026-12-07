#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d3d20 *sub_14430e640(void)
{
    struct class_1465d3d20 *v1;

    v1 = (struct class_1465d3d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d3d20;
    }
    return v1;
}

void sub_14430e670(uint64_t a1, struct class_1465d3d20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d3d20;
    }
    return;
}
