#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459b5e50.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/animation/animation_1418d30f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638d6f0 *sub_1459b5e50(void)
{
    struct class_14638d6f0 *v1;

    v1 = (struct class_14638d6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14638d6f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14638d6f0 *class_14638d6f0::ctor()
{
    ((struct class_14638d600 *)((struct class_14638d600 *)this))->ctor();
    this->vt = ((struct class_14638d6f0_vtbl *)((void *)&g_14638d6f0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xbf800000;
    return this;
}
