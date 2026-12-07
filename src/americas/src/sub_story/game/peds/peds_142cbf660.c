#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbf660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368540 *sub_142cbf660(void)
{
    struct class_146368540 *v1;

    v1 = (struct class_146368540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368540;
    }
    return v1;
}

void sub_142cbf690(uint64_t a1, struct class_146368540 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146368540;
    }
    return;
}
