#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb010 *sub_145872fd0(void)
{
    struct class_1465cb010 *v1;

    v1 = (struct class_1465cb010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cb010 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb010 *class_1465cb010::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb010_vtbl *)((void *)&g_1465cb010));
    this->f0x10_16 = 0;
    this->f0x14_64 = 0x40800000;
    return this;
}
