#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425ca110.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/network/network_14587a230.h"

void sub_1425ca110(uint64_t a1, struct class_146202f88 *a2)
{
    if (a2 != NULL) {
        ((struct class_146202f98 *)((struct class_146202f98 *)a2))->ctor();
        a2->vt = ((struct class_146202f88_vtbl *)((void *)&g_146202f88));
        a2->f0x90_32 = 0;
        a2->f0x98_64 = 0;
    }
    return;
}
