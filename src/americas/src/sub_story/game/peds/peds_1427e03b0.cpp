#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e03b0.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/peds/peds_1427e02f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f4d20 *sub_1427e03b0(void)
{
    struct class_1462f4d20 *v1;

    v1 = (struct class_1462f4d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462efbd0 *)((struct class_1462efbd0 *)v1))->ctor();
        v1->vt = ((struct class_1462f4d20_vtbl *)((void *)&g_1462f4d20));
    }
    return v1;
}

void sub_1427e03f0(uint64_t a1, struct class_1462f4d20 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462efbd0 *)((struct class_1462efbd0 *)a2))->ctor();
        a2->vt = ((struct class_1462f4d20_vtbl *)((void *)&g_1462f4d20));
    }
    return;
}
