#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3f30.h"
#include "americas/src/sub_story/game/animation/animation_1418d2f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff690 *sub_1459d3f30(void)
{
    struct class_1465ff690 *v1;

    v1 = (struct class_1465ff690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465ff690 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ff690 *class_1465ff690::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff690_vtbl *)((void *)&g_1465ff690));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0xbf800000bf800000;
    this->f0x20_8 = 0;
    return this;
}
