#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14224a630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196f30 *sub_145a2d0a0(void)
{
    struct class_146196f30 *v1;

    v1 = (struct class_146196f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_146196f30 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196f30 *class_146196f30::ctor()
{
    this->vt = ((struct class_146196f30_vtbl *)((void *)&g_146196f30));
    return this;
}
