#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142960610.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"
#include "americas/src/sub_story/game/network/network_141909cd0.h"

void sub_142960610(uint64_t a1, struct class_146306460 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)a2))->ctor();
        a2->vt = ((struct class_146306460_vtbl *)((void *)&g_146306460));
        sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a2)) + 40)));
        a2->f0x34_32 = 0;
    }
    return;
}
