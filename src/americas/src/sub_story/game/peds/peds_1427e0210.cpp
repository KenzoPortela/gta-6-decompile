#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e0210.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/peds/peds_1427e0110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f4e00 *sub_1427e0210(void)
{
    struct class_1462f4e00 *v1;

    v1 = (struct class_1462f4e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462efbd0 *)((struct class_1462efbd0 *)v1))->ctor();
        v1->vt = ((struct class_1462f4e00_vtbl *)((void *)&g_1462f4e00));
    }
    return v1;
}

void sub_1427e0250(uint64_t a1, struct class_1462f4e00 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462efbd0 *)((struct class_1462efbd0 *)a2))->ctor();
        a2->vt = ((struct class_1462f4e00_vtbl *)((void *)&g_1462f4e00));
    }
    return;
}
