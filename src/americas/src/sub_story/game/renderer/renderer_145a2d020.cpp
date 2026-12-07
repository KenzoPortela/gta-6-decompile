#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d020.h"
#include "americas/src/sub_story/game/renderer/renderer_142249600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461970c0 *sub_145a2d020(void)
{
    struct class_1461970c0 *v1;

    v1 = (struct class_1461970c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_1461970c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461970c0 *class_1461970c0::ctor()
{
    this->vt = ((struct class_1461970c0_vtbl *)((void *)&g_1461970c0));
    return this;
}
