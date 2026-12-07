#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdb5d0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635d580 *sub_142cdb5d0(void)
{
    struct class_14635d580 *v1;

    v1 = (struct class_14635d580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635d580_vtbl *)((void *)&g_14635d580));
    }
    return v1;
}

void sub_142cdb610(uint64_t a1, struct class_14635d580 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635d580_vtbl *)((void *)&g_14635d580));
    }
    return;
}
