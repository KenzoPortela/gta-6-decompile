#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e3c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/script/script_1416a6eb0.h"
#include "americas/src/sub_story/game/system/system_1458e3c90.h"

struct class_146385460 *class_146385460::ctor()
{
    this->vt = ((struct class_146385460_vtbl *)((void *)&g_146385460));
    this->f0x8_64 = 0;
    sub_1458e3c90(((struct s_14001b020_1 *)(((char *)((void *)this)) + 16)));
    this->f0x1c_64 = 0x42c8000043160000;
    this->f0x24_64 = 0x42c80000;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 77) = 0;
    this->f0x68_8 = 5;
    return this;
}
