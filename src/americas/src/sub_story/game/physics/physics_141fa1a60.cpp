#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa1a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/frontend/frontend_141206940.h"
#include "americas/src/sub_story/game/physics/physics_141e0a510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622c340 *class_14622c340::ctor(struct s_140f03270_0 *a2)
{
    void *v1;
    struct s_144ef3fe0_0 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 176;
    *(uint128_t *)v1 = 0;
    this->f0x10_32 = 557;
    this->vt = ((struct class_14622c340_vtbl *)((void *)&g_14622c340));
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v2 = (struct s_144ef3fe0_0 *)a2->f0x8_64;
    if (v2 != NULL) {
        sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    this->f0xc0_32 = (uint32_t)sub_141206940(a2, 0);
    this->f0xc4_32 = a2->f0x0_32;
    return this;
}

struct class_14622c340 *class_14622c340::vf1()
{
    struct class_14622c340 *v1;
    v256_t v2;

    v1 = (struct class_14622c340 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14622c340_vtbl *)((void *)&g_1462bd490));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 557;
        v1->vt = ((struct class_14622c340_vtbl *)((void *)&g_14622c340));
    }
    return v1;
}
