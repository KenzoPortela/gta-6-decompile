#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458ab140.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/animation/animation_1418d30f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638d6a0 *sub_1458ab140(void)
{
    struct class_14638d6a0 *v1;

    v1 = (struct class_14638d6a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14638d6a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14638d6a0 *class_14638d6a0::ctor()
{
    ((struct class_14638d650 *)((struct class_14638d650 *)this))->ctor();
    this->vt = ((struct class_14638d6a0_vtbl *)((void *)&g_14638d6a0));
    this->f0x70_8 = 0;
    return this;
}
