#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce1d10.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635b950 *sub_142ce1d10(void)
{
    struct class_14635b950 *v1;

    v1 = (struct class_14635b950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635b950_vtbl *)((void *)&g_14635b950));
    }
    return v1;
}

void sub_142ce1d50(uint64_t a1, struct class_14635b950 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635b950_vtbl *)((void *)&g_14635b950));
    }
    return;
}
