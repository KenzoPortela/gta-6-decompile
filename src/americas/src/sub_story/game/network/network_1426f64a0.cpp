#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f64a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622b180 *class_14622b180::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4)
{
    void *v1, *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 176;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 38;
    this->vt = ((struct class_14622b180_vtbl *)((void *)&g_14622b180));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), 2);
    }
    return this;
}

struct class_14622b180 *class_14622b180::vf1()
{
    struct class_14622b180 *v1;
    v256_t v2;

    v1 = (struct class_14622b180 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14622b180_vtbl *)((void *)&g_1462bc740));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 38;
        v1->vt = ((struct class_14622b180_vtbl *)((void *)&g_14622b180));
    }
    return v1;
}

struct class_1462bc740 *class_1462bc740::vf1()
{
    struct class_1462bc740 *v1;
    v256_t v2;

    v1 = (struct class_1462bc740 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bc740_vtbl *)((void *)&g_1462bc740));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 38;
    }
    return v1;
}
