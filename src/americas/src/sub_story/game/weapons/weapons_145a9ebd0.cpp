#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ebd0.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145824290.h"

struct class_146403600 *sub_145a9ebd0(void)
{
    struct class_146403600 *v1;

    v1 = (struct class_146403600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146403600 *)(v1))->ctor();
    }
    return v1;
}

struct class_146403600 *class_146403600::ctor()
{
    ((struct class_146403570 *)((struct class_146403570 *)this))->ctor();
    this->vt = ((struct class_146403600_vtbl *)((void *)&g_146403600));
    this->f0x18_32 = 0x3f800000;
    return this;
}
