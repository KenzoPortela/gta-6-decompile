#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141618230.h"
#include "americas/src/sub_story/game/animation/animation_141370f40.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1416182a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f5d40 *sub_141618230(void)
{
    struct class_1461f5d40 *v1;

    v1 = (struct class_1461f5d40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1344, 8);
    if (v1 != NULL) {
        ((struct class_1461f5d40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461f5d40 *class_1461f5d40::ctor()
{
    ((struct class_1461f5ce0 *)((struct class_1461f5ce0 *)this))->ctor();
    this->vt = ((struct class_1461f5d40_vtbl *)((void *)&g_1461f5d40));
    this->f0x290_64 = 0xffffffff;
    ((struct class_1461f5d10 *)((struct class_1461f5d10 *)((uint64_t)this + 664)))->ctor();
    return this;
}
