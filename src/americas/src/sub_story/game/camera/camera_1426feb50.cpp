#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426feb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146239870 *class_146239870::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 566;
    this->vt = ((struct class_146239870_vtbl *)((void *)&g_146239870));
    this->f0xb0_32 = 0x1ffff;
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    return this;
}

struct class_146239870 *class_146239870::vf1()
{
    struct class_146239870 *v1;

    v1 = (struct class_146239870 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146239870_vtbl *)((void *)&g_1462c9380));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 566;
        v1->vt = ((struct class_146239870_vtbl *)((void *)&g_146239870));
        v1->f0xb0_32 = 0x1ffff;
    }
    return v1;
}

struct class_1462c9380 *class_1462c9380::vf1()
{
    struct class_1462c9380 *v1;

    v1 = (struct class_1462c9380 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c9380_vtbl *)((void *)&g_1462c9380));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 566;
    }
    return v1;
}
