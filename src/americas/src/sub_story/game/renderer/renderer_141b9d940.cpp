#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9d940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

struct class_14637ffe0 *class_14637ffe0::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->vt = ((struct class_14637ffe0_vtbl *)((void *)&g_14637ffe0));
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    return this;
}
