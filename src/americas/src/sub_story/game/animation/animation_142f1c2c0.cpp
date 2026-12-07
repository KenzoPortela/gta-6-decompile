#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c2c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

int8_t class_14639ac50::vf1(uint32_t a2)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_c8[172];

    v1 = this->f0x8_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_c8[16] = 317;
    *(ptr_u *)local_c8 = (void *)&g_1463a6f20;
    *(uint32_u *)&local_c8[160] = v1;
    *(uint32_u *)&local_c8[164] = 0;
    *(uint32_u *)&local_c8[168] = a2;
    v2->vt->vf1(v2, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return 1;
}

struct class_1463a6f20 *class_1463a6f20::vf1()
{
    struct class_1463a6f20 *v1;

    v1 = (struct class_1463a6f20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a6f20_vtbl *)((void *)&g_1463a7390));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 317;
        v1->vt = ((struct class_1463a6f20_vtbl *)((void *)&g_1463a6f20));
    }
    return v1;
}

int8_t class_1463a6f20::vf2(struct s_142f1c390_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || this->f0xa0_32 != a2->f0xa0_32 || this->f0xa4_32 != a2->f0xa4_32) {
        return 0;
    }
    return this->f0xa8_32 == a2->f0xa8_32;
}

struct class_1463a7390 *class_1463a7390::vf1()
{
    struct class_1463a7390 *v1;

    v1 = (struct class_1463a7390 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a7390_vtbl *)((void *)&g_1463a7390));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 317;
    }
    return v1;
}
