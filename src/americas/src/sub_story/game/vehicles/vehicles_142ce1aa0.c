#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635bae0 *sub_142ce1aa0(void)
{
    struct class_14635bae0 *v1;

    v1 = (struct class_14635bae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635bae0;
    }
    return v1;
}

void sub_142ce1ad0(uint64_t a1, struct class_14635bae0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635bae0;
    }
    return;
}
