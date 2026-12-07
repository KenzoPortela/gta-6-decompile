#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1870.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd330 *sub_145848550(void)
{
    struct class_1465fd330 *v1;

    v1 = (struct class_1465fd330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd330 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd330 *class_1465fd330::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd330_vtbl *)((void *)&g_1465fd330));
    this->f0x28_32 = 0;
    return this;
}
