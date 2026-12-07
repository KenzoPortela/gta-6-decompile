#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fdc6b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146381be0 *class_146381be0::vf1()
{
    struct class_146381be0 *v1;

    v1 = (struct class_146381be0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 353;
        v1->vt = ((struct class_146381be0_vtbl *)((void *)&g_146381be0));
    }
    return v1;
}
