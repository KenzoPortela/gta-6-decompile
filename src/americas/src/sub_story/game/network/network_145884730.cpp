#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884730.h"
#include "americas/src/sub_story/game/weapons/weapons_1443313a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1443313b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c4470 *sub_145884730(void)
{
    struct class_1465c4470 *v1;

    v1 = (struct class_1465c4470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465c4470 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c4470 *class_1465c4470::ctor()
{
    this->vt = ((struct class_1465c4470_vtbl *)((void *)&g_1465c4470));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
