#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14480bbf0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a5f0.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"

struct class_14667f460 *class_14667f460::ctor_3()
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_4(6);
    this->vt = ((struct class_14667f460_vtbl *)((void *)&g_14667f460));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
    return this;
}
