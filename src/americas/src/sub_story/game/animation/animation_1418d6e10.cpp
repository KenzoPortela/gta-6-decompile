#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d6e10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff330 *sub_1418d6e10(void)
{
    struct class_1465ff330 *v1;

    v1 = (struct class_1465ff330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465ff330 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ff330 *class_1465ff330::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff330_vtbl *)((void *)&g_1465ff330));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
