#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427d9340.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f6070 *sub_1427d9340(void)
{
    struct class_1462f6070 *v1;

    v1 = (struct class_1462f6070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f6070_vtbl *)((void *)&g_1462f6070));
    }
    return v1;
}

void sub_1427d9380(uint64_t a1, struct class_1462f6070 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f6070_vtbl *)((void *)&g_1462f6070));
    }
    return;
}
