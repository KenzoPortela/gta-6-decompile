#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"

void sub_1429ca1a0(uint64_t a1, struct class_14630ad30 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14630ad30;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    v1 = (void *)a2 + 24;
    sub_1405d1570(v1); return;
}
