#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402c520.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"

void sub_14402c520(uint64_t a1, struct class_146598670 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146598670_vtbl *)((void *)&g_146598670));
        a2->f0x2c_32 = 0;
    }
    return;
}
