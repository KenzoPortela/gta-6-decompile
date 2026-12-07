#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e16c0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462f48e0 *sub_1427e16c0(void)
{
    struct class_1462f48e0 *v1;

    v1 = (struct class_1462f48e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1462f2660 *)((struct class_1462f2660 *)v1))->ctor();
        v1->vt = ((struct class_1462f48e0_vtbl *)((void *)&g_1462f48e0));
        v1->f0x78_64 = 0;
        v1->f0x80_32 = 0;
    }
    return v1;
}

void sub_1427e1710(uint64_t a1, struct class_1462f48e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2660 *)((struct class_1462f2660 *)a2))->ctor();
        a2->vt = ((struct class_1462f48e0_vtbl *)((void *)&g_1462f48e0));
        a2->f0x78_64 = 0;
        a2->f0x80_32 = 0;
    }
    return;
}
