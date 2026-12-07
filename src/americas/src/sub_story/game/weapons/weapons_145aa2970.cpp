#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2970.h"
#include "americas/src/sub_story/game/weapons/weapons_1420c1f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb300 *sub_145aa2970(void)
{
    struct class_1465cb300 *v1;

    v1 = (struct class_1465cb300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cb300 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb300 *class_1465cb300::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb300_vtbl *)((void *)&g_1465cb300));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0;
    this->f0x18_8 = 0;
    return this;
}
