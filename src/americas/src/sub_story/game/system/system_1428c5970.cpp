#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c5970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd428 *sub_1428c5970(void)
{
    struct class_1462fd428 *v1;

    v1 = (struct class_1462fd428 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462fd428 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c59a0(uint64_t a1, struct class_1462fd428 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd428 *)(a2))->ctor(); return;
}

struct class_1462fd428 *class_1462fd428::ctor()
{
    this->vt = ((struct class_1462fd428_vtbl *)((void *)&g_1462fd428));
    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    return this;
}
