#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed8c0.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412a87f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1630 *sub_1422ed8c0(void)
{
    struct class_1461b1630 *v1;

    v1 = (struct class_1461b1630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)v1))->ctor();
        v1->vt = ((struct class_1461b1630_vtbl *)((void *)&g_1461b1630));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

void sub_1422ed900(uint64_t a1, struct class_1461b1630 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)a2))->ctor();
        a2->vt = ((struct class_1461b1630_vtbl *)((void *)&g_1461b1630));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
