#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a8b0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427e8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ed080 *sub_145a8a8b0(void)
{
    struct class_1462ed080 *v1;

    v1 = (struct class_1462ed080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ed080 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ed080 *class_1462ed080::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ed080_vtbl *)((void *)&g_1462ed080));
    return this;
}
