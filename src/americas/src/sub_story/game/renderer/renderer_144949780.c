#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2050 *sub_144949780(void)
{
    struct class_1466a2050 *v1;

    v1 = (struct class_1466a2050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2050;
    }
    return v1;
}

void sub_1449497b0(uint64_t a1, struct class_1466a2050 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a2050;
    }
    return;
}
