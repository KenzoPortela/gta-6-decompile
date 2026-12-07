#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143781210.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142056c70.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_143781210(uint64_t a1, struct class_146509b50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)a2))->ctor();
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146509b50_vtbl *)((void *)&g_146509b50));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
