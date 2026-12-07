#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd920 *sub_1419cfc60(void)
{
    struct class_1465cd920 *v1;

    v1 = (struct class_1465cd920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd920 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd920 *class_1465cd920::ctor()
{
    this->vt = ((struct class_1465cd920_vtbl *)((void *)&g_1465cd920));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0x3ecccccd;
    return this;
}
