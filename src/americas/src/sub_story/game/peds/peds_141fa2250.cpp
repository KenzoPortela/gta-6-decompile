#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa2250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146232070 *class_146232070::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144ef3fe0_0 *v1;
    void *v2, *v3;

    v1 = (struct s_144ef3fe0_0 *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v2 = 0;
    v3 = ((char *)((void *)this)) + 184;
    *(uint128_u *)v3 = 0;
    this->f0x10_32 = 541;
    this->vt = ((struct class_146232070_vtbl *)((void *)&g_146232070));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    this->f0xb0_8 = a3;
    this->f0xb4_32 = a4;
    if (v1 != NULL) {
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    return this;
}

struct class_146232070 *class_146232070::vf1()
{
    struct class_146232070 *v1;

    v1 = (struct class_146232070 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146232070_vtbl *)((void *)&g_1462c28e0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 541;
        v1->vt = ((struct class_146232070_vtbl *)((void *)&g_146232070));
    }
    return v1;
}
