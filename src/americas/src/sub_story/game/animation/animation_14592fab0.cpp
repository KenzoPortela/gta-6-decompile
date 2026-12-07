#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323b30 *sub_14592fab0(void)
{
    struct class_146323b30 *v1;

    v1 = (struct class_146323b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_146323b30 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323b30 *class_146323b30::ctor()
{
    this->vt = ((struct class_146323b30_vtbl *)((void *)&g_146323b30));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
