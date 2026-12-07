#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426f6230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622a8a0 *class_14622a8a0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 554;
    this->vt = ((struct class_14622a8a0_vtbl *)((void *)&g_14622a8a0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 0);
    this->f0xb0_32 = a3;
    return this;
}

struct class_14622a8a0 *class_14622a8a0::vf1()
{
    struct class_14622a8a0 *v1;

    v1 = (struct class_14622a8a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14622a8a0_vtbl *)((void *)&g_1462bbe60));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 554;
        v1->vt = ((struct class_14622a8a0_vtbl *)((void *)&g_14622a8a0));
    }
    return v1;
}

int32_t sub_1426f62f0(struct s_1426f62f0_0 *a1, struct s_1426f62f0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 20) {
        v1 = 2;
    } else {
        a2->f0x10_32 = a1->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v1 = 0;
    }
    return v1;
}

struct class_1462bbe60 *class_1462bbe60::vf1()
{
    struct class_1462bbe60 *v1;

    v1 = (struct class_1462bbe60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bbe60_vtbl *)((void *)&g_1462bbe60));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 554;
    }
    return v1;
}
