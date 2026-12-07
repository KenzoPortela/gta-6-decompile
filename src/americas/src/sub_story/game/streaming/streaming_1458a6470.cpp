#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6470.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"

struct class_146380040 *class_146380040::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    this->vt = ((struct class_146380040_vtbl *)((void *)&g_146380040));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0xbf80000000000000;
    return this;
}
