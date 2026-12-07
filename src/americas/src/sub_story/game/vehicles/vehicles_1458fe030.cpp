#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe030.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432c42c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe070.h"

void sub_1458fe030(uint64_t a1, struct class_1463ea250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1463ea250_vtbl *)((void *)&g_1463ea250));
    ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)a2 + 16)))->ctor();
    ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)a2 + 64)))->ctor(); return;
}
