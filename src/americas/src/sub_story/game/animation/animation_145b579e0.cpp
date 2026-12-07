#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b579e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991d60.h"
#include "americas/src/sub_story/game/system/system_141d72140.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc920.h"

void sub_145b579e0(uint64_t a1, struct class_1463e3b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3b00 *)(a2))->ctor(); return;
}

struct class_1463e3b00 *class_1463e3b00::ctor()
{
    ((struct class_1463e3ab0 *)((struct class_1463e3ab0 *)this))->ctor();
    this->vt = ((struct class_1463e3b00_vtbl *)((void *)&g_1463e3b00));
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0x41f00000;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    this->f0x23c_64 = 0xbf80000000000000;
    return this;
}
