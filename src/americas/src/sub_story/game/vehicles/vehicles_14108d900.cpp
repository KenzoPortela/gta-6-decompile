#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe3a0 *sub_14108d900(void)
{
    struct class_1465fe3a0 *v1;

    v1 = (struct class_1465fe3a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fe3a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fe3a0 *class_1465fe3a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465fe3a0_vtbl *)((void *)&g_1465fe3a0));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 1;
    this->f0x24_8 = 0;
    this->f0x20_32 = 0x36c1f20f;
    return this;
}
