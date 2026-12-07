#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca3cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e260 *sub_144ca3cd0(void)
{
    struct class_14671e260 *v1;

    v1 = (struct class_14671e260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671e260;
    }
    return v1;
}

void sub_144ca3d00(uint64_t a1, struct class_14671e260 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671e260;
    }
    return;
}
