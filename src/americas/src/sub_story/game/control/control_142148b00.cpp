#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142148b00.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"

struct class_146711340 *sub_142148b00(uint64_t a1, void *a2)
{
    struct class_146711340 *v1;

    v1 = ((struct class_146711340 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146711340_vtbl *)((void *)&g_146711340));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
