#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1417f68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cda40 *sub_1417f68d0(void)
{
    struct class_1465cda40 *v1;

    v1 = (struct class_1465cda40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cda40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cda40 *class_1465cda40::ctor()
{
    this->vt = ((struct class_1465cda40_vtbl *)((void *)&g_1465cda40));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0;
    this->f0x10_16 = 0;
    return this;
}
