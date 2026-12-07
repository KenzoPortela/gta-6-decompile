#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0730.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e4c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ee390 *sub_1459a0730(void)
{
    struct class_1462ee390 *v1;

    v1 = (struct class_1462ee390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462ee390 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ee390 *class_1462ee390::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee390_vtbl *)((void *)&g_1462ee390));
    this->f0x20_64 = 0;
    this->f0x25_64 = 0;
    return this;
}
