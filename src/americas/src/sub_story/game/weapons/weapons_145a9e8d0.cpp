#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e8d0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1427e4a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ee480 *sub_145a9e8d0(void)
{
    struct class_1462ee480 *v1;

    v1 = (struct class_1462ee480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462ee480 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ee480 *class_1462ee480::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee480_vtbl *)((void *)&g_1462ee480));
    this->f0x20_32 = 0;
    return this;
}
