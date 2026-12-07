#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427df3d0.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f4fc0 *sub_1427df3d0(void)
{
    struct class_1462f4fc0 *v1;

    v1 = (struct class_1462f4fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462f4ee0 *)((struct class_1462f4ee0 *)v1))->ctor();
        v1->vt = ((struct class_1462f4fc0_vtbl *)((void *)&g_1462f4fc0));
    }
    return v1;
}

void sub_1427df410(uint64_t a1, struct class_1462f4fc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f4ee0 *)((struct class_1462f4ee0 *)a2))->ctor();
        a2->vt = ((struct class_1462f4fc0_vtbl *)((void *)&g_1462f4fc0));
    }
    return;
}
