#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458627f0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ed470 *sub_1458627f0(void)
{
    struct class_1462ed470 *v1;

    v1 = (struct class_1462ed470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1462ed470 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ed470 *class_1462ed470::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ed470_vtbl *)((void *)&g_1462ed470));
    this->f0x20_64 = 0x3f80000000000001;
    this->f0x34_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_16 = 0;
    return this;
}
