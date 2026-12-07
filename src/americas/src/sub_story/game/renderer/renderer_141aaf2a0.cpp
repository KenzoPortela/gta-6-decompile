#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aaf2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/script/script_1416a7110.h"

struct class_14637ffc0 *class_14637ffc0::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_14637ffc0_vtbl *)((void *)&g_14637ffc0));
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x78_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    return this;
}
