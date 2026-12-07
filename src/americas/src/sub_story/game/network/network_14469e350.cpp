#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14469e350.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"

struct class_146660fc0 *class_146660fc0::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 43;
    this->f0x1c_8 = 0;
    this->f0x20_8 = 0;
    this->vt = ((struct class_146660fc0_vtbl *)((void *)&g_146660fc0));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0x41200000;
    this->f0x58_8 = 0;
    return this;
}
