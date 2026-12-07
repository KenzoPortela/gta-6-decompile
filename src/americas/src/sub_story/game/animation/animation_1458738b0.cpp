#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458738b0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/renderer/renderer_1416acab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145873920.h"

struct class_14671d2a0 *sub_1458738b0(void)
{
    struct class_14671d2a0 *v1;

    v1 = (struct class_14671d2a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14671d2a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14671d2a0 *class_14671d2a0::ctor()
{
    ((struct class_14671d270 *)((struct class_14671d270 *)this))->ctor();
    this->vt = ((struct class_14671d2a0_vtbl *)((void *)&g_14671d2a0));
    this->f0x40_64 = (uint64_t)&g_14671b390;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
