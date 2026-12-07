#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459683d0.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9000.h"

struct class_146646640 *class_146646640::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146646640_vtbl *)((void *)&g_146646640));
    this->f0x18_64 = 0;
    this->f0x20_16 = 1;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 40)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 56)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 72)));
    this->f0x58_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 108) = v256(0, 0, 0, 0);
    return this;
}
