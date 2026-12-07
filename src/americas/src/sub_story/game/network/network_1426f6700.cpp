#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622ba60 *class_14622ba60::ctor(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_144ef3fe0_0 *v2;
    void *v3;

    v1 = a5;
    v2 = (struct s_144ef3fe0_0 *)a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 180;
    *(uint128_u *)v3 = 0;
    this->f0x10_32 = 302;
    this->vt = ((struct class_14622ba60_vtbl *)((void *)&g_14622ba60));
    this->f0xa0_32 = a2;
    this->f0xa8_64 = a3;
    this->f0xb0_8 = a4;
    this->f0xb1_8 = v1;
    if (v2 != NULL) {
        sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    return this;
}

struct class_14622ba60 *class_14622ba60::vf1()
{
    struct class_14622ba60 *v1;

    v1 = (struct class_14622ba60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14622ba60_vtbl *)((void *)&g_1462bd020));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 302;
        v1->vt = ((struct class_14622ba60_vtbl *)((void *)&g_14622ba60));
    }
    return v1;
}

struct class_1462bd020 *class_1462bd020::vf1()
{
    struct class_1462bd020 *v1;

    v1 = (struct class_1462bd020 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bd020_vtbl *)((void *)&g_1462bd020));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 302;
    }
    return v1;
}
