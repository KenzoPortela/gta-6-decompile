#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d0e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422cf0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619caa0 *sub_145a2d0e0(void)
{
    struct class_14619caa0 *v1;

    v1 = (struct class_14619caa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14619caa0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619caa0 *class_14619caa0::ctor()
{
    this->vt = ((struct class_14619caa0_vtbl *)((void *)&g_14619caa0));
    return this;
}
