#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144789820.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/script/script_14154c750.h"

void sub_144789820(uint64_t a1, struct class_146679dd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)a2))->ctor();
        a2->vt = ((struct class_146679dd0_vtbl *)((void *)&g_146679dd0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
