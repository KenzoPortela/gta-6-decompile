#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6d10.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_1427e61a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462edd90 *sub_145ab6d10(void)
{
    struct class_1462edd90 *v1;

    v1 = (struct class_1462edd90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1462edd90 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462edd90 *class_1462edd90::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462edd90_vtbl *)((void *)&g_1462edd90));
    this->f0x20_64 = 0;
    this->f0x28_8 = 1;
    this->f0x2c_64 = 0;
    return this;
}
