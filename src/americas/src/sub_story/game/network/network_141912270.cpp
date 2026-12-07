#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141912270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cbae0 *sub_141912270(void)
{
    struct class_1465cbae0 *v1;

    v1 = (struct class_1465cbae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465cbae0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cbae0 *class_1465cbae0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbae0_vtbl *)((void *)&g_1465cbae0));
    this->f0x10_64 = 0x40c000003f800000;
    this->f0x18_8 = 1;
    return this;
}
