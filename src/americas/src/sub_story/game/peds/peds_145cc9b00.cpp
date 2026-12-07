#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9b00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462d94e0 *sub_145cc9b00(struct s_145cc9b00_0 *a1)
{
    struct class_1462d94e0 *v1;

    v1 = (struct class_1462d94e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d94e0_vtbl *)((void *)&g_1462d94e0));
        v1->f0xa0_32 = a1->f0xa0_32;
        v1->f0x10_32 = 483;
    }
    return v1;
}
