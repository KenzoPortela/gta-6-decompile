#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14270b800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146259810 *class_146259810::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 553;
    this->vt = ((struct class_146259810_vtbl *)((void *)&g_146259810));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    this->f0xb0_64 = a3;
    this->f0xb8_8 = a4;
    return this;
}

struct class_146259810 *class_146259810::vf1()
{
    struct class_146259810 *v1;

    v1 = (struct class_146259810 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146259810_vtbl *)((void *)&g_1462e0cb0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 553;
        v1->vt = ((struct class_146259810_vtbl *)((void *)&g_146259810));
    }
    return v1;
}

struct class_1462e0cb0 *class_1462e0cb0::vf1()
{
    struct class_1462e0cb0 *v1;

    v1 = (struct class_1462e0cb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462e0cb0_vtbl *)((void *)&g_1462e0cb0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 553;
    }
    return v1;
}
