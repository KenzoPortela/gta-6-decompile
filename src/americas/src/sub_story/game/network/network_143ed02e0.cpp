#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed02e0.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/stats/stats_1414eae90.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"

void sub_143ed02e0(uint64_t a1, struct class_1465607e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f518 *)((struct class_14655f518 *)a2))->ctor();
    a2->vt = ((struct class_1465607e8_vtbl *)((void *)&g_1465607e8));
    ((struct class_14655f3f0 *)((struct class_14655f3f0 *)((uint64_t)a2 + 128)))->ctor(); return;
}
