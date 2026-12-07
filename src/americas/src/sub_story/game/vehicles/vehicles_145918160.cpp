#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918160.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c9d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd690 *sub_145918160(void)
{
    struct class_1465cd690 *v1;

    v1 = (struct class_1465cd690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd690 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd690 *class_1465cd690::ctor()
{
    this->vt = ((struct class_1465cd690_vtbl *)((void *)&g_1465cd690));
    this->f0x8_8 = 0;
    return this;
}
