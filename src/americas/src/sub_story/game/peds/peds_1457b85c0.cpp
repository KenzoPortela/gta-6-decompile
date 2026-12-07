#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b85c0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"

struct class_146661d60 *class_146661d60::ctor(void *a2)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_146661d60_vtbl *)((void *)&g_146661d60));
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 48)))->ctor_2();
    *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)a2;
    this->f0x160_8 = this->f0x160_8 & 0xe0;
    return this;
}
