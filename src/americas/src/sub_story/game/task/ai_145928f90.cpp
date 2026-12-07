#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145928f90.h"
#include "americas/src/sub_story/game/physics/physics_142c2b270.h"
#include "americas/src/sub_story/game/physics/physics_142c2b2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146342fb0 *sub_145928f90(void)
{
    struct class_146342fb0 *v1;

    v1 = (struct class_146342fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146342fb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146342fb0 *class_146342fb0::ctor()
{
    this->vt = ((struct class_146342fb0_vtbl *)((void *)&g_146342fb0));
    this->f0x8_64 = 0;
    return this;
}
