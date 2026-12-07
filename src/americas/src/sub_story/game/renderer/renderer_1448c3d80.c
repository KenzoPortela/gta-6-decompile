#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466940b8 *sub_1448c3d80(void)
{
    struct class_1466940b8 *v1;

    v1 = (struct class_1466940b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466940b8;
    }
    return v1;
}

void sub_1448c3db0(uint64_t a1, struct class_1466940b8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466940b8;
    }
    return;
}
