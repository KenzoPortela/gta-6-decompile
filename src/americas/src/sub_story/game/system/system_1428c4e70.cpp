#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c4e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd9b8 *sub_1428c4e70(void)
{
    struct class_1462fd9b8 *v1;

    v1 = (struct class_1462fd9b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462fd9b8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c4ea0(uint64_t a1, struct class_1462fd9b8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd9b8 *)(a2))->ctor(); return;
}

struct class_1462fd9b8 *class_1462fd9b8::ctor()
{
    this->vt = ((struct class_1462fd9b8_vtbl *)((void *)&g_1462fd9b8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
