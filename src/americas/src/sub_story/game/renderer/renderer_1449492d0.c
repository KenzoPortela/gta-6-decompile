#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449492d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a20f0 *sub_1449492d0(void)
{
    struct class_1466a20f0 *v1;

    v1 = (struct class_1466a20f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a20f0;
    }
    return v1;
}

void sub_144949300(uint64_t a1, struct class_1466a20f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a20f0;
    }
    return;
}
