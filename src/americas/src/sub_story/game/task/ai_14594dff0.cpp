#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594dff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324390 *sub_14594dff0(void)
{
    struct class_146324390 *v1;

    v1 = (struct class_146324390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_146324390 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324390 *class_146324390::ctor()
{
    this->vt = ((struct class_146324390_vtbl *)((void *)&g_146324390));
    this->f0x8_16 = 257;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
