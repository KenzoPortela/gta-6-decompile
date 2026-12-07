#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9770.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/animation/animation_142703590.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b61d50.h"

struct class_146243830 *class_146243830::vf1()
{
    struct class_146243830 *v1;

    v1 = (struct class_146243830 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146243830_vtbl *)((void *)&g_1462d1430));
        v1->f0xa0_16 = this->f0xa0_16;
        v1->f0x10_32 = 407;
        v1->vt = ((struct class_146243830_vtbl *)((void *)&g_146243830));
    }
    return v1;
}
