#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fcf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462355b0 *class_1462355b0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 176;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 91;
    this->vt = ((struct class_1462355b0_vtbl *)((void *)&g_1462355b0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), 2);
    }
    this->f0xd0_32 = v1;
    return this;
}

struct class_1462355b0 *class_1462355b0::vf1()
{
    struct class_1462355b0 *v1;
    v256_t v2;

    v1 = (struct class_1462355b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462355b0_vtbl *)((void *)&g_1462c5e20));
        v2 = *(v256_u *)(((char *)((void *)this)) + 180);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 180) = v2;
        v1->f0x10_32 = 91;
        v1->vt = ((struct class_1462355b0_vtbl *)((void *)&g_1462355b0));
    }
    return v1;
}

struct class_1462c5e20 *class_1462c5e20::vf1()
{
    struct class_1462c5e20 *v1;
    v256_t v2;

    v1 = (struct class_1462c5e20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c5e20_vtbl *)((void *)&g_1462c5e20));
        v2 = *(v256_u *)(((char *)((void *)this)) + 180);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 180) = v2;
        v1->f0x10_32 = 91;
    }
    return v1;
}
