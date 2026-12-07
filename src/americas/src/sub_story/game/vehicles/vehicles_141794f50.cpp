#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141794f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd9c0 *sub_141794f50(void)
{
    struct class_1465cd9c0 *v1;

    v1 = (struct class_1465cd9c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd9c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd9c0 *class_1465cd9c0::ctor()
{
    this->vt = ((struct class_1465cd9c0_vtbl *)((void *)&g_1465cd9c0));
    this->f0x8_64 = 0;
    return this;
}
