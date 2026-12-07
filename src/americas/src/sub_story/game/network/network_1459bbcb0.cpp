#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bbcb0.h"
#include "americas/src/sub_story/game/animation/animation_142baee70.h"
#include "americas/src/sub_story/game/animation/animation_142baef10.h"
#include "americas/src/sub_story/game/animation/animation_142baef40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_1459bbcb0(uint64_t a1, struct class_14633b6a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633b6a0 *)(a2))->ctor(); return;
}

struct class_14633b6a0 *class_14633b6a0::ctor()
{
    ((struct class_14633d940 *)((struct class_14633d940 *)this))->ctor();
    this->vt = ((struct class_14633b6a0_vtbl *)((void *)&g_14633b6a0));
    this->f0x48_8 = 0;
    return this;
}

struct class_14633d940 *class_14633d940::ctor()
{
    ((struct class_14633d948 *)((struct class_14633d948 *)this))->ctor();
    this->vt = ((struct class_14633d940_vtbl *)((void *)&g_14633d940));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_14633d948 *class_14633d948::ctor()
{
    this->vt = ((struct class_14633d948_vtbl *)((void *)&g_14633d948));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
