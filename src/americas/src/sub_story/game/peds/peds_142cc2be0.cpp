#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc2be0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146366f30 *sub_142cc2be0(void)
{
    struct class_146366f30 *v1;

    v1 = (struct class_146366f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146366f30_vtbl *)((void *)&g_146366f30));
    }
    return v1;
}

void sub_142cc2c20(uint64_t a1, struct class_146366f30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146366f30_vtbl *)((void *)&g_146366f30));
    }
    return;
}
