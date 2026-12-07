#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c5ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd3f8 *sub_1428c5ba0(void)
{
    struct class_1462fd3f8 *v1;

    v1 = (struct class_1462fd3f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1462fd3f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c5bd0(uint64_t a1, struct class_1462fd3f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd3f8 *)(a2))->ctor(); return;
}

struct class_1462fd3f8 *class_1462fd3f8::ctor()
{
    this->vt = ((struct class_1462fd3f8_vtbl *)((void *)&g_1462fd3f8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 17) = 0;
    return this;
}
