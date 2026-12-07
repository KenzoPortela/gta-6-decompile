#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143679280.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/network/network_140d60520.h"
#include "americas/src/sub_story/game/camera/camera_14203eef0.h"

void sub_143679280(uint64_t a1, struct class_146484d80 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484620 *)((struct class_146484620 *)a2))->ctor();
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_146484d80_vtbl *)((void *)&g_146484d80));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
    }
    return;
}
