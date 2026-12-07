#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143549a20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"

struct class_1465f63b0 *class_1465f63b0::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1465f63b0_vtbl *)((void *)&g_1465f63b0));
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)this)) + 112)));
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xeee0a2b6;
    this->f0x40_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    this->f0x70_64 = 0xffffffff0001ffff;
    this->f0x78_32 = 0;
    return this;
}
