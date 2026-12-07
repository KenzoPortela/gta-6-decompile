#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142056bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/physics/physics_14517df00.h"

int8_t class_146505580::vf1()
{
    uint8_t v1;

    class_146501de0__vf1((struct class_146501de0 *)this);
    v1 = (this->f0x99_8 & 0xf8) | 4;
    this->f0x99_8 = v1;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3fffff;
    this->f0x52_8 = this->f0x52_8 | 0xc0;
    return v1;
}
