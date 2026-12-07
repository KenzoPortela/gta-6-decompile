#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144941660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a24f0 *sub_144941660(void)
{
    struct class_1466a24f0 *v1;

    v1 = (struct class_1466a24f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a24f0;
    }
    return v1;
}

void sub_144941690(uint64_t a1, struct class_1466a24f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a24f0;
    }
    return;
}
