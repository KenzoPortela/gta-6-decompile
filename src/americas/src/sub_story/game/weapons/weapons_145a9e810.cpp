#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e810.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae4b0 *sub_145a9e810(void)
{
    struct class_1461ae4b0 *v1;

    v1 = (struct class_1461ae4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461ae4b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ae4b0 *class_1461ae4b0::ctor()
{
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae4b0_vtbl *)((void *)&g_1461ae4b0));
    this->f0x30_32 = 1;
    return this;
}
