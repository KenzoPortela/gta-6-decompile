#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fa18e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/system/system_1408cec70.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462296e0 *class_1462296e0::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 278;
    this->vt = ((struct class_1462296e0_vtbl *)((void *)&g_1462296e0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    return this;
}
