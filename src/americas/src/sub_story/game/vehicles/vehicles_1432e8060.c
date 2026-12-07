#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e5d50 *sub_1432e8060(void)
{
    struct class_1463e5d50 *v1;

    v1 = (struct class_1463e5d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e5d50;
    }
    return v1;
}

void sub_1432e8090(uint64_t a1, struct class_1463e5d50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e5d50;
    }
    return;
}
