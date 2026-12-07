#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14270bf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14625bb90 *class_14625bb90::ctor(uint32_t a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v2 = 0;
    this->f0x10_32 = 682;
    this->vt = ((struct class_14625bb90_vtbl *)((void *)&g_14625bb90));
    this->f0xa0_32 = a2;
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v2)), 2);
    this->f0xb4_8 = a4;
    this->f0xb5_8 = v1;
    return this;
}

struct class_14625bb90 *class_14625bb90::vf1()
{
    struct class_14625bb90 *v1;

    v1 = (struct class_14625bb90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14625bb90_vtbl *)((void *)&g_1462e3030));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 682;
        v1->vt = ((struct class_14625bb90_vtbl *)((void *)&g_14625bb90));
    }
    return v1;
}

struct class_1462e3030 *class_1462e3030::vf1()
{
    struct class_1462e3030 *v1;

    v1 = (struct class_1462e3030 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462e3030_vtbl *)((void *)&g_1462e3030));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 682;
    }
    return v1;
}
