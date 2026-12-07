#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8f90.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"

void sub_1427e8f90(uint64_t a1, struct class_1462f40c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f40c0_vtbl *)((void *)&g_1462f40c0));
        a2->f0x20_32 = 0;
        sub_140091b00(((char *)((void *)a2)) + 36);
        a2->f0x34_8 = 0;
    }
    return;
}
