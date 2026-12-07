#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01de0.h"
#include "americas/src/sub_story/game/script/script_14100ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_142010860.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

struct class_1463e2c50 *class_1463e2c50::ctor()
{
    this->vt = ((struct class_1463e2c50_vtbl *)((void *)&g_1463e2c50));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_14100ae10(((char *)((void *)this)) + 64);
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x88_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    return this;
}
