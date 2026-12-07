#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f3f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146225010 *class_146225010::ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 160;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 0x3ff5a114;
    this->vt = ((struct class_146225010_vtbl *)((void *)&g_146225010));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v3)), 2);
    this->f0xb0_32 = a3->f0x0_32;
    this->f0xb4_32 = a3->f0x4_32;
    this->f0xb8_32 = a3->f0x8_32;
    this->f0xbc_32 = a3->f0xc_32;
    this->f0xc0_32 = a4;
    this->f0xc8_64 = v1;
    this->f0xd0_8 = v2;
    return this;
}

struct class_146225010 *class_146225010::vf1()
{
    struct class_146225010 *v1;

    v1 = (struct class_146225010 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146225010 *)(v1))->ctor_2(((char *)((void *)this)) + 160);
    }
    return v1;
}

int8_t sub_1426f3ff0(struct s_1426f3ff0_0 *a1, struct s_1426f3ff0_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)a1)) + 160)), xor256(*(v256_u *)(((char *)((void *)a2)) + 184), *(v256_u *)(((char *)((void *)a1)) + 184))), v256(0, 0, 0, 0));
}

struct class_146225010 *class_146225010::ctor_2(void *a2)
{
    v256_t v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146225010_vtbl *)((void *)&g_1462b6eb0));
    v1 = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 184) = v1;
    this->f0x10_32 = 0x3ff5a114;
    this->vt = ((struct class_146225010_vtbl *)((void *)&g_146225010));
    return this;
}
