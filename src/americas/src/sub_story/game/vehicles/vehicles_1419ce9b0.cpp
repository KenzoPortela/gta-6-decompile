#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb720 *sub_1419ce9b0(void)
{
    struct class_1465cb720 *v1;

    v1 = (struct class_1465cb720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cb720 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb720 *class_1465cb720::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb720_vtbl *)((void *)&g_1465cb720));
    this->f0x10_64 = 0x4000000000000000;
    this->f0x18_8 = 1;
    return this;
}
