#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa1930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/frontend/frontend_1408cef70.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146229fc0 *class_146229fc0::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 280;
    this->vt = ((struct class_146229fc0_vtbl *)((void *)&g_146229fc0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    return this;
}
