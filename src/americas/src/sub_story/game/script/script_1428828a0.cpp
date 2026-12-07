#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fafd0 *sub_1428828a0(void)
{
    struct class_1462fafd0 *v1;

    v1 = (struct class_1462fafd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462fafd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428828d0(uint64_t a1, struct class_1462fafd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fafd0 *)(a2))->ctor(); return;
}

struct class_1462fafd0 *class_1462fafd0::ctor()
{
    this->vt = ((struct class_1462fafd0_vtbl *)((void *)&g_1462fafd0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_8 = 0;
    return this;
}
