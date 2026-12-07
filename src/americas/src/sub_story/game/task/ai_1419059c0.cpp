#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419059c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146480600 *sub_1419059c0(void)
{
    struct class_146480600 *v1;

    v1 = (struct class_146480600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146480600 *)(v1))->ctor();
    }
    return v1;
}

struct class_146480600 *class_146480600::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146480600_vtbl *)((void *)&g_146480600));
    this->f0x18_64 = 0;
    return this;
}
