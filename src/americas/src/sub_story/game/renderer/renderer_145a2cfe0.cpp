#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142249600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146197160 *sub_145a2cfe0(void)
{
    struct class_146197160 *v1;

    v1 = (struct class_146197160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_146197160 *)(v1))->ctor();
    }
    return v1;
}

struct class_146197160 *class_146197160::ctor()
{
    this->vt = ((struct class_146197160_vtbl *)((void *)&g_146197160));
    return this;
}
