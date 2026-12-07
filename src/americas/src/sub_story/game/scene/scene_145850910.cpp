#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145850910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324450 *sub_145850910(void)
{
    struct class_146324450 *v1;

    v1 = (struct class_146324450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146324450 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324450 *class_146324450::ctor()
{
    this->vt = ((struct class_146324450_vtbl *)((void *)&g_146324450));
    this->f0x8_32 = 0;
    return this;
}
