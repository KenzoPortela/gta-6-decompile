#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427014a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623f130 *class_14623f130::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 375;
    this->vt = ((struct class_14623f130_vtbl *)((void *)&g_14623f130));
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    this->f0xb0_32 = a3;
    return this;
}

struct class_14623f130 *class_14623f130::vf1()
{
    struct class_14623f130 *v1;

    v1 = (struct class_14623f130 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14623f130_vtbl *)((void *)&g_1462cd1a0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 375;
        v1->vt = ((struct class_14623f130_vtbl *)((void *)&g_14623f130));
    }
    return v1;
}

struct class_1462cd1a0 *class_1462cd1a0::vf1()
{
    struct class_1462cd1a0 *v1;

    v1 = (struct class_1462cd1a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cd1a0_vtbl *)((void *)&g_1462cd1a0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 375;
    }
    return v1;
}
