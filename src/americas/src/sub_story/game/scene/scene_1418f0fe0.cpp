#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f0fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ecf0 *sub_1418f0fe0(void)
{
    struct class_14633ecf0 *v1;

    v1 = (struct class_14633ecf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ecf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ecf0 *class_14633ecf0::ctor()
{
    this->vt = ((struct class_14633ecf0_vtbl *)((void *)&g_14633ecf0));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
