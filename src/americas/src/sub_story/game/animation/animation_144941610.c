#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144941610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2510 *sub_144941610(void)
{
    struct class_1466a2510 *v1;

    v1 = (struct class_1466a2510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2510;
    }
    return v1;
}

void sub_144941640(uint64_t a1, struct class_1466a2510 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a2510;
    }
    return;
}
