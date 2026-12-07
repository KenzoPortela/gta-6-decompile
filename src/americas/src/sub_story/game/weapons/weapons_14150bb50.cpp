#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb50.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"

uint64_t class_1466836d0::vf1()
{
    uint64_t v1;

    v1 = ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->vf1();
    sub_14150bb80(((void *)(this->f0x18_64)));
    this->f0x10_32 = 0xffffffff;
    this->f0x28_32 = 2;
    return v1;
}

void sub_14150bb80(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
    return;
}
