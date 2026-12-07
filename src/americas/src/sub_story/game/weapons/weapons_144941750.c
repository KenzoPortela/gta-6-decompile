#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144941750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2430 *sub_144941750(void)
{
    struct class_1466a2430 *v1;

    v1 = (struct class_1466a2430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2430;
    }
    return v1;
}

void sub_144941780(uint64_t a1, struct class_1466a2430 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a2430;
    }
    return;
}
