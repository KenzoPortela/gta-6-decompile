#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14129bad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd510 *sub_14129bad0(void)
{
    struct class_1465fd510 *v1;

    v1 = (struct class_1465fd510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd510 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd510 *class_1465fd510::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd510_vtbl *)((void *)&g_1465fd510));
    this->f0x28_32 = 0xb470c8b0;
    return this;
}
