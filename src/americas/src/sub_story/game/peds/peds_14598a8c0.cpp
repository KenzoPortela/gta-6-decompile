#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598a8c0.h"
#include "americas/src/sub_story/game/peds/peds_1442e84b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb960 *sub_14598a8c0(void)
{
    struct class_1465cb960 *v1;

    v1 = (struct class_1465cb960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cb960 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb960 *class_1465cb960::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb960_vtbl *)((void *)&g_1465cb960));
    this->f0x10_64 = 0x4000000000000000;
    return this;
}
