#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe1c0 *sub_1418f8b60(void)
{
    struct class_1465fe1c0 *v1;

    v1 = (struct class_1465fe1c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465fe1c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fe1c0 *class_1465fe1c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465fe1c0_vtbl *)((void *)&g_1465fe1c0));
    this->f0x18_64 = 0;
    this->f0x20_16 = 257;
    this->f0x22_8 = 0;
    this->f0x28_8 = 0;
    this->f0x2c_32 = 0;
    this->f0x30_8 = 0;
    this->f0x24_32 = 0x36c1f20f;
    return this;
}
