#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e6880 *sub_1432e2710(void)
{
    struct class_1463e6880 *v1;

    v1 = (struct class_1463e6880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e6880;
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1432e2740(uint64_t a1, struct class_1463e6880 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e6880;
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}
