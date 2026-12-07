#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142a4c520.h"
#include "americas/src/sub_story/game/script/script_141969450.h"

void sub_142a4c520(uint64_t a1, struct class_146318e30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630e740 *)((struct class_14630e740 *)a2))->ctor();
        a2->vt = ((struct class_146318e30_vtbl *)((void *)&g_146318e30));
        a2->f0x14_32 = 0;
    }
    return;
}
