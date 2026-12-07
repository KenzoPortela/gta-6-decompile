#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413bd160.h"
#include "americas/src/sub_story/game/physics/physics_1413bd1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e15f8 *sub_1413bd160(void)
{
    struct class_1466e15f8 *v1;

    v1 = (struct class_1466e15f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_1466e15f8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466e15f8 *class_1466e15f8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466e15f8_vtbl *)((void *)&g_1466e15f8));
    ((struct class_1466e1458 *)((struct class_1466e1458 *)((uint64_t)this + 16)))->ctor();
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_32 = 0;
    return this;
}
