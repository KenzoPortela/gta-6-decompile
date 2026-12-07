#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ed00 *sub_14378d190(void)
{
    struct class_14650ed00 *v1;

    v1 = (struct class_14650ed00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650ed00;
    }
    return v1;
}

void sub_14378d1c0(uint64_t a1, struct class_14650ed00 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14650ed00;
    }
    return;
}
