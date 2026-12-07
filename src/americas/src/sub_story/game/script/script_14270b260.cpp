#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14270b260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146257d70 *class_146257d70::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 534;
    this->vt = ((struct class_146257d70_vtbl *)((void *)&g_146257d70));
    this->f0xa0_32 = 0;
    this->f0xa4_32 = a2;
    this->f0xa8_32 = a3;
    this->f0xac_32 = a4;
    return this;
}

struct class_146257d70 *class_146257d70::vf1()
{
    struct class_146257d70 *v1;

    v1 = (struct class_146257d70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146257d70_vtbl *)((void *)&g_1462df210));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 534;
        v1->vt = ((struct class_146257d70_vtbl *)((void *)&g_146257d70));
    }
    return v1;
}

struct class_1462df210 *class_1462df210::vf1()
{
    struct class_1462df210 *v1;

    v1 = (struct class_1462df210 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462df210_vtbl *)((void *)&g_1462df210));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 534;
    }
    return v1;
}
