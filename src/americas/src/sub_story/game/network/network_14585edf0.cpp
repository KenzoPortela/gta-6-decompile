#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585edf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef5e70.h"
#include "americas/src/sub_story/game/stats/stats_142ef5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3730 *sub_14585edf0(void)
{
    struct class_1463a3730 *v1;

    v1 = (struct class_1463a3730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463a3730 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3730 *class_1463a3730::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3730_vtbl *)((void *)&g_1463a3730));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
