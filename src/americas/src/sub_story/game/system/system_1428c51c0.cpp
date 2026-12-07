#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c51c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd988 *sub_1428c51c0(void)
{
    struct class_1462fd988 *v1;

    v1 = (struct class_1462fd988 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462fd988 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c51f0(uint64_t a1, struct class_1462fd988 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd988 *)(a2))->ctor(); return;
}

struct class_1462fd988 *class_1462fd988::ctor()
{
    this->vt = ((struct class_1462fd988_vtbl *)((void *)&g_1462fd988));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x16_64 = 0;
    return this;
}
