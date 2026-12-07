#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

struct class_146380020 *class_146380020::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_146380020_vtbl *)((void *)&g_146380020));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 1;
    this->f0x64_32 = 0;
    this->f0x68_64 = 0xbf800000;
    this->f0x70_32 = 1;
    this->f0x78_64 = 0;
    return this;
}
