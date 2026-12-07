#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f8560.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658f0c0 *sub_1417f8560(void)
{
    struct class_14658f0c0 *v1;

    v1 = (struct class_14658f0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14658f0c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658f0c0 *class_14658f0c0::ctor()
{
    ((struct class_14658f190 *)((struct class_14658f190 *)this))->ctor();
    this->vt = ((struct class_14658f0c0_vtbl *)((void *)&g_14658f0c0));
    this->f0x38_32 = 0xffffffff;
    return this;
}

struct class_14658f190 *class_14658f190::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_14658f190_vtbl *)((void *)&g_14658f190));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_8 = 0;
    return this;
}
