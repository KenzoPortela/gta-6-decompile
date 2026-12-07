#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1415073c0.h"
#include "americas/src/sub_story/game/weapons/weapons_142707be0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624dcd0 *class_14624dcd0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 168;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 601;
    this->vt = ((struct class_14624dcd0_vtbl *)((void *)&g_14624dcd0));
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 184)), 2);
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    this->f0xa0_64 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    return this;
}

struct class_14624dcd0 *class_14624dcd0::vf1()
{
    struct class_14624dcd0 *v1;
    v256_t v2;

    v1 = (struct class_14624dcd0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14624dcd0_vtbl *)((void *)&g_1462d6410));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0x10_32 = 601;
        v1->vt = ((struct class_14624dcd0_vtbl *)((void *)&g_14624dcd0));
    }
    return v1;
}
