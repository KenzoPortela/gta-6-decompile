#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d279b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"
#include "americas/src/sub_story/game/task/ai_142d27a10.h"

struct class_14636cb60 *class_14636cb60::ctor(void *a2)
{
    uint128_t local_18;

    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636cb60_vtbl *)((void *)&g_14636cb60));
    *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    this->f0x34_32 = 0;
    this->f0x38_64 = 0x1ffff;
    local_18 = 0;
    sub_142d27a10(this, 0, 0, 0, ((uint64_t)(&local_18)));
    return this;
}
