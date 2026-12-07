#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c6f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462023e0 *sub_1425c6f90(void)
{
    struct class_1462023e0 *v1;

    v1 = (struct class_1462023e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1462023e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1425c6fc0(uint64_t a1, struct class_1462023e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462023e0 *)(a2))->ctor(); return;
}

struct class_1462023e0 *class_1462023e0::ctor()
{
    this->vt = ((struct class_1462023e0_vtbl *)((void *)&g_1462023e0));
    this->f0x8_64 = 0;
    return this;
}
