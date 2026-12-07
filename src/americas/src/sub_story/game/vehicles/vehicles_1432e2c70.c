#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e5ed0 *sub_1432e2c70(void)
{
    struct class_1463e5ed0 *v1;

    v1 = (struct class_1463e5ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e5ed0;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_1432e2ca0(uint64_t a1, struct class_1463e5ed0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e5ed0;
        a2->f0x8_32 = 0;
    }
    return;
}
