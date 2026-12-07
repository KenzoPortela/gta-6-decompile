#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416f2df0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658ed80 *sub_1416f2df0(void)
{
    struct class_14658ed80 *v1;

    v1 = (struct class_14658ed80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14658ed80 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658ed80 *class_14658ed80::ctor()
{
    ((struct class_14658ec90 *)((struct class_14658ec90 *)this))->ctor();
    this->vt = ((struct class_14658ed80_vtbl *)((void *)&g_14658ed80));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}

struct class_14658ec90 *class_14658ec90::ctor()
{
    ((struct class_14658ef20 *)((struct class_14658ef20 *)this))->ctor();
    this->vt = ((struct class_14658ec90_vtbl *)((void *)&g_14658ec90));
    return this;
}

struct class_14658ef20 *class_14658ef20::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_14658ef20_vtbl *)((void *)&g_14658ef20));
    this->f0x20_32 = 0;
    return this;
}
