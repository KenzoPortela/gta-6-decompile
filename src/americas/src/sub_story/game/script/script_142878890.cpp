#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142878890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb340 *sub_142878890(void)
{
    struct class_1462fb340 *v1;

    v1 = (struct class_1462fb340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462fb340 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428788c0(uint64_t a1, struct class_1462fb340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb340 *)(a2))->ctor(); return;
}

struct class_1462fb340 *class_1462fb340::ctor()
{
    this->vt = ((struct class_1462fb340_vtbl *)((void *)&g_1462fb340));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_8 = 0;
    return this;
}
