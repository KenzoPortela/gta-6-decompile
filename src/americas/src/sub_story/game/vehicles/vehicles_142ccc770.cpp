#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc770.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463631e0 *sub_142ccc770(void)
{
    struct class_1463631e0 *v1;

    v1 = (struct class_1463631e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_1463631e0_vtbl *)((void *)&g_1463631e0));
    }
    return v1;
}

void sub_142ccc7b0(uint64_t a1, struct class_1463631e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_1463631e0_vtbl *)((void *)&g_1463631e0));
    }
    return;
}
