#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458b5ee0.h"
#include "americas/src/sub_story/game/physics/physics_1420c4a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6d80 *sub_1458b5ee0(void)
{
    struct class_1465c6d80 *v1;

    v1 = (struct class_1465c6d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c6d80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c6d80 *class_1465c6d80::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6d80_vtbl *)((void *)&g_1465c6d80));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
