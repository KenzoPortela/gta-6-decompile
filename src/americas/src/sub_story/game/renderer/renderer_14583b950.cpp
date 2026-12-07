#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14583b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/script/script_1416a70b0.h"

struct class_146380000 *class_146380000::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_146380000_vtbl *)((void *)&g_146380000));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_16 = 0;
    this->f0x62_8 = 1;
    this->f0x64_32 = 0;
    return this;
}
