#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146229b50 *class_146229b50::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 279;
    this->vt = ((struct class_146229b50_vtbl *)((void *)&g_146229b50));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 0);
    return this;
}

struct class_146229b50 *class_146229b50::vf1()
{
    struct class_146229b50 *v1;

    v1 = (struct class_146229b50 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146229b50_vtbl *)((void *)&g_1462bb110));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 279;
        v1->vt = ((struct class_146229b50_vtbl *)((void *)&g_146229b50));
    }
    return v1;
}

struct class_1462bb110 *class_1462bb110::vf1()
{
    struct class_1462bb110 *v1;

    v1 = (struct class_1462bb110 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bb110_vtbl *)((void *)&g_1462bb110));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 279;
    }
    return v1;
}
