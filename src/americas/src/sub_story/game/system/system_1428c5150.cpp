#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c5150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd998 *sub_1428c5150(void)
{
    struct class_1462fd998 *v1;

    v1 = (struct class_1462fd998 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1462fd998 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c5180(uint64_t a1, struct class_1462fd998 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd998 *)(a2))->ctor(); return;
}

struct class_1462fd998 *class_1462fd998::ctor()
{
    this->vt = ((struct class_1462fd998_vtbl *)((void *)&g_1462fd998));
    this->f0x8_64 = 0;
    return this;
}
