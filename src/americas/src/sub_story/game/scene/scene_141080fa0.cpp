#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141080fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633eec0 *sub_141080fa0(void)
{
    struct class_14633eec0 *v1;

    v1 = (struct class_14633eec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633eec0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633eec0 *class_14633eec0::ctor()
{
    this->vt = ((struct class_14633eec0_vtbl *)((void *)&g_14633eec0));
    this->f0x8_32 = 0;
    return this;
}
