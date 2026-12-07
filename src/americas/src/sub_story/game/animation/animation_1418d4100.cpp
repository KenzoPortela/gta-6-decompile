#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d4100.h"
#include "americas/src/sub_story/game/animation/animation_141abc3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd990 *sub_1418d4100(void)
{
    struct class_1465cd990 *v1;

    v1 = (struct class_1465cd990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465cd990 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd990 *class_1465cd990::ctor()
{
    ((struct class_1465cd960 *)((struct class_1465cd960 *)this))->ctor();
    this->vt = ((struct class_1465cd990_vtbl *)((void *)&g_1465cd990));
    this->f0x10_32 = 0x1010000;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x24_32 = 0;
    this->f0x18_64 = 0xb49eaeb29746f072;
    return this;
}
