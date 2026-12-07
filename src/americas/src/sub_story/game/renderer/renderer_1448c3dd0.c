#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466940a8 *sub_1448c3dd0(void)
{
    struct class_1466940a8 *v1;

    v1 = (struct class_1466940a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466940a8;
    }
    return v1;
}

void sub_1448c3e00(uint64_t a1, struct class_1466940a8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466940a8;
    }
    return;
}
