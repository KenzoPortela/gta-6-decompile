#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421497f0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

struct class_14670cd30 *sub_1421497f0(uint64_t a1, void *a2)
{
    struct class_14670cd30 *v1;

    v1 = ((struct class_14670cd30 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670cd30_vtbl *)((void *)&g_14670cd30));
    v1->f0x99_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
