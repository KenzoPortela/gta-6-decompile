#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141884120.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/script/script_1416a7280.h"

struct class_14637ffa0 *class_14637ffa0::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    this->f0x40_32 = 0;
    *(uint128_t *)((void *)this + 48) = 0;
    this->vt = (void *)&g_14637ffa0;
    *(uint128_t *)((void *)this + 80) = 0;
    *(uint128_u *)((void *)this + 95) = 0;
    return this;
}
