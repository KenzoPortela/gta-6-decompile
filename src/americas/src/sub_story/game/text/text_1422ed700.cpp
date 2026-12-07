#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed700.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412a87f0.h"

void sub_1422ed700(uint64_t a1, struct class_1461b1670 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)a2))->ctor();
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
        a2->vt = ((struct class_1461b1670_vtbl *)((void *)&g_1461b1670));
    }
    return;
}
