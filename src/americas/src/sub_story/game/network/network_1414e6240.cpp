#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e6240.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633edd0 *sub_1414e6240(void)
{
    struct class_14633edd0 *v1;

    v1 = (struct class_14633edd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633edd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633edd0 *class_14633edd0::ctor()
{
    this->vt = ((struct class_14633edd0_vtbl *)((void *)&g_14633edd0));
    this->f0x8_16 = 1;
    this->f0xa_32 = 1;
    return this;
}
