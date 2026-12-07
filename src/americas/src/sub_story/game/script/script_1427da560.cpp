#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427da560.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879140.h"

struct class_1462f5a90 *sub_1427da560(void)
{
    struct class_1462f5a90 *v1;

    v1 = (struct class_1462f5a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1462f2540 *)((struct class_1462f2540 *)v1))->ctor();
        v1->vt = ((struct class_1462f5a90_vtbl *)((void *)&g_1462f5a90));
    }
    return v1;
}

void sub_1427da5a0(uint64_t a1, struct class_1462f5a90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2540 *)((struct class_1462f2540 *)a2))->ctor();
        a2->vt = ((struct class_1462f5a90_vtbl *)((void *)&g_1462f5a90));
    }
    return;
}
