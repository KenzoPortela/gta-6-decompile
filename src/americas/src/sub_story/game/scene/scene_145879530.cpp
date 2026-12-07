#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145879530.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c380 *sub_145879530(void)
{
    struct class_14655c380 *v1;

    v1 = (struct class_14655c380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c380 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c380 *class_14655c380::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c380_vtbl *)((void *)&g_14655c380));
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    return this;
}
