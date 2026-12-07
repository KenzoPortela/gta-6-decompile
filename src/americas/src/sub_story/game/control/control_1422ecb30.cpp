#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ecb30.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461afed0 *sub_1422ecb30(void)
{
    struct class_1461afed0 *v1;

    v1 = (struct class_1461afed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)v1))->ctor();
        v1->vt = ((struct class_1461afed0_vtbl *)((void *)&g_1461afed0));
    }
    return v1;
}

void sub_1422ecb70(uint64_t a1, struct class_1461afed0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)a2))->ctor();
        a2->vt = ((struct class_1461afed0_vtbl *)((void *)&g_1461afed0));
    }
    return;
}
