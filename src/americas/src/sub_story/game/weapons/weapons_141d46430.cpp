#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46430.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"

struct class_146559680 *class_146559680::ctor()
{
    this->vt = ((struct class_146559680_vtbl *)((void *)&g_146559680));
    sub_14086c960(((struct s_14086c960_0 *)(((char *)((void *)this)) + 8)));
    this->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 3000;
    this->f0x74_64 = 0x3ecccccd40a00000;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    return this;
}
